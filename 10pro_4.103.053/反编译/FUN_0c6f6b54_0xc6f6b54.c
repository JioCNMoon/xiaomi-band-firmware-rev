// FUN_0c6f6b54 @ 0xc6f6b54  (thumb)

void FUN_0c6f6b54(int param_1,int param_2)

{
  int iVar1;
  int aiStack_34 [4];
  
  FUN_0ca4ef40(6,0,0x2cc7794c,0x2cc0608c,0x2cdd500c);
  if (cRam20109b01 != '\0') {
    if (cRam20109bcc == '\x01') {
      func_0x0c5966b0(0x20109b28,0xc6f4915);
    }
    else if (cRam20109bcc == '\x02') {
      func_0x0c5966b0(0x20109b28,0xc6f4739);
    }
    else if (cRam20109bcc == '\x03') {
      func_0x0c5966b0(0x20109b28,0xc6f4739);
      func_0x0c5966b0(0x20109b28,0xc6f46e5);
    }
    cRam20109b01 = '\0';
  }
  if (iRam20109b24 != 0) {
    func_0x0c596ec8();
    iRam20109b24 = 0;
  }
  if (iRam20109b20 != 0) {
    func_0x0c596ec8();
    iRam20109b20 = 0;
  }
  if ((((cRam20109b10 == '\0') && (cRam20109b02 == '\0')) && (iRam20109af0 != 0)) &&
     (((**(code **)(iRam20109af0 + 4))(aiStack_34,iRam20109af0,0), aiStack_34[0] != 0 &&
      (*(code **)(aiStack_34[0] + 0x54) != (code *)0x0)))) {
    (**(code **)(aiStack_34[0] + 0x54))(aiStack_34[0],0,*(undefined4 *)(aiStack_34[0] + 0x68));
  }
  if (iRam20109bc8 != 0) {
    if (param_1 != 0) {
      FUN_0c8a99cc(param_1);
    }
    func_0x0c597748(iRam20109bc8);
    iRam20109bc8 = 0;
  }
  if (param_2 != 0) {
    func_0x0c5972e8(param_2);
  }
  cRam20109b10 = 0;
  if (iRam20109af8 != 0) {
    (**(code **)(iRam20109af8 + 0x48))
              (iRam20109af8,*(code **)(iRam20109af8 + 0x48),uRam20109b08,uRam20109b0c);
    (**(code **)(iRam20109af8 + 0x28))(iRam20109af8,0);
    if (iRam20109af8 != 0) {
      (**(code **)(iRam20109af8 + 0x50))(iRam20109af8,*(code **)(iRam20109af8 + 0x50),0,0);
      uRam20109b08 = 0;
      uRam20109b0c = 0;
      goto LAB_0c6f6c2e;
    }
  }
  iVar1 = FUN_0c6f4408();
  if (iVar1 != 0) {
    (**(code **)(iVar1 + 0x38))(iVar1,*(code **)(iVar1 + 0x38),0,0);
  }
LAB_0c6f6c2e:
  uRam20109b04 = 0;
  cRam20109b02 = 0;
  if (iRam20109af8 != 0) {
    (**(code **)(iRam20109af8 + 0x38))(iRam20109af8,0);
    FUN_0c6f0428(iRam20109af8);
    iRam20109af8 = 0;
  }
  iRam20109af0 = 0;
  (*(code *)0x1c065f4d)(0x20109b28,0,0xa8);
  return;
}


