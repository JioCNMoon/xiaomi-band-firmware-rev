// FUN_0c8ac5d0 @ 0xc8ac5d0  (thumb)

undefined4 FUN_0c8ac5d0(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  int *piVar4;
  int *piVar5;
  
  iVar2 = FUN_0c8ac3d0();
  if (iVar2 != 0) {
    return 0;
  }
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc51f8,0x2ccc51d4,0x2cdfbcf4);
  }
  else {
    iVar2 = (**(code **)(iRam200eb21c + 0x74))(param_2,param_3);
    if (iVar2 != 0) {
      if (param_4 == 0) {
LAB_0c8abf36:
        iVar1 = func_0x0c596660(0x4c);
        if (iVar1 == 0) {
          FUN_0ca4ef40(3,0,0x2ccc5270,0x2ccc51d4,0x2cdfbcf4);
          return 0;
        }
        func_0x0c595e30(iVar1,iVar2,0x4c);
        *(undefined4 *)(iVar1 + 0x48) = 0;
        piVar3 = (int *)func_0x0c5971d0(0x20116f48);
        if (piVar3 == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2ccc52a4,0x2ccc51d4,0x2cdfbcf4);
          func_0x0c596b38(iVar1);
          return 0;
        }
        *piVar3 = param_1;
        piVar3[1] = iVar1;
        piVar3[2] = param_4;
        *(ushort *)(piVar3 + 3) = *(ushort *)(piVar3 + 3) & 0xfc;
        piVar3[4] = 0;
        return 1;
      }
      if ((*(ushort *)(iVar2 + 0xc) != 0) &&
         (piVar3 = *(int **)(iVar2 + 0x10), piVar3 != (int *)0x0)) {
        piVar4 = piVar3;
        do {
          piVar5 = piVar4 + 1;
          if (param_4 == *piVar4) goto LAB_0c8abf36;
          piVar4 = piVar5;
        } while (piVar5 != piVar3 + *(ushort *)(iVar2 + 0xc));
      }
    }
    FUN_0ca4ef40(3,0,0x2ccc5220,0x2ccc51d4,0x2cdfbcf4,param_2,param_3,param_4,unaff_r4,unaff_r5,
                 unaff_r6,unaff_r7,unaff_r8);
  }
  return 0;
}


