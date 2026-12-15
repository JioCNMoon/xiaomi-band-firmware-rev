// FUN_0c6af56c @ 0xc6af56c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8749c4) */

void FUN_0c6af56c(int param_1,byte param_2)

{
  int iVar1;
  byte *pbVar2;
  int iVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (param_1 == 0) {
    return;
  }
  iVar1 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
  if (((iVar1 != 0) && (*(int **)(iVar1 + 0x44) != (int *)0x0)) &&
     (iVar1 = **(int **)(iVar1 + 0x44), iVar1 != 0)) {
    pbVar2 = (byte *)(**(code **)(iVar1 + 0x90))();
    if (((pbVar2 != (byte *)0x0) && (*(int *)(pbVar2 + 4) != 0)) && (param_2 < *pbVar2)) {
      iVar1 = func_0x0c596478(param_1);
      if (((iVar1 == 0) || (iVar1 = func_0x0c597210(param_1,0), iVar1 == 0)) ||
         ((iVar3 = func_0x0c596478(), iVar3 == 0 ||
          ((iVar1 = func_0x0c597210(iVar1,0), iVar1 == 0 ||
           (iVar3 = func_0x0c596168(iVar1,0x2cdfbd50), iVar3 == 0)))))) {
        FUN_0ca4ef40(6,0,0x2cc68794,0x2cc68e54,0x2cdd0658);
        return;
      }
      uVar4 = func_0x0c597210(param_1,0);
      if ((param_2 != 0) || (iVar3 = func_0x0c596490(uVar4,1), iVar3 == 0)) {
        iVar3 = FUN_0c8ac824(iVar1);
        if (iVar3 != 0) {
          iVar3 = FUN_0c8ac3d0();
          if (iVar3 == 0) {
            return;
          }
          if (iVar1 == 0) {
            FUN_0ca4ef40(3,0,0x2ccc535c,0x2ccc51d4,0x2cdfbc94);
            return;
          }
          piVar5 = (int *)func_0x0c597308(0x20116f48);
          while( true ) {
            if (piVar5 == (int *)0x0) {
              FUN_0ca4ef40(4,0,0x2ccc5384,0x2ccc51d4,0x2cdfbc94,iVar1,unaff_r4,unaff_r5,unaff_r6,
                           unaff_r7);
              return;
            }
            if ((((*piVar5 == iVar1) && (piVar5[1] != 0)) &&
                (iVar3 = FUN_0c8ac834(iVar1), iVar3 != 0)) &&
               (((int)((uint)*(byte *)(piVar5 + 3) << 0x1f) < 0 &&
                (*(char *)((int)piVar5 + 0xd) != '\0')))) break;
            piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
          }
                    /* WARNING: Could not recover jumptable at 0x0c8ac296. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(piVar5[1] + 0x28))(piVar5[1],iVar1,piVar5[2],0);
          return;
        }
        FUN_0c8ac7a8(iVar1,1);
        FUN_0c8ac7e4(iVar1,0);
      }
      iVar3 = FUN_0c8ac378();
      if (iVar3 != 0) {
        FUN_0c8ac068(iVar1,0);
        iVar3 = (uint)*(byte *)(iVar1 + 0x48) << 0x1f;
        if (iVar3 < 0) {
          func_0x0c596708(iVar1,0,0,iVar3,iVar3,unaff_r4,unaff_r7,in_lr);
          *(byte *)(iVar1 + 0x3d) = *(byte *)(iVar1 + 0x3d) & 0xfc | 3;
          return;
        }
      }
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc68774,0x2cc68e54,0x2cdd0658);
  }
  return;
}


