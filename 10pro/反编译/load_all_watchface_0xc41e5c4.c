// load_all_watchface @ 0xc41e5c4  (FUN_0c3a2658)

void load_all_watchface(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  func_0x0c130d20(4,0x2cb8f17c,0x2cb8e884,0x2cd1d0b8);
  iVar1 = func_0x0c9849c0();
  iVar3 = iVar1;
  func_0x0c130d20(4,0x2cb91b08,0x2cb8e884,0x2cd1d0b8,iVar1);
  iVar2 = func_0x0c4c8210(param_1);
  if (iVar2 != 7) {
    return;
  }
  func_0x0c130d20(4,0x2cb91b20,0x2cb8e884,0x2cd1d0b8,iVar3);
  if (iVar1 != 0) {
    func_0x0c984a54(0x2cb905e8);
    uRam2010e798 = func_0x0c981450(0x22,&UNK_0c4de64d,0);
    return;
  }
  load_watchface_from_file();
  return;
}


