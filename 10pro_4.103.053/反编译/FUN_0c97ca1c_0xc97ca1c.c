// FUN_0c97ca1c @ 0xc97ca1c  (thumb)

void FUN_0c97ca1c(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  longlong lVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  uint uVar10;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  FUN_0ca61a5c(2,&uStack_38);
  iVar5 = iStack_30;
  iVar4 = iStack_34;
  uVar3 = uStack_38;
  *(undefined4 *)(param_1 + 0x1c) = param_4;
  uVar2 = (undefined1)param_3;
  if (param_3 == 0) {
    if (*(char *)(param_1 + 0x18) != '\0') {
      FUN_0ca6c348(0,param_1);
      *(undefined1 *)(param_1 + 0x18) = uVar2;
      FUN_0c983d1c(0x2ce0f1b8,0x2cced444);
      *(undefined1 *)(param_1 + 0x48) = uVar2;
      return;
    }
    goto LAB_0c97ca68;
  }
  FUN_0ca61a5c(2,&uStack_38);
  if (*(char *)(param_1 + 0x18) == '\0') {
    func_0x0c596e18(param_1 + 0x40,0,0x38);
    *(undefined4 *)(param_1 + 0x40) = param_2;
    *(undefined4 *)(param_1 + 0x44) = 0;
    *(undefined1 *)(param_1 + 0x18) = 1;
    iVar6 = iStack_34 +
            ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
             (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
            (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
    uVar10 = iStack_30 / 1000;
    *(uint *)(param_1 + 0x50) = uStack_38 * 1000000 + uVar10;
    *(uint *)(param_1 + 0x54) =
         iStack_34 +
         (((iVar6 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar6) -
         (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
         (uint)CARRY4(uStack_38 * 999999,uStack_38) +
         ((int)uVar10 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar10);
    uVar10 = *(uint *)(param_1 + 0x1c);
    if (uVar10 == 0) {
      uVar7 = 30000;
      uVar10 = 0;
    }
    else {
      uVar7 = ((uVar10 & 0xfffff) + (uVar10 >> 0x14)) % 0x19;
      uVar8 = uVar10 - uVar7;
      lVar1 = (ulonglong)uVar8 * 0xc28f5c29;
      uVar10 = (uint)(uVar10 < uVar7) * 0x3d70a3d7 + uVar8 * -0x70a3d70b +
               (int)((ulonglong)lVar1 >> 0x20);
      uVar7 = (uint)lVar1 >> 2 | uVar10 * 0x40000000;
      uVar10 = uVar10 >> 2;
    }
    FUN_0ca6c144(0,param_1,0xc97c7f9,param_1,uVar7,uVar10);
    FUN_0c983d1c(0x2ce0f1b8,0x2cced450);
    if (*(char *)(param_1 + 0x48) == '\0') {
      cVar9 = '\0';
      goto LAB_0c97ca74;
    }
  }
  else {
    cVar9 = *(char *)(param_1 + 0x48);
    if (cVar9 == '\0') {
LAB_0c97ca74:
      *(char *)(param_1 + 0x70) = cVar9;
      iVar6 = iVar4 + ((((iVar4 << 5 | uVar3 >> 0x1b) - iVar4) - (uint)(uVar3 * 0x20 < uVar3)) *
                       0x200 | uVar3 * 0x1f >> 0x17) + (uint)CARRY4(uVar3 * 0x3e00,uVar3);
      uVar10 = iVar5 / 1000;
      *(uint *)(param_1 + 0x50) = uVar3 * 1000000 + uVar10;
      *(uint *)(param_1 + 0x54) =
           iVar4 + (((iVar6 * 0x40 | uVar3 * 0x3e01 >> 0x1a) - iVar6) -
                   (uint)(uVar3 * 0xf8040 < uVar3 * 0x3e01)) + (uint)CARRY4(uVar3 * 999999,uVar3) +
           ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar3 * 1000000,uVar10);
    }
  }
  *(undefined4 *)(param_1 + 0x40) = param_2;
LAB_0c97ca68:
  *(undefined1 *)(param_1 + 0x48) = uVar2;
  return;
}


