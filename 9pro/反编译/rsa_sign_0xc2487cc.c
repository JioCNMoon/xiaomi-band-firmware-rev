// rsa_sign @ 0xc2487cc  (thumb)

void rsa_sign(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uRam200cc81c = 0;
  uRam200ccb38 = 0;
  uRam200ccb34 = 0;
  uRam200cc82c = 0;
  uRam200ccb14 = 0;
  uRam200cc8fc = 0;
  if (iRam200cc834 != 0) {
    func_0x0c3b5ca0();
    iRam200cc834 = 0;
  }
  iVar3 = iRam200cca00;
  uVar2 = uRam200cc50c;
  uVar1 = uRam200cc508;
  uStack_1c = 0x2c74e79d;
  if (cRam200cc820 == '\0') {
    uStack_28 = 0x2c6797c4;
  }
  else {
    uStack_28 = 0x2c74e79d;
  }
  uStack_14 = 0x2c6797c4;
  if (cRam200ccb3c == '\0') {
    uStack_24 = 0x2c6797c4;
  }
  else {
    uStack_24 = 0x2c74e79d;
  }
  if (cRam200cc831 == '\0') {
    uStack_20 = 0x2c6797c4;
  }
  else {
    uStack_20 = 0x2c74e79d;
  }
  if (cRam200ccb18 == '\0') {
    uStack_1c = 0x2c6797c4;
  }
  uStack_18 = 0x2c6797c4;
  iVar4 = func_0x0c3e1a9c();
  func_0x0c3e2870(3,0x44,uVar1,uVar2,iVar4 - iVar3,&uStack_28,6);
  return;
}


