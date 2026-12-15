// FUN_0c980bd0 @ 0xc980bd0  (thumb)

void FUN_0c980bd0(int param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  longlong lVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  FUN_0ca61a5c(2,&uStack_38);
  iVar6 = iStack_30;
  iVar5 = iStack_34;
  uVar4 = uStack_38;
  *(undefined4 *)(param_1 + 0x1c) = param_4;
  uVar3 = (undefined1)param_3;
  if (param_3 == 0) {
    if (*(char *)(param_1 + 0x18) != '\0') {
      FUN_0ca6c348(0,param_1);
      *(undefined1 *)(param_1 + 0x18) = uVar3;
      FUN_0c983d1c(0x2ce0f3d8,0x2cced444);
      *(undefined1 *)(param_1 + 0x48) = uVar3;
      return;
    }
  }
  else {
    FUN_0ca61a5c(2,&uStack_38);
    if (*(char *)(param_1 + 0x18) == '\0') {
      func_0x0c596e18(param_1 + 0x40,0,0x48);
      *(undefined4 *)(param_1 + 0x40) = param_2;
      *(undefined4 *)(param_1 + 0x44) = 0;
      *(undefined1 *)(param_1 + 0x18) = 1;
      iVar7 = iStack_34 +
              ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
               (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
              (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
      uVar10 = iStack_30 / 1000;
      *(uint *)(param_1 + 0x50) = uStack_38 * 1000000 + uVar10;
      *(uint *)(param_1 + 0x54) =
           iStack_34 +
           (((iVar7 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar7) -
           (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
           (uint)CARRY4(uStack_38 * 999999,uStack_38) +
           ((int)uVar10 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar10);
      uVar10 = *(uint *)(param_1 + 0x1c);
      if (uVar10 == 0) {
        uVar8 = 30000;
        uVar10 = 0;
      }
      else {
        uVar8 = ((uVar10 & 0xfffff) + (uVar10 >> 0x14)) % 0x19;
        uVar9 = uVar10 - uVar8;
        lVar2 = (ulonglong)uVar9 * 0xc28f5c29;
        uVar10 = (uint)(uVar10 < uVar8) * 0x3d70a3d7 + uVar9 * -0x70a3d70b +
                 (int)((ulonglong)lVar2 >> 0x20);
        uVar8 = (uint)lVar2 >> 2 | uVar10 * 0x40000000;
        uVar10 = uVar10 >> 2;
      }
      FUN_0ca6c144(0,param_1,0xc9809a1,param_1,uVar8,uVar10);
      FUN_0c983d1c(0x2ce0f3d8,0x2cced450);
      cVar1 = *(char *)(param_1 + 0x48);
    }
    else {
      cVar1 = *(char *)(param_1 + 0x48);
    }
    if (cVar1 == '\0') {
      iVar7 = iVar5 + ((((iVar5 << 5 | uVar4 >> 0x1b) - iVar5) - (uint)(uVar4 * 0x20 < uVar4)) *
                       0x200 | uVar4 * 0x1f >> 0x17) + (uint)CARRY4(uVar4 * 0x3e00,uVar4);
      uVar10 = iVar6 / 1000;
      *(uint *)(param_1 + 0x50) = uVar4 * 1000000 + uVar10;
      *(uint *)(param_1 + 0x54) =
           iVar5 + (((iVar7 * 0x40 | uVar4 * 0x3e01 >> 0x1a) - iVar7) -
                   (uint)(uVar4 * 0xf8040 < uVar4 * 0x3e01)) + (uint)CARRY4(uVar4 * 999999,uVar4) +
           ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar4 * 1000000,uVar10);
    }
    *(undefined4 *)(param_1 + 0x40) = param_2;
  }
  *(undefined1 *)(param_1 + 0x48) = uVar3;
  return;
}


