// FUN_0c4d7698 @ 0xc4d7698  (thumb)

void FUN_0c4d7698(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uStack_1c;
  
  FUN_0c130d20(6,0x2cbb8494,0x2cb7aa24,0x2cd29cf4);
  iVar4 = *param_3;
  uVar2 = func_0x0c4c81e0(param_2,0);
  func_0x0c4c7eb8();
  func_0x0c4c8628(uVar2,0x144,0x154);
  func_0x0c4c9188(uVar2,2,0,0x18);
  uRam20114b40 = func_0x0c4c8f30(uVar2);
  FUN_0c3ff898(uRam20114b40,0x2010d06c,0xff,0);
  func_0x0c4c8420(uRam20114b40,0x20000064);
  uVar1 = uRam20114b40;
  if (iVar4 == 0) {
    uVar3 = 0x2cbb84d0;
  }
  else {
    uVar3 = 0x2cbb84e8;
  }
  uVar3 = FUN_0c125c38(uVar3);
  func_0x0c4c9490(uVar1,uVar3);
  func_0x0c4c8bf8(uRam20114b40,0);
  func_0x0c4c8830(uRam20114b40,2,0);
  func_0x0c4c9188(uRam20114b40,9,0);
  uRam20114b3c = FUN_0c988474(param_2);
  func_0x0c4c8628(uRam20114b3c,0x144,0x58);
  uVar1 = uRam20114b3c;
  uVar3 = FUN_0c125c38(0x2cbb8508);
  FUN_0c988688(uVar1,uVar3);
  uStack_1c = CONCAT13(uStack_1c._3_1_,0x470000);
  uStack_1c = CONCAT22(uStack_1c._2_2_,0x88ff);
  func_0x0c4c8cb8(uRam20114b3c,uStack_1c,0);
  func_0x0c4c83f0(uRam20114b3c,&UNK_0c59764d,7,0);
  func_0x0c4c8ef0(uRam20114b3c,uVar2,0xe,0,0x18);
  return;
}


