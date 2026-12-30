// FUN_0c48c95e @ 0xc48c95e  (thumb)

void FUN_0c48c95e(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  undefined4 uVar3;
  undefined8 uVar4;
  char acStack_9c [8];
  char acStack_94 [4];
  undefined1 *puStack_90;
  undefined1 *puStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [44];
  undefined1 auStack_44 [48];
  
  uVar3 = 0x2cb875b4;
  uStack_88 = in_r3;
  uStack_84 = in_r3;
  uStack_80 = in_r3;
  uStack_7c = in_r3;
  uStack_78 = in_r3;
  uStack_74 = in_r3;
  readjust_scroll(acStack_9c,3);
  uStack_88 = 0x2cc220ec;
  puStack_90 = auStack_70;
  if (acStack_9c[0] != '\x02') {
    uStack_88 = 0x2cb875b4;
  }
  puStack_8c = auStack_44;
  uStack_84 = 0x2cb3f80c;
  FUN_0c9dcf60(acStack_94);
  if (acStack_94[0] == '\x01') {
    uVar3 = 0x2cba8cc8;
  }
  else if (acStack_94[0] == '\0') {
    uVar3 = 0x2cba8ccc;
  }
  else if (acStack_94[0] != '\x02') {
    uVar3 = 0x2cb3f80c;
  }
  uStack_80 = uVar3;
  iVar1 = FUN_0c9dcf28();
  iVar2 = FUN_0c31ae94(0x2cb87bfc,0);
  if (iVar1 == 0) {
    uStack_7c = 0x2cc220ec;
    if (iVar2 == 0) {
      uStack_7c = 0x2cb875b4;
    }
    iVar1 = FUN_0c454360();
  }
  else {
    uStack_7c = 0x2cb875b4;
    iVar1 = FUN_0c454360();
  }
  if (iVar1 == 0) {
    uStack_78 = 0x2cca79a8;
  }
  else {
    iVar1 = FUN_0c454360();
    if (iVar1 == 1) {
      uStack_78 = 0x2cb6f500;
    }
  }
  uStack_74 = 0x2cb3f80c;
  uVar4 = FUN_0c131664(0);
  FUN_0c9e44d8(0x19,0,(int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,&uStack_88,6);
  return;
}


