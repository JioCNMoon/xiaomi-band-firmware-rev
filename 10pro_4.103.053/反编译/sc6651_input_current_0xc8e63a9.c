// sc6651_input_current @ 0xc8e63a9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 sc6651_input_current(undefined4 param_1)

{
  code *pcVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  
  pcVar1 = _DAT_0c8e63b8;
  puVar2 = (undefined4 *)func_0x0c8e611c();
  iVar3 = func_0x0c19d6c0(param_1,1);
  if (iVar3 < 1) {
    uVar4 = *puVar2;
  }
  else {
    uVar4 = func_0x0c8e076c(param_1);
    func_0x0c19d430(param_1,1,0xffffffff);
    func_0x0c19d3c4(param_1,0xfffffffe);
  }
  uVar4 = (*pcVar1)(uVar4);
  iVar3 = func_0x0c8e3600(param_1,uVar4);
  *(undefined1 *)(iVar3 + 4) = 1;
  iVar3 = func_0x0c19d6c0(param_1,0xfffffffe);
  if (iVar3 != 5) {
    return 1;
  }
  func_0x0c19d430(param_1,0xfffffffe,1);
  func_0x0c19e420(param_1,0xfffffffe,_DAT_0c8e62c0);
  iVar3 = func_0x0c1a0b90(param_1,0xffffffff,_DAT_0c8e62c4);
  if (iVar3 == 0) {
    iVar3 = func_0x0c19d6c0(param_1,0xffffffff);
  }
  else {
    iVar3 = func_0x0c19d6c0(param_1,0xffffffff);
    func_0x0c19d3c4(param_1,0xfffffffe);
  }
  if (iVar3 == 6) {
    func_0x0c19d430(param_1,0xfffffffd,1);
    func_0x0c19eef0(param_1,2,0,0,0);
    func_0x0c19e294(param_1,uVar4);
    func_0x0c19e5e0(param_1,_DAT_0c8e62c8);
    return 1;
  }
  func_0x0c19d3c4(param_1,0xfffffffd);
  func_0x0c19e0bc(param_1);
  while (iVar3 = func_0x0c19f250(param_1,0xfffffffe), iVar3 != 0) {
    iVar3 = func_0x0c19d8b0(param_1,0xfffffffe);
    if (iVar3 != 0) {
      func_0x0c8e4d28(param_1,uVar4);
    }
    func_0x0c19d3c4(param_1,0xfffffffe);
  }
  return 1;
}


