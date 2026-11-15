// open_off_wrist_lock_handler @ 0xc0ecabe  (thumb)

void open_off_wrist_lock_handler(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 in_r3;
  undefined4 uStack_158;
  undefined1 auStack_154 [28];
  undefined1 auStack_138 [44];
  undefined4 uStack_10c;
  
  uStack_158 = in_r3;
  func_0x0c4349c0(auStack_154,in_r3,0x1c);
  func_0x0c068300(&uStack_158,0x2c64bb12,0x2c640d0a);
  uVar3 = uRam200ba4d8;
  iVar1 = func_0x0c455058(uRam200ba4d8,auStack_138,&uStack_158,0);
  if (iVar1 < 0) {
    func_0x0c09986c(auStack_138);
    uVar4 = uStack_10c;
    uVar2 = func_0x0c090b8c(uStack_10c);
    func_0x0c06b0e8(6,0x2c6431b7,0x2c7439c5,0x2c645dba,&uStack_158,uVar4,uVar2);
    iVar1 = func_0x0c455010(uVar3,auStack_138,&uStack_158,0x1ed);
    if (-1 < iVar1) {
      uVar4 = 0x2c643240;
      goto LAB_0c0ecb58;
    }
LAB_0c0ecb26:
    func_0x0c09986c(auStack_138);
    uVar3 = func_0x0c090b8c(uStack_10c);
    func_0x0c06b0e8(6,0x2c643209,0x2c7439c5,0x2c645dba,&uStack_158,uStack_10c,uVar3);
  }
  else {
    uVar4 = 0x2c64326a;
LAB_0c0ecb58:
    func_0x0c06b0e8(6,uVar4,0x2c7439c5,0x2c645dba,&uStack_158);
    func_0x0c4349c0(&uStack_158,0,0x20);
    uVar4 = func_0x0c068300(&uStack_158,0x2c64328f,0x2c640d0a);
    func_0x0c06b0e8(6,0x2c643296,0x2c7439c5,0x2c645dba,&uStack_158,uVar4);
    iVar1 = func_0x0c455058(uVar3,auStack_138,&uStack_158,0);
    if (iVar1 < 0) {
      func_0x0c09986c(auStack_138);
      uVar4 = uStack_10c;
      uVar2 = func_0x0c090b8c(uStack_10c);
      func_0x0c06b0e8(6,0x2c6431b7,0x2c7439c5,0x2c645dba,&uStack_158,uVar4,uVar2);
      iVar1 = func_0x0c455010(uVar3,auStack_138,&uStack_158,0x1ed);
      if (iVar1 < 0) goto LAB_0c0ecb26;
      uVar3 = 0x2c643240;
    }
    else {
      uVar3 = 0x2c64326a;
    }
    func_0x0c06b0e8(6,uVar3,0x2c7439c5,0x2c645dba,&uStack_158,uVar4);
  }
  return;
}


