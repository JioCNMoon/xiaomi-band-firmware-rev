// focus_data @ 0xc33b0e4  (FUN_0c3a2658)

void focus_data(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  func_0x0c0de16c(uRam20106e5c,0,param_3,param_4,param_4);
  func_0x0c0ee804(5);
  func_0x0c0de16c(uRam20106e5c,1);
  func_0x0c0ee804(param_1);
  if (param_2 != 0) {
    id_list(uRam20106e3a);
    reminder_list(uRam20106e39);
    cVar1 = cRam20106e38;
    if (cRam20106e38 == '\0') {
      iVar2 = (**(code **)(iRam20106e3c + 0xb4))(0xe);
    }
    else {
      iVar2 = (**(code **)(iRam20106e3c + 0xb4))(0xd);
    }
    cRam20106e38 = cVar1;
    if (iVar2 < 0) {
      func_0x0c130d20(3,0x2cb66790,0x2cd06414,iVar2);
    }
  }
  if (iRam20106e3c == 0) {
    func_0x0c130d20(3,0x2cb66754,0x2cd06404);
    return;
  }
  *(undefined1 *)(iRam20106e3c + 1) = 0;
  iVar2 = iRam20106e3c;
  *(undefined4 *)(iRam20106e3c + 0x14) = 0;
  *(undefined4 *)(iVar2 + 0x18) = 0;
  return;
}


