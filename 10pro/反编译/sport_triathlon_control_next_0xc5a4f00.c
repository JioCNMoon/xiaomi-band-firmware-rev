// sport_triathlon_control_next @ 0xc5a4f00  (FUN_0c3a2658)

void sport_triathlon_control_next(void)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  success_btn_cb(1);
  iVar2 = widget_event_record();
  iVar3 = iVar2;
  func_0x0c130d20(6,0x2cbe61bc,0x2cb8d474,0x2cd3df4c,iVar2);
  if (iVar2 == 1) {
    if (iRam2011f988 != 0) {
      func_0x0c4c80f0();
    }
    if (iRam2011f97c == 0) {
      func_0x0c130d20(6,0x2cbe6194,0x2cbe5d9c,0x2cd3e0a8,iVar3);
    }
    else {
      cVar1 = cRam2011f935;
      if (cRam2011f935 == '\0') {
        func_0x0c9ae9dc();
        cRam2011f935 = '\x01';
        cRam2011f934 = cVar1;
      }
    }
    if (*(int *)(iRam2011f99c + 0x40) != 0) {
      func_0x0c9907e4();
    }
  }
  else if (iVar2 != 2) {
    return;
  }
  if (iRam2011f98c != 0) {
    func_0x0c4c80f0();
    func_0x0c4c82c0(iRam2011f98c);
  }
  if (iRam2011f97c == 0) {
    func_0x0c130d20(6,0x2cbe6194,0x2cbe5d9c,0x2cd3e0a8,iVar3);
  }
  else {
    cVar1 = cRam2011f935;
    if (cRam2011f935 == '\0') {
      func_0x0c9ae9dc();
      cRam2011f935 = '\x01';
      cRam2011f934 = cVar1;
    }
  }
  user_changed_confirm_btn_cb();
  if (cRam2011f944 != '\0') {
    func_0x0c59f128();
  }
  if (*(int *)(iRam2011f99c + 0x18) != 0) {
    func_0x0c9907e4();
  }
  return;
}


