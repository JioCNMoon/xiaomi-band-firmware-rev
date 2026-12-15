// FUN_0c9614b0 @ 0xc9614b0  (thumb)

void FUN_0c9614b0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  FUN_0ca61a5c(2,&uStack_38);
  iVar5 = iStack_30;
  iVar4 = iStack_34;
  uVar3 = uStack_38;
  *(undefined4 *)(param_1 + 0x1c) = param_4;
  if (param_3 != 0) {
    FUN_0ca61a5c(2,&uStack_38);
    if (*(char *)(param_1 + 0x18) == '\0') {
      func_0x0c596e18(param_1 + 0x50,0,0x80);
      *(undefined4 *)(param_1 + 0x68) = 2;
      *(undefined1 *)(param_1 + 0x18) = 1;
      *(undefined4 *)(param_1 + 0x50) = param_2;
      *(undefined4 *)(param_1 + 0x54) = 0;
      iVar6 = iStack_34 +
              ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
      uVar9 = iStack_30 / 1000;
      *(uint *)(param_1 + 0x60) = uStack_38 * 1000000 + uVar9;
      *(uint *)(param_1 + 100) =
           iStack_34 +
           (((iVar6 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar6) -
           (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
           (uint)CARRY4(uStack_38 * 999999,uStack_38) +
           ((int)uVar9 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar9);
      uVar9 = *(uint *)(param_1 + 0x1c);
      if (uVar9 == 0) {
        uVar7 = 30000;
        uVar9 = 0;
      }
      else {
        uVar7 = ((uVar9 & 0xfffff) + (uVar9 >> 0x14)) % 0x19;
        uVar8 = uVar9 - uVar7;
        lVar2 = (ulonglong)uVar8 * 0xc28f5c29;
        uVar9 = (uint)(uVar9 < uVar7) * 0x3d70a3d7 + uVar8 * -0x70a3d70b +
                (int)((ulonglong)lVar2 >> 0x20);
        uVar7 = (uint)lVar2 >> 2 | uVar9 * 0x40000000;
        uVar9 = uVar9 >> 2;
      }
      FUN_0ca6c144(0,param_1,0xc9611c9,param_1,uVar7,uVar9);
      FUN_0c983d1c(0x2ce0e34c,0x2cced450);
      cVar1 = *(char *)(param_1 + 0x58);
    }
    else {
      cVar1 = *(char *)(param_1 + 0x58);
    }
    if (cVar1 == '\0') {
      iVar6 = iVar4 + ((((iVar4 << 5 | uVar3 >> 0x1b) - iVar4) - (uint)(uVar3 * 0x20 < uVar3)) *
                       0x200 | uVar3 * 0x1f >> 0x17) + (uint)CARRY4(uVar3 * 0x3e00,uVar3);
      uVar9 = iVar5 / 1000;
      *(uint *)(param_1 + 0x60) = uVar3 * 1000000 + uVar9;
      *(uint *)(param_1 + 100) =
           iVar4 + (((iVar6 * 0x40 | uVar3 * 0x3e01 >> 0x1a) - iVar6) -
                   (uint)(uVar3 * 0xf8040 < uVar3 * 0x3e01)) + (uint)CARRY4(uVar3 * 999999,uVar3) +
           ((int)uVar9 >> 0x1f) + (uint)CARRY4(uVar3 * 1000000,uVar9);
    }
    *(undefined4 *)(param_1 + 0x50) = param_2;
    *(undefined1 *)(param_1 + 0x58) = 1;
    *(undefined4 *)(param_1 + 0x68) = 2;
    return;
  }
  if (*(char *)(param_1 + 0x18) == '\0') {
    *(undefined1 *)(param_1 + 0x58) = 0;
  }
  else {
    FUN_0ca6c348(0,param_1);
    *(undefined1 *)(param_1 + 0x18) = 0;
    FUN_0c983d1c(0x2ce0e34c,0x2cced444);
    *(undefined1 *)(param_1 + 0x58) = 0;
  }
  return;
}


