// FUN_0c4d7ea8 @ 0xc4d7ea8  (thumb)

void FUN_0c4d7ea8(undefined4 param_1,int param_2)

{
  char cVar1;
  char *unaff_r6;
  undefined4 uVar2;
  
  uVar2 = *(undefined4 *)(param_2 + 0x18);
  if (*unaff_r6 == '\x04') {
    func_0x0c4c7fa0(param_2,0x2cbb8820);
    func_0x0c4c9188(param_2,2,0,0x2b);
    func_0x0c4c7fa0();
    func_0x0c4c9188();
    func_0x0c4c7fa0(uVar2,0x2cbb887c);
    cVar1 = '\x03';
  }
  else {
    func_0x0c4c7fa0(param_2,0x2cbb88b0);
    func_0x0c4c9188(param_2,2,0,0x143);
    func_0x0c4c7fa0();
    func_0x0c4c9188();
    func_0x0c4c7fa0(uVar2,0x2cbb890c);
    cVar1 = '\0';
  }
  *unaff_r6 = cVar1;
  func_0x0c4c9188(uVar2,2,0,0xc4);
  return;
}


