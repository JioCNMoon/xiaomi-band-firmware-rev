// miwear_sar_build_data_frame @ 0xc75899d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void miwear_sar_build_data_frame(int param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = _DAT_0c758a8c;
  if ((param_1 == 0) || (param_2 == 0)) {
    func_0x0ca4ef40(3,0,_DAT_0c758a88,_DAT_0c758a84,_DAT_0c758a80);
    return;
  }
  func_0x0c5f7534(param_2,*(undefined4 *)(*_DAT_0c758a78 + param_3 * 0x1c),
                  *(undefined4 *)(*_DAT_0c758a78 + param_3 * 0x1c + 4),0,param_3,
                  *_DAT_0c758a8c == param_3);
  iVar2 = func_0x0c5f7a38(param_2);
  if (iVar2 != 0) {
    func_0x0c5964a8(iVar2,_DAT_0c758a7c);
    func_0x0c595e50(iVar2,_DAT_0c758a7c,7,param_3);
  }
  uVar3 = func_0x0c5f7758(param_2);
  iVar2 = func_0x0c87f16c();
  if (iVar2 != 0) {
    func_0x0c597708(uVar3,0x4000 / iVar2);
  }
  func_0x0c596248(uVar3,0x40);
  func_0x0c5f7524(param_2);
  uVar3 = func_0x0c5f7a38(param_2);
  iVar2 = *piVar1;
  if (param_3 == iVar2) {
    func_0x0c595f40(uVar3,0);
  }
  else {
    func_0x0c595f40(uVar3,1);
  }
                    /* WARNING: Could not recover jumptable at 0x0c596678. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*_DAT_0c59667c)(uVar3,param_3 == iVar2);
  return;
}


