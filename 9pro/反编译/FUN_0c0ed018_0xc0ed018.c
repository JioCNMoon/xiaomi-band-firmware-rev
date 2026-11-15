//  @ 0xc0ed018  (thumb)

void FUN_0c0ed018(undefined4 param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined1 auStack_38 [32];
  
  if (bRam200a0950 == param_2) {
    uRam200badf0 = 0;
  }
  func_0x0c06b0e8(6,0x2c643305,0x2c7439c5,0x2c645a5a,param_2);
  if (bRam200a0911 == param_2) {
    bRam200a0911 = 0xff;
    uStack_40 = 0;
    uStack_44 = CONCAT31(uStack_44._1_3_,1);
    iVar1 = func_0x0c3b5020(7,9,&uStack_44,8,auStack_38,0x20);
    iVar2 = iVar1;
    func_0x0c06b0e8(6,0x2c643311,0x2c7439c5,0x2c646207,0x2c64692c,iVar1);
    if (iVar1 != 0) {
      func_0x0c454e8c(auStack_38,iVar1);
      func_0x0c06b0e8(6,0x2c643343,0x2c7439c5,0x2c646207,0x2c64692c,iVar2);
    }
  }
  if (bRam200a0912 == param_2) {
    bRam200a0912 = 0xff;
  }
  if (bRam200a0910 == param_2) {
    bRam200a0910 = 0xff;
    uStack_40 = 0;
    uStack_3c = 0;
    uStack_44 = 1;
    iVar2 = func_0x0c3b5020(0xb,0xd,&uStack_44,0xc,auStack_38,0x20);
    if (iVar2 != 0) {
      func_0x0c454e8c(auStack_38,iVar2);
    }
  }
  if (param_2 == bRam200a0918) {
    func_0x0c06b0e8(6,0x2c64336f,0x2c7439c5,0x2c645d5a,param_2);
    uRam200bab76 = 0;
  }
  FUN_0c0ecc1c(0,0,param_2);
  return;
}


