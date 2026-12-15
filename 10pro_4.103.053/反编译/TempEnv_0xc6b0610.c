// TempEnv @ 0xc6b0610  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c8749c4) */

void TempEnv(int param_1,byte param_2,int param_3)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  undefined4 uVar4;
  int *piVar5;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r6;
  undefined4 unaff_r7;
  undefined4 unaff_r8;
  undefined4 in_lr;
  
  if (param_1 == 0) {
    return;
  }
  if ((((param_1 == 0) || (iVar1 = func_0x0c596478(), iVar1 == 0)) ||
      (iVar1 = func_0x0c597210(param_1,0), iVar1 == 0)) ||
     (((iVar2 = func_0x0c596478(), iVar2 == 0 || (iVar1 = func_0x0c597210(iVar1,0), iVar1 == 0)) ||
      (iVar2 = func_0x0c596168(iVar1,0x2cdfbd50), iVar2 == 0)))) {
    FUN_0ca4ef40(6,0,0x2cc68794,0x2cc68e54,0x2cdd05dc);
    return;
  }
  if (param_3 != 0) {
    iVar2 = (**(code **)(iRam200eb21c + 0x58))(0x2cc50ec0);
    if (iVar2 == 0) {
      return;
    }
    if (*(int **)(iVar2 + 0x44) == (int *)0x0) {
      return;
    }
    iVar2 = **(int **)(iVar2 + 0x44);
    if (iVar2 == 0) {
      return;
    }
    pbVar3 = (byte *)(**(code **)(iVar2 + 0x90))();
    if (pbVar3 == (byte *)0x0) {
      return;
    }
    if (*(int *)(pbVar3 + 4) == 0) {
      return;
    }
    if (*pbVar3 <= param_2) {
      return;
    }
    uVar4 = func_0x0c597210(param_1,0);
    if ((param_2 != 0) || (iVar2 = func_0x0c596490(uVar4,1), iVar2 == 0)) {
      FUN_0c8ac7a8(iVar1,1);
      iVar2 = FUN_0c8ac3d0();
      if (iVar2 == 0) {
        return;
      }
      if (iVar1 != 0) {
        piVar5 = (int *)func_0x0c597308(0x20116f48);
        while( true ) {
          if (piVar5 == (int *)0x0) {
            FUN_0ca4ef40(4,0,0x2ccc5384,0x2ccc51d4,0x2cdfbc94,iVar1,unaff_r4,unaff_r5,unaff_r6,
                         unaff_r7,unaff_r8,in_lr);
            return;
          }
          if ((((*piVar5 == iVar1) && (piVar5[1] != 0)) && (iVar2 = FUN_0c8ac834(iVar1), iVar2 != 0)
              ) && (((int)((uint)*(byte *)(piVar5 + 3) << 0x1f) < 0 &&
                    (*(char *)((int)piVar5 + 0xd) != '\0')))) break;
          piVar5 = (int *)func_0x0c597628(0x20116f48,piVar5);
        }
                    /* WARNING: Could not recover jumptable at 0x0c8ac296. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(piVar5[1] + 0x28))(piVar5[1],iVar1,piVar5[2],0);
        return;
      }
      FUN_0ca4ef40(3,0,0x2ccc535c,0x2ccc51d4,0x2cdfbc94);
      return;
    }
  }
  iVar2 = FUN_0c8ac378();
  if (iVar2 != 0) {
    FUN_0c8ac068(iVar1,0);
    iVar2 = (uint)*(byte *)(iVar1 + 0x48) << 0x1f;
    if (iVar2 < 0) {
      func_0x0c596708(iVar1,0,0,iVar2,iVar2,unaff_r4,unaff_r7,in_lr);
      *(byte *)(iVar1 + 0x3d) = *(byte *)(iVar1 + 0x3d) & 0xfc | 3;
      return;
    }
  }
  return;
}


