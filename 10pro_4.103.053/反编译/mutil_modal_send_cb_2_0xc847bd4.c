// mutil_modal_send_cb_2 @ 0xc847bd4  (thumb)

/* WARNING: Possible PIC construction at 0x0c847cf8: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c847d14: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8481e0: Changing call to branch */
/* WARNING: Possible PIC construction at 0x0c8481f8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c8481e4) */
/* WARNING: Removing unreachable block (ram,0x0c847d18) */
/* WARNING: Removing unreachable block (ram,0x0c848252) */
/* WARNING: Removing unreachable block (ram,0x0c847dd6) */
/* WARNING: Removing unreachable block (ram,0x0c847f4c) */
/* WARNING: Removing unreachable block (ram,0x0c8481da) */
/* WARNING: Removing unreachable block (ram,0x0c847cfc) */
/* WARNING: Removing unreachable block (ram,0x0c8481fc) */

void mutil_modal_send_cb_2(int param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2ccbb864,0x2ccbb310,0x2cdef8f4);
  }
  else if (iRam20116258 == 0) {
    FUN_0ca4ef40(3,0,0x2cc59358,0x2ccbb310,0x2cdef8f4);
  }
  else {
    piRam20116254 = (int *)func_0x0c596910(0xa60);
    if (piRam20116254 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccbb888,0x2ccbb310,0x2cdef8f4);
      return;
    }
    *piRam20116254 = param_1;
    uRam20116250 = 1;
    func_0x0c596e18(0x20116124,0,0xff);
    FUN_0c9081b0(0x20116124);
    piVar1 = piRam20116254;
    if (piRam20116254 == (int *)0x0) {
      FUN_0ca4ef40(3,0,0x2ccbb8b0,0x2ccbb310,0x2cdef8dc);
    }
    else {
      iVar3 = FUN_0c89e6c8(param_1);
      piVar2 = piRam20116254;
      piVar1[1] = iVar3;
      if (piVar2[1] != 0) {
        FUN_0c89e70c(piVar2[1],1);
        func_0x0c596248(piRam20116254[1],0x150,0x1e0);
        func_0x0c597290(piRam20116254[1],2,0);
        func_0x0c596f60(piRam20116254[1],0);
        func_0x0c597288(piRam20116254[1],0);
        iVar3 = piRam20116254[1];
        func_0x0c5975c0(iVar3,0);
        func_0x0c595bc8(iVar3,0);
        func_0x0c596568(iVar3,0);
        func_0x0c595d88(iVar3,0);
        func_0x0c595d88(piRam20116254[1],0xc,0);
        func_0x0c596f00(piRam20116254[1],8,0);
        func_0x0c596078(piRam20116254[1],0xc);
        func_0x0c595b40(piRam20116254[1],0);
        func_0x0c596128(piRam20116254[1],1);
        func_0x0c5963b0(piRam20116254[1],0);
        func_0x0c595d68(piRam20116254[1],0,2);
        (*(code *)0x2c6c0d)(piRam20116254[1],0xc847491,9,0);
        return;
      }
      FUN_0ca4ef40(3,0,0x2ccbb8d4,0x2ccbb310,0x2cdef8dc);
    }
  }
  return;
}


