// AllocResT2 @ 0xc53e2c8  (FUN_0c3a2658)

void AllocResT2(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 == 0) {
    func_0x0c130d20(3,0x2cb98f78,0x2cb8991c,0x2cd2f978);
    return;
  }
  iVar1 = func_0x0c9d5b40();
  if (iVar1 == 0) {
    func_0x0c130d20(3,0x2cbcd438,0x2cb8991c,0x2cd2f978);
    return;
  }
  iVar2 = (**(code **)(iRam200eb688 + 0x30))(0x20002,3);
  if (iVar2 != 0) {
    func_0x0c130d20(6,0x2cbcd468,0x2cb8991c,0x2cd2f908);
    return;
  }
  if ((cRam20119c58 != '\0') &&
     ((cRam20119cd8 == '\0' || (iVar1 = func_0x0c130c48(iVar1 + 8,0x20119c58,0x40), iVar1 != 0)))) {
    func_0x0c4c8980(0x20119c98,0,0x40);
    func_0x0c21bd0c(uRam20125700);
    func_0x0c223b84(0x20119bd0,&UNK_0c5fe1b5,10,0,0);
    return;
  }
  return;
}


