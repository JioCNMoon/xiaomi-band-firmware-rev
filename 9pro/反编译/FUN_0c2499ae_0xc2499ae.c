//  @ 0xc2499ae  (thumb)

void FUN_0c2499ae(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 uVar3;
  undefined8 uVar4;
  char acStack_94 [8];
  char acStack_8c [4];
  undefined1 *puStack_88;
  undefined1 *puStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined1 auStack_68 [44];
  undefined1 auStack_3c [44];
  
  uVar3 = 0x2c6e954c;
  uStack_70 = in_r3;
  func_0x0c2ea340(acStack_94,3);
  uStack_80 = 0x2c6e0cb5;
  if (acStack_94[0] != '\x02') {
    uStack_80 = 0x2c6e954c;
  }
  puStack_88 = auStack_3c;
  puStack_84 = auStack_68;
  uStack_7c = 0x2c6797c4;
  func_0x0c3dbbd0(acStack_8c);
  if (acStack_8c[0] == '\x01') {
    uVar3 = 0x2c6aa221;
  }
  else if (acStack_8c[0] == '\0') {
    uVar3 = 0x2c6aa21d;
  }
  else if (acStack_8c[0] != '\x02') {
    uVar3 = 0x2c6797c4;
  }
  uStack_78 = uVar3;
  iVar1 = func_0x0c3ddad8();
  iVar2 = func_0x0c41d874(0x2c63a3d5,0);
  uStack_74 = 0x2c6e954c;
  if ((iVar1 == 0) && (iVar2 != 0)) {
    uStack_74 = 0x2c6e0cb5;
  }
  if (cRam200cb4c4 == '\0') {
    uStack_70 = 0x2c74e79d;
  }
  else if (cRam200cb4c4 == '\x01') {
    uStack_70 = 0x2c692e9a;
  }
  uStack_6c = 0x2c6797c4;
  uVar4 = func_0x0c06b470(0);
  func_0x0c3e2870(3,0x19,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,&uStack_80,6);
  return;
}


