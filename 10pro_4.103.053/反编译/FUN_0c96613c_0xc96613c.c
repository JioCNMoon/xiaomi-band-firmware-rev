// FUN_0c96613c @ 0xc96613c  (thumb)

void FUN_0c96613c(int param_1,int param_2,int param_3,undefined4 param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  int iStack_3c;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  FUN_0ca61a5c(2,&uStack_38);
  *(undefined4 *)(param_1 + 0x1c) = param_4;
  iVar2 = iStack_34 +
          ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
           (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
  uVar5 = iStack_30 / 1000;
  iVar6 = uStack_38 * 1000000 + uVar5;
  iVar2 = iStack_34 +
          (((iVar2 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar2) -
          (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
          (uint)CARRY4(uStack_38 * 999999,uStack_38) +
          ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar5);
  if (param_2 == 0) {
    if (param_3 == 0) {
      if (*(char *)(param_1 + 0x18) != '\0') {
        FUN_0ca6c348(0,param_1);
        *(char *)(param_1 + 0x18) = (char)param_3;
        FUN_0c983d1c(0x2ce0e518,0x2cced444);
      }
      *(undefined1 *)(param_1 + 0x58) = 0;
      *(undefined1 *)(param_1 + 0xd8) = 0;
      return;
    }
    FUN_0ca61a5c(2,&uStack_38);
    if (*(char *)(param_1 + 0x18) == '\0') {
      iVar7 = iStack_34 +
              ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
      uVar5 = iStack_30 / 1000;
      iStack_3c = uStack_38 * 1000000 + uVar5;
      iVar7 = iStack_34 +
              (((iVar7 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar7) -
              (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
              (uint)CARRY4(uStack_38 * 999999,uStack_38) +
              ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar5);
LAB_0c966236:
      func_0x0c596e18(param_1 + 0x54,0,0x7c);
      *(int *)(param_1 + 100) = iVar7;
      *(undefined4 *)(param_1 + 0x68) = 2;
      *(int *)(param_1 + 0x60) = iStack_3c;
      *(undefined4 *)(param_1 + 0x50) = 1;
      func_0x0c596e18(param_1 + 0xd4,0,0x7c);
      *(undefined4 *)(param_1 + 0xe8) = 2;
      uVar5 = *(uint *)(param_1 + 0x1c);
      *(int *)(param_1 + 0xe0) = iStack_3c;
      *(int *)(param_1 + 0xe4) = iVar7;
      *(undefined1 *)(param_1 + 0x18) = 1;
      *(undefined4 *)(param_1 + 0xd0) = 4;
      if (uVar5 == 0) {
        uVar3 = 30000;
        uVar5 = 0;
      }
      else {
        uVar3 = ((uVar5 & 0xfffff) + (uVar5 >> 0x14)) % 0x19;
        uVar4 = uVar5 - uVar3;
        lVar1 = (ulonglong)uVar4 * 0xc28f5c29;
        uVar5 = (uint)(uVar5 < uVar3) * 0x3d70a3d7 + uVar4 * -0x70a3d70b +
                (int)((ulonglong)lVar1 >> 0x20);
        uVar3 = (uint)lVar1 >> 2 | uVar5 * 0x40000000;
        uVar5 = uVar5 >> 2;
      }
      FUN_0ca6c144(0,param_1,0xc966055,param_1,uVar3,uVar5);
      FUN_0c983d1c(0x2ce0e518,0x2cced450);
      if (param_2 != 0) goto LAB_0c9662d4;
      goto LAB_0c9662de;
    }
  }
  else {
    FUN_0ca61a5c(2,&uStack_38);
    if (*(char *)(param_1 + 0x18) == '\0') {
      iVar7 = iStack_34 +
              ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
      uVar5 = iStack_30 / 1000;
      iStack_3c = uStack_38 * 1000000 + uVar5;
      iVar7 = iStack_34 +
              (((iVar7 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar7) -
              (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
              (uint)CARRY4(uStack_38 * 999999,uStack_38) +
              ((int)uVar5 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar5);
      goto LAB_0c966236;
    }
LAB_0c9662d4:
    if (*(char *)(param_1 + 0x58) == '\0') {
      *(int *)(param_1 + 0x60) = iVar6;
      *(int *)(param_1 + 100) = iVar2;
    }
LAB_0c9662de:
    if (param_3 == 0) goto LAB_0c9661d2;
  }
  if (*(char *)(param_1 + 0xd8) == '\0') {
    *(int *)(param_1 + 0xe0) = iVar6;
    *(int *)(param_1 + 0xe4) = iVar2;
  }
LAB_0c9661d2:
  *(char *)(param_1 + 0x58) = (char)param_2;
  *(char *)(param_1 + 0xd8) = (char)param_3;
  *(undefined4 *)(param_1 + 0x68) = 2;
  *(undefined4 *)(param_1 + 0xe8) = 2;
  return;
}


