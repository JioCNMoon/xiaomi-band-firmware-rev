// FUN_0cb94600 @ 0xcb94600  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cb945ce) */
/* WARNING: Removing unreachable block (ram,0x0cb9448e) */
/* WARNING: Removing unreachable block (ram,0x0cb94494) */
/* WARNING: Removing unreachable block (ram,0x0cb944a4) */
/* WARNING: Removing unreachable block (ram,0x0cb945e0) */

void FUN_0cb94600(undefined4 param_1,undefined4 param_2,undefined4 param_3,short *param_4,
                 short param_5)

{
  undefined2 uVar1;
  byte bVar2;
  undefined4 *puVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  short sStack_30;
  short sStack_2c;
  
  iVar4 = FUN_0cb99984(param_1,param_3);
  if ((iVar4 != 0x2a05) || (param_5 != 4)) {
    return;
  }
  sStack_2c = *param_4;
  sStack_30 = param_4[1];
  iVar5 = FUN_0cb92ac0(param_1);
  iVar6 = FUN_0cb92aec(param_2);
  iVar4 = FUN_0cb93498();
  if ((*(short **)(iVar5 + 8) != (short *)0x0) && (sStack_2c == 0)) {
    sStack_2c = **(short **)(iVar5 + 8);
    sStack_30 = **(short **)(iVar5 + 0xc);
  }
  if (iVar4 != 0) {
    bVar2 = *(byte *)(iVar5 + 0x2f);
    if (-1 < (int)((uint)bVar2 << 0x1e)) {
      uVar9 = bVar2 & 8;
      if ((bVar2 & 8) != 0) {
        uVar9 = 0x80;
        *(byte *)(iVar5 + 0x2f) = bVar2 | 2;
      }
      goto LAB_0cb944c2;
    }
  }
  uVar9 = 0;
LAB_0cb944c2:
  puVar8 = *(undefined4 **)(*piRam2014fa64 + 0x18);
  if (puVar8 != (undefined4 *)0x0) {
    if (iVar6 == 0) {
      do {
        while (*(char *)(puVar8 + 1) != '\0') {
          puVar8 = (undefined4 *)puVar8[-1];
          if (puVar8 == (undefined4 *)0x0) {
            return;
          }
        }
        puVar3 = (undefined4 *)FUN_0cbb5f3c(0x12);
        puVar3[3] = 0;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        *(undefined2 *)(puVar3 + 4) = 0;
        uVar7 = *(undefined4 *)(iVar5 + 0x20);
        puVar3[1] = *(undefined4 *)(iVar5 + 0x24);
        *puVar3 = uVar7;
        *(short *)((int)puVar3 + 10) = sStack_2c;
        *(char *)((int)puVar3 + 0xf) = (char)iVar4;
        *(short *)(puVar3 + 3) = sStack_30;
        *(char *)(puVar3 + 4) = (char)uVar9;
        (*(code *)*puVar8)(*(undefined2 *)(iVar5 + 0x28),0,0xc3);
        puVar8 = (undefined4 *)puVar8[-1];
      } while (puVar8 != (undefined4 *)0x0);
    }
    else {
      do {
        while (*(char *)(puVar8 + 1) == '\0') {
          puVar3 = (undefined4 *)FUN_0cbb5f3c(0x12);
          puVar3[3] = 0;
          puVar3[2] = 0;
          *puVar3 = 0;
          puVar3[1] = 0;
          *(undefined2 *)(puVar3 + 4) = 0;
          uVar7 = *(undefined4 *)(iVar5 + 0x24);
          *puVar3 = *(undefined4 *)(iVar5 + 0x20);
          puVar3[1] = uVar7;
          *(undefined1 *)((int)puVar3 + 0xe) = *(undefined1 *)(iVar6 + 10);
          *(undefined2 *)(puVar3 + 2) = *(undefined2 *)(iVar6 + 4);
          uVar9 = uVar9 | *(byte *)(iVar6 + 8);
          uVar1 = *(undefined2 *)(iVar6 + 2);
          *(short *)((int)puVar3 + 10) = sStack_2c;
          *(char *)((int)puVar3 + 0xf) = (char)iVar4;
          *(short *)(puVar3 + 3) = sStack_30;
          *(char *)(puVar3 + 4) = (char)uVar9;
          (*(code *)*puVar8)(*(undefined2 *)(iVar5 + 0x28),uVar1,0xc3);
          puVar8 = (undefined4 *)puVar8[-1];
          if (puVar8 == (undefined4 *)0x0) {
            return;
          }
        }
        puVar8 = (undefined4 *)puVar8[-1];
      } while (puVar8 != (undefined4 *)0x0);
    }
  }
  return;
}


