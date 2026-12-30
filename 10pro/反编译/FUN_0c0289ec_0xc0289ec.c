// FUN_0c0289ec @ 0xc0289ec  (thumb)

undefined4 FUN_0c0289ec(uint param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int *piVar5;
  undefined4 *puVar6;
  byte *pbVar7;
  
  if (param_2 != 0) goto LAB_0c028a0e;
  FUN_0c028c48(0x12,0x2009e1f5,0x200b0864,param_1,param_1,0,param_3);
  uVar1 = 0x40b;
  do {
    while( true ) {
      func_0x0c02933c(0x200b084e,uVar1,0x2009fe31);
LAB_0c028a0e:
      FUN_0c028ce8();
      uVar3 = (uint)bRam200b272e;
      if (uVar3 < 10) break;
      FUN_0c028c48(0x14,0x2009e219,0x200b0864,param_1,param_2,uVar3,param_3);
      uVar1 = 0x414;
    }
    iVar2 = 0;
    piVar5 = (int *)0x200b26fc;
    while( true ) {
      if ((int)uVar3 <= iVar2) {
        if (uVar3 == 0) {
          *(char *)(iVar2 + 0x200b2724) = (char)param_1;
          *(int *)(iVar2 * 4 + 0x200b26fc) = param_2;
          goto LAB_0c028a94;
        }
        puVar6 = (undefined4 *)(uVar3 * 4 + 0x200b26fc);
        pbVar7 = (byte *)(uVar3 + 0x200b2724);
        goto LAB_0c028a36;
      }
      if (*piVar5 == param_2) break;
      iVar2 = iVar2 + 1;
      piVar5 = piVar5 + 1;
    }
    FUN_0c028c48(0x14,0x2009e24d,0x200b0864,param_1,param_2,*(undefined1 *)(iVar2 + 0x200b2724),
                 param_3);
    uVar1 = 0x41b;
  } while( true );
  while( true ) {
    *pbVar7 = pbVar7[-1];
    *puVar6 = puVar6[-1];
    uVar3 = uVar4;
    puVar6 = puVar6 + -1;
    pbVar7 = pbVar7 + -1;
    if (uVar4 == 0) break;
LAB_0c028a36:
    uVar4 = uVar3 - 1;
    if (param_1 < pbVar7[-1]) break;
  }
  *(char *)(uVar3 + 0x200b2724) = (char)param_1;
  *(int *)(uVar3 * 4 + 0x200b26fc) = param_2;
LAB_0c028a94:
  bRam200b272e = bRam200b272e + 1;
  FUN_0c028cf6();
  return 0;
}


