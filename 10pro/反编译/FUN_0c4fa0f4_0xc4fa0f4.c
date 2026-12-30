// FUN_0c4fa0f4 @ 0xc4fa0f4  (thumb)

void FUN_0c4fa0f4(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  func_0x0c4c9188(*unaff_r6,2);
  uRam20117124 = func_0x0c4c8f30();
  iVar1 = FUN_0c3fb858();
  if ((iVar1 == 2) || (iVar1 = FUN_0c3fb858(), iVar1 == 0xd)) {
    uVar2 = 0x2010ce38;
  }
  else {
    uVar2 = 0x2010ce5c;
  }
  uVar3 = uRam20117124;
  uVar2 = Keyboard(uVar2);
  func_0x0c4c8e78(uVar3,uVar2,0);
  *(undefined1 *)(unaff_r7 + 10) = 0x99;
  *(undefined2 *)(unaff_r7 + 8) = 0x9999;
  func_0x0c4c8a70(uRam20117124,*(undefined4 *)(unaff_r7 + 8),0);
  func_0x0c4c8830(uRam20117124,2,0);
  func_0x0c4c8628(uRam20117124,0x144,0x200007d1);
  uVar2 = uRam20117124;
  if (unaff_r8 == 0) {
    uVar3 = 0x2cbbeb9c;
  }
  else {
    uVar3 = 0x2cbbeb7c;
  }
  uVar3 = FUN_0c125c38(uVar3);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c9188(uRam20117124,2,0,0xd5);
  uVar2 = func_0x0c4c8d58();
  func_0x0c4c7fa0(uVar2,0x2cbbebb8);
  func_0x0c4c8960(uVar2,2);
  func_0x0c4c83f0(uVar2,&UNK_0c5b9c39,7,0);
  func_0x0c4c8ef0(uVar2,uRam20117124,0xe,0);
  uVar3 = FUN_0c511e8c();
  func_0x0c4c8628(uVar3,0x144,0x58);
  *(undefined1 *)(unaff_r7 + 0xe) = 0x47;
  *(undefined2 *)(unaff_r7 + 0xc) = 0x88ff;
  func_0x0c4c8cb8(uVar3,*(undefined4 *)(unaff_r7 + 0xc),0);
  func_0x0c4c83f8(uVar3,0xff,0);
  *(undefined2 *)(unaff_r7 + 0x10) = 0xffff;
  *(undefined1 *)(unaff_r7 + 0x12) = 0xff;
  func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 0x10),0);
  uVar4 = FUN_0c125c38(0x2cbbebf0);
  FUN_0c988688(uVar3,0x2cb417c4,uVar4);
  func_0x0c4c83f0(uVar3,&UNK_0c5b9c49,4,0);
  func_0x0c4c8ef0(uVar3,uVar2,0xe,0);
  return;
}


