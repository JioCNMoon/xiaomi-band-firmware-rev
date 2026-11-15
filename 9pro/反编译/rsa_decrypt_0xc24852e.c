// rsa_decrypt @ 0xc24852e  (thumb)

void rsa_decrypt(void)

{
  int iVar1;
  undefined4 in_r3;
  undefined8 uVar2;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uRam200cc824 = in_r3;
  uRam200cc914 = in_r3;
  uStack_10 = in_r3;
  uStack_c = in_r3;
  iVar1 = func_0x0c41d874(0x2c6ac34f,1);
  uStack_14 = 0x2c6e0cb5;
  if (iVar1 == 0) {
    uStack_14 = 0x2c6e954c;
  }
  if (cRam200cb4c4 == '\x01') {
    uStack_c = 0x2c683897;
  }
  else if (cRam200cb4c4 == '\x02') {
    uStack_c = 0x2c692e9a;
  }
  else if (cRam200cb4c4 == '\0') {
    uStack_c = 0x2c74e79d;
  }
  uVar2 = func_0x0c06b470(0);
  func_0x0c3e2870(3,0x34,(int)uVar2,(int)((ulonglong)uVar2 >> 0x20),0,&uStack_14,3);
  return;
}


