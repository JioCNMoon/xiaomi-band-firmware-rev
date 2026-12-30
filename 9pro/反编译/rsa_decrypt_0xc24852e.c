// rsa_decrypt @ 0xc24852e  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void rsa_decrypt(void)

{
  char cVar1;
  int iVar2;
  undefined4 in_r3;
  undefined8 uVar3;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  uRam200cc824 = in_r3;
  uRam200cc914 = in_r3;
  uStack_10 = in_r3;
  uStack_c = in_r3;
  iVar2 = FUN_0c41d874(0x2c6ac34f,1);
  uStack_14 = 0x2c6e0cb5;
  if (iVar2 == 0) {
    uStack_14 = 0x2c6e954c;
  }
  cVar1 = *_FUN_0c2485a4;
  if (cVar1 == '\x01') {
    uStack_c = 0x2c683897;
  }
  else if (cVar1 == '\x02') {
    uStack_c = 0x2c692e9a;
  }
  else if (cVar1 == '\0') {
    uStack_c = 0x2c74e79d;
  }
  uVar3 = num_connects(0);
  FUN_0c3e2870(3,0x34,(int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0,&uStack_14,3);
  return;
}


