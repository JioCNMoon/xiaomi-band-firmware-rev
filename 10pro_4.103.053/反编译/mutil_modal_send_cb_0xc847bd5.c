// mutil_modal_send_cb @ 0xc847bd5  (thumb)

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
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void mutil_modal_send_cb(int param_1)

{
  int *piVar1;
  undefined1 *puVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  if (param_1 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c8482d8,_DAT_0c8482c4,_DAT_0c8482c0);
  }
  else if (*_DAT_0c847f10 == 0) {
    func_0x0ca4ef40(3,0,_DAT_0c8482c8,_DAT_0c8482c4,_DAT_0c8482c0);
  }
  else {
    piVar3 = (int *)func_0x0c596910(0xa60);
    piVar1 = _DAT_0c847f14;
    *_DAT_0c847f14 = (int)piVar3;
    puVar2 = _DAT_0c847f18;
    if (piVar3 == (int *)0x0) {
      func_0x0ca4ef40(3,0,_DAT_0c8482d4,_DAT_0c8482c4,_DAT_0c8482c0);
      return;
    }
    *piVar3 = param_1;
    uVar4 = _DAT_0c847f1c;
    *puVar2 = 1;
    func_0x0c596e18(uVar4,0,0xff);
    func_0x0c9081b0(_DAT_0c847f1c);
    iVar6 = *piVar1;
    if (iVar6 == 0) {
      func_0x0ca4ef40(3,0,_DAT_0c8482d0,_DAT_0c8482c4,_DAT_0c8482cc);
    }
    else {
      uVar4 = func_0x0c89e6c8(param_1);
      iVar5 = *piVar1;
      *(undefined4 *)(iVar6 + 4) = uVar4;
      if (*(int *)(iVar5 + 4) != 0) {
        func_0x0c89e70c(*(int *)(iVar5 + 4),1);
        func_0x0c596248(*(undefined4 *)(*piVar1 + 4),0x150,0x1e0);
        func_0x0c597290(*(undefined4 *)(*piVar1 + 4),2,0);
        func_0x0c596f60(*(undefined4 *)(*piVar1 + 4),0);
        func_0x0c597288(*(undefined4 *)(*piVar1 + 4),0);
        uVar4 = *(undefined4 *)(*piVar1 + 4);
        func_0x0c5975c0(uVar4,0);
        func_0x0c595bc8(uVar4,0);
        func_0x0c596568(uVar4,0);
        func_0x0c595d88(uVar4,0);
        func_0x0c595d88(*(undefined4 *)(*piVar1 + 4),0xc,0);
        func_0x0c596f00(*(undefined4 *)(*piVar1 + 4),8,0);
        func_0x0c596078(*(undefined4 *)(*piVar1 + 4),0xc);
        func_0x0c595b40(*(undefined4 *)(*piVar1 + 4),0);
        func_0x0c596128(*(undefined4 *)(*piVar1 + 4),1);
        func_0x0c5963b0(*(undefined4 *)(*piVar1 + 4),0);
        func_0x0c595d68(*(undefined4 *)(*piVar1 + 4),0,2);
                    /* WARNING: Could not recover jumptable at 0x0c595e50. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (*_DAT_0c595e54)(*(undefined4 *)(*piVar1 + 4),_DAT_0c847f20,9,0);
        return;
      }
      func_0x0ca4ef40(3,0,_DAT_0c8482dc,_DAT_0c8482c4,_DAT_0c8482cc);
    }
  }
  return;
}


