// zinitix_data_worker @ 0xc8e4aad  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void zinitix_data_worker(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4
                        )

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 auStack_84 [4];
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_18;
  
  uStack_18 = param_4;
  piVar2 = (int *)func_0x0c1a00b4(param_1,1,_DAT_0c8e4b08);
  uVar1 = _DAT_0c8e4b10;
  iVar4 = *piVar2;
  if (iVar4 != 0) {
    func_0x0c19e0bc(param_1);
    uVar1 = _DAT_0c8e4b0c;
    while (iVar3 = func_0x0c19f250(param_1,2), iVar3 != 0) {
      iVar3 = func_0x0c19d8b0(param_1,0xfffffffe);
      if (iVar3 != 0) {
        func_0x0c8e4974(param_1,iVar4,uVar1);
      }
      func_0x0c19d3c4(param_1,0xfffffffe);
    }
    return;
  }
  iVar4 = func_0x0c1a5a10(param_1,0,auStack_84,uStack_18);
  if (iVar4 == 0) {
    func_0x0c19fbac(param_1,_DAT_0c19fcbc,1,uVar1);
    return;
  }
  func_0x0c1a5c80(param_1,_DAT_0c19fcb0,auStack_84);
  iVar4 = func_0x0c597140(uStack_7c,_DAT_0c19fcb4);
  if (iVar4 == 0) {
    func_0x0c19fbac(param_1,_DAT_0c19fcc4,iStack_80,uVar1);
  }
  else {
    if (iStack_80 == 0) {
      iVar4 = func_0x0c19fa08(param_1,auStack_84);
      if (iVar4 == 0) {
        iStack_80 = _DAT_0c19fcc0;
      }
      else {
        iStack_80 = func_0x0c19dd60(param_1,0xffffffff,0);
      }
    }
    func_0x0c19fbac(param_1,_DAT_0c19fcb8,1,iStack_80,uVar1);
  }
  return;
}


