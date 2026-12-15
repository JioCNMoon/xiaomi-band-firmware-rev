// FUN_0c6b0098 @ 0xc6b0098  (thumb)

void FUN_0c6b0098(int param_1,uint param_2)

{
  int iVar1;
  byte *pbVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  undefined4 uVar9;
  uint uStack_2c;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
  if (((iVar1 != 0) && (piVar7 = *(int **)(iVar1 + 0x44), piVar7 != (int *)0x0)) && (*piVar7 != 0))
  {
    pbVar2 = (byte *)(**(code **)(*piVar7 + 0x90))();
    if (((pbVar2 != (byte *)0x0) && (iVar1 = *(int *)(pbVar2 + 4), iVar1 != 0)) &&
       (uVar6 = param_2 & 0xff, uVar6 < *pbVar2)) {
      iVar8 = *(int *)(iVar1 + uVar6 * 8);
      uVar9 = *(undefined4 *)(iVar1 + uVar6 * 8 + 4);
      uVar3 = func_0x0c595bb0(param_1);
      func_0x0c596248(uVar3,0x150,0x1e0);
      func_0x0c5975c0(uVar3,0);
      func_0x0c595bc8(uVar3,0);
      func_0x0c596568(uVar3,0);
      func_0x0c595d88(uVar3,0);
      func_0x0c597238(uVar3,0x26,0);
      func_0x0c597288(uVar3,0);
      func_0x0c597290(uVar3,9,0);
      uStack_2c = uStack_2c & 0xff000000;
      func_0x0c5964d0(uVar3,uStack_2c,0);
      func_0x0c596f60(uVar3,0xff,0);
      func_0x0c5964b8(uVar3,0x10);
      uVar4 = FUN_0c8ac5ac(uVar3,7);
      func_0x0c596cf0(uVar4,0x4000);
      func_0x0c596248(uVar4,0x150,0x1e0);
      func_0x0c597238(uVar4,0x26,0);
      func_0x0c596f60(uVar4,0,0);
      func_0x0c597288(uVar4,0,0);
      func_0x0c5974f0(uVar4);
      iVar1 = (**(code **)(*piVar7 + 0x8c))(*piVar7,iVar8);
      if (iVar1 == 0) {
        if (iVar8 != 0x3921) {
          FUN_0c8ac874(uVar4,1);
        }
      }
      else {
        if (iVar8 != 0x3921) {
          iVar5 = *(byte *)(iVar1 + 0x1c) - 2;
          if (iVar5 != 0) {
            iVar5 = 1;
          }
          FUN_0c8ac874(uVar4,iVar5);
        }
        FUN_0c8ac5d0(uVar4,*(undefined2 *)(iVar1 + 2),iVar8,uVar9);
      }
      FUN_0c8ac7a8(uVar4,1);
      FUN_0c8ac2dc(uVar4,0);
      FUN_0c8ac7e4(uVar4,0);
      FUN_0c8ac7a8(uVar4,0);
      (*(code *)0x2c6c0d)(uVar3,0xc6afc79,5,param_2);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc68774,0x2cc68e54,0x2cdd0640);
  }
  return;
}


