//  @ 0xc31a4c0  (thumb)

uint FUN_0c31a4c0(undefined4 *param_1)

{
  undefined4 *puVar1;
  ushort *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short *psVar6;
  ushort *puVar7;
  ushort *puVar8;
  int iVar9;
  
  if (param_1 == (undefined4 *)0x0) {
    param_1 = (undefined4 *)FUN_0c30e954(8);
  }
  psVar6 = (short *)*param_1;
  func_0x0c338af4(uRam200d4ea0);
  if ((psVar6 == (short *)0x0) || (*psVar6 != 0)) {
    uVar5 = FUN_0c318204();
    FUN_0c31a41a(param_1,uVar5);
  }
  else {
    uVar5 = *(uint *)((int)psVar6 + 5);
    uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
            uVar5 >> 0x18;
    if (uVar5 - 1 < 0xffff) {
      uVar5 = FUN_0c318204();
      *(char *)((int)psVar6 + 5) = (char)(uVar5 >> 0x18);
      *(char *)(psVar6 + 3) = (char)(uVar5 >> 0x10);
      *(char *)((int)psVar6 + 7) = (char)(uVar5 >> 8);
      *(char *)(psVar6 + 4) = (char)uVar5;
    }
    else {
      puVar1 = (undefined4 *)FUN_0c3181dc(uVar5);
      if (puVar1 != (undefined4 *)0x0) {
        puVar7 = (ushort *)*puVar1;
LAB_0c31a50a:
        puVar2 = (ushort *)FUN_0c30e9ca(param_1);
        if (puVar2 != (ushort *)0x0) {
          for (; puVar7 != (ushort *)0x0; puVar7 = *(ushort **)(puVar7 + -2)) {
            if (*puVar7 == *puVar2) {
              puVar8 = *(ushort **)(puVar7 + -2);
              FUN_0c30ea04(puVar1,puVar7);
              func_0x0c070790(puVar7 + -2);
              FUN_0c30e990(puVar1,puVar8,puVar2);
              puVar7 = puVar8;
              goto LAB_0c31a50a;
            }
            if (*puVar2 < *puVar7) {
              FUN_0c30e990(puVar1,puVar7);
              goto LAB_0c31a50a;
            }
          }
          FUN_0c30e976(puVar1,puVar2);
          goto LAB_0c31a50a;
        }
        func_0x0c070790(param_1 + -1);
        goto LAB_0c31a51a;
      }
    }
  }
  iVar9 = *piRam200d4edc;
  for (puVar1 = *(undefined4 **)(iVar9 + 8); puVar1 != (undefined4 *)0x0;
      puVar1 = (undefined4 *)puVar1[-1]) {
    uVar3 = func_0x0c46a320(*param_1);
    uVar4 = func_0x0c46a320(*puVar1);
    if (uVar3 < uVar4) break;
  }
  FUN_0c30e990(iVar9 + 8,puVar1,param_1);
  FUN_0c317458();
LAB_0c31a51a:
  func_0x0c338b00(uRam200d4ea0);
  return uVar5;
}


