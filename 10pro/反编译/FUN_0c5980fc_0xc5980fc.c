// FUN_0c5980fc @ 0xc5980fc  (thumb)

void FUN_0c5980fc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *unaff_r6;
  undefined4 *unaff_r7;
  
  uVar1 = FUN_0c40a6c4();
  func_0x0c4c8960(uVar1,0x40000);
  uVar1 = func_0x0c4c8f30(*unaff_r6);
  func_0x0c4c8420(uVar1,0x172);
  uVar2 = Keyboard(0x2010cf34);
  func_0x0c4c8e78(uVar1,uVar2);
  func_0x0c4c8830(uVar1,2);
  func_0x0c4c8bf8(uVar1);
  func_0x0c4c9188(uVar1,2);
  uVar2 = func_0x0c4c8d58(*unaff_r6);
  switch(uRam2011eb6c) {
  case 1:
    func_0x0c4c7fa0(uVar2,0x2cbe37c0);
    uVar4 = FUN_0c125c38(0x2cbe37fc);
    func_0x0c4c9490(uVar1,uVar4);
    *(undefined2 *)(unaff_r7 + 7) = 0xb9ff;
    *(undefined1 *)((int)unaff_r7 + 0x1e) = 0x29;
    uVar4 = unaff_r7[7];
    break;
  case 2:
    func_0x0c4c7fa0(uVar2,0x2cbe3844);
    uVar4 = FUN_0c125c38(0x2cbe3880);
    func_0x0c4c9490(uVar1,uVar4);
    *(undefined1 *)((int)unaff_r7 + 0x16) = 0xff;
    *(undefined2 *)(unaff_r7 + 5) = 0x2a43;
    func_0x0c4c8a70(uVar1,unaff_r7[5],0);
    func_0x0c4c7fa0();
    goto LAB_0c598218;
  default:
    func_0x0c4c7fa0(uVar2,0x2cbe37c0);
    uVar4 = FUN_0c125c38(0x2cbe392c);
    func_0x0c4c9490(uVar1,uVar4);
    *(undefined2 *)(unaff_r7 + 2) = 0xb9ff;
    *(undefined1 *)((int)unaff_r7 + 10) = 0x29;
    uVar4 = unaff_r7[2];
    break;
  case 4:
    func_0x0c4c7fa0(uVar2,0x2cbe3898);
    uVar4 = FUN_0c125c38(0x2cbe38d0);
    func_0x0c4c9490(uVar1,uVar4);
    *(undefined2 *)(unaff_r7 + 4) = 0xcd22;
    *(undefined1 *)((int)unaff_r7 + 0x12) = 0xfd;
    uVar4 = unaff_r7[4];
    goto code_r0x0c59820a;
  case 5:
    func_0x0c4c7fa0(uVar2,0x2cbe3898);
    uVar4 = FUN_0c125c38(0x2cbe3918);
    func_0x0c4c9490(uVar1,uVar4);
    *(undefined2 *)(unaff_r7 + 3) = 0xcd22;
    *(undefined1 *)((int)unaff_r7 + 0xe) = 0xfd;
    uVar4 = unaff_r7[3];
code_r0x0c59820a:
    func_0x0c4c8a70(uVar1,uVar4,0);
    func_0x0c4c7fa0();
    goto LAB_0c598218;
  }
  func_0x0c4c8a70(uVar1,uVar4,0);
  func_0x0c4c7fa0();
LAB_0c598218:
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  uVar1 = func_0x0c4c8d58(*unaff_r6,0);
  func_0x0c4c7fa0(uVar1,0x2cbe3938);
  func_0x0c4c9188(uVar1,1,0x91,0xfc);
  uVar2 = FUN_0c99fd64(*unaff_r6);
  if (cRam2011eb6b == '\0') {
    uVar4 = Keyboard(0x2010cf28);
    FUN_0c99fdf8(uVar2,uVar4,0x2cb417c4,0x2cbc09d8);
  }
  else {
    uVar4 = Keyboard(0x2010cf28);
    FUN_0c99fdf8(uVar2,uVar4,0x2cbbd668,cRam2011eb6b);
  }
  uVar4 = Keyboard(0x2010cf1c);
  uVar3 = FUN_0c125c54(0x2cbddb0c,0x2cbddaf8,cRam2011eb6b);
  FUN_0c99fdf8(uVar2,uVar4,0x2cb417c4,uVar3);
  func_0x0c4c8ef0(uVar2,uVar1,0x14,0);
  uVar1 = func_0x0c4c8f30(*unaff_r6);
  func_0x0c4c8420(uVar1,0x172);
  uVar2 = Keyboard(0x2010cee0);
  func_0x0c4c8e78(uVar1,uVar2,0);
  *(undefined1 *)((int)unaff_r7 + 6) = 0x66;
  *(undefined2 *)(unaff_r7 + 1) = 0x6666;
  func_0x0c4c8a70(uVar1,unaff_r7[1],0);
  func_0x0c4c8830(uVar1,2,0);
  func_0x0c4c8bf8(uVar1,0);
  func_0x0c4c9188(uVar1,2,0,0x139);
  uVar2 = FUN_0c125c38(0x2cbe3b88);
  func_0x0c4c9490(uVar1,uVar2);
  uVar2 = *unaff_r6;
  uVar1 = FUN_0c125c38(0x2cbe3b9c);
  uVar1 = FUN_0c5669ac(uVar2,uVar1,&UNK_0c657b59,0);
  func_0x0c4c8628(uVar1,0xb4,0x50);
  *(undefined1 *)((int)unaff_r7 + 2) = 0x22;
  *(undefined2 *)unaff_r7 = 0x2222;
  func_0x0c4c8cb8(uVar1,*unaff_r7,0);
  func_0x0c4c83f8(uVar1,0xff,0);
  func_0x0c4c9188(uVar1,5,0,0xfffffff8);
  if (cRam2011eb6a != '\0') {
    FUN_0c5955e0(3);
    cRam2011eb6a = 0;
    return;
  }
  return;
}


