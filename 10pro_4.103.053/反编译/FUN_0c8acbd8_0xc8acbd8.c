// FUN_0c8acbd8 @ 0xc8acbd8  (thumb)

undefined4 FUN_0c8acbd8(int param_1,undefined4 param_2,int param_3)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int *piVar5;
  int *piVar6;
  
  iVar3 = (**(code **)(iRam200eb21c + 0x78))(param_2);
  if (iVar3 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc5490,0x2cc66bd0,0x2cdfbd74,param_2);
    return 0;
  }
  uVar1 = *(undefined2 *)(iVar3 + 2);
  *(undefined4 *)(param_1 + 0x54) = param_2;
  *(int *)(param_1 + 0x58) = param_3;
  *(undefined2 *)(param_1 + 0x50) = uVar1;
  iVar3 = FUN_0c8ac3d0();
  if (iVar3 != 0) {
    return 0;
  }
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc51f8,0x2ccc51d4,0x2cdfbcf4);
  }
  else {
    iVar3 = (**(code **)(iRam200eb21c + 0x74))(uVar1,param_2);
    if (iVar3 != 0) {
      if (param_3 == 0) {
LAB_0c8abf36:
        iVar2 = func_0x0c596660(0x4c);
        if (iVar2 == 0) {
          FUN_0ca4ef40(3,0,0x2ccc5270,0x2ccc51d4,0x2cdfbcf4);
          return 0;
        }
        func_0x0c595e30(iVar2,iVar3,0x4c);
        *(undefined4 *)(iVar2 + 0x48) = 0;
        piVar4 = (int *)func_0x0c5971d0(0x20116f48);
        if (piVar4 == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2ccc52a4,0x2ccc51d4,0x2cdfbcf4);
          func_0x0c596b38(iVar2);
          return 0;
        }
        *piVar4 = param_1;
        piVar4[1] = iVar2;
        piVar4[2] = param_3;
        *(ushort *)(piVar4 + 3) = *(ushort *)(piVar4 + 3) & 0xfc;
        piVar4[4] = 0;
        return 1;
      }
      if ((*(ushort *)(iVar3 + 0xc) != 0) &&
         (piVar4 = *(int **)(iVar3 + 0x10), piVar4 != (int *)0x0)) {
        piVar5 = piVar4;
        do {
          piVar6 = piVar5 + 1;
          if (param_3 == *piVar5) goto LAB_0c8abf36;
          piVar5 = piVar6;
        } while (piVar6 != piVar4 + *(ushort *)(iVar3 + 0xc));
      }
    }
    FUN_0ca4ef40(3,0,0x2ccc5220,0x2ccc51d4,0x2cdfbcf4,uVar1,param_2,param_3,unaff_r4,unaff_r5,
                 unaff_r6,unaff_r7,unaff_r8);
  }
  return 0;
}


