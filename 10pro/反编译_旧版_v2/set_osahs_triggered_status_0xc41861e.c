// set_osahs_triggered_status @ 0xc41861e  (FUN_0c3a2658)

void set_osahs_triggered_status(undefined4 param_1,undefined4 param_2,undefined1 param_3)

{
  int iVar1;
  int iVar2;
  
  uRam2010e388 = param_3;
  iVar1 = func_0x0c4c8210();
  iVar2 = func_0x0c418cc0();
  if ((iVar2 != 0) && (iVar1 == 7)) {
    func_0x0c130d20(4,0x2cb8fd78,0x2cb8e884,0x2cd1c7b4);
    iVar1 = func_0x0c6f19b4();
    if (iVar1 == 0) {
      func_0x0c4177ec(iVar2);
      return;
    }
    func_0x0c418308(iVar1,iVar1);
    return;
  }
  return;
}


