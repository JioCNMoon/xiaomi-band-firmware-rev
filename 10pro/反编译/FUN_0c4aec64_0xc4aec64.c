// FUN_0c4aec64 @ 0xc4aec64  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4aec64(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 in_r3;
  undefined4 *unaff_r7;
  
  uRam201133f0 = in_r3;
  uRam201133f4 = FUN_0c125c38(0x2cbaea00);
  uRam201133f8 = FUN_0c125c38(0x2cbaea20);
  FUN_0c125c38(0x2cb8a5e4);
  uRam20113410 = FUN_0c40a6c4();
  func_0x0c4c9188(uRam20113410,1,0,0);
  uVar2 = FUN_0c9a7244();
  uRam2011340c = uVar2;
  func_0x0c4c89c0(uVar2,0,0);
  func_0x0c4c7c60(uVar2,0,0);
  func_0x0c4c80a0(uVar2,0,0);
  func_0x0c4c93c0(uVar2,0,0);
  func_0x0c4c83f8(uRam2011340c,0,0);
  func_0x0c4c8770(uRam2011340c,0,0);
  func_0x0c4c8628(uRam2011340c,0x150,0x1a8);
  func_0x0c4c9188(uRam2011340c,2,0,0x38);
  uRam20113400 = func_0x0c4c8f30(uRam2011340c);
  func_0x0c4c8420(uRam20113400,0x148);
  uVar2 = uRam20113400;
  uVar3 = FUN_0c125c38(0x2cbaea44);
  func_0x0c4c9490(uVar2,uVar3);
  func_0x0c4c8bf8(uRam20113400,0);
  uVar2 = uRam20113400;
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8ef0(uRam20113400,uRam20113410,0xe,0);
  uRam20113404 = func_0x0c4c8f30(uRam2011340c);
  func_0x0c4c8420(uRam20113404,0x148);
  func_0x0c4c9490(uRam20113404,uRam201133f8);
  func_0x0c4c8bf8(uRam20113404,0);
  uVar2 = uRam20113404;
  uVar3 = Keyboard(0x2010cf28);
  func_0x0c4c8e78(uVar2,uVar3,0);
  func_0x0c4c8ef0(uRam20113404,uRam20113400,0xe,0);
  iVar4 = FUN_0c988474(uRam2011340c);
  piVar1 = _FUN_0c4aeef8;
  *_FUN_0c4aeef8 = iVar4;
  func_0x0c4c8628(iVar4,0x144,0x58);
  func_0x0c4c8ef0(*piVar1,uRam20113404,0xe,0);
  iVar4 = *piVar1;
  uVar2 = FUN_0c125c38(0x2cb8a5e4);
  FUN_0c988688(iVar4,uVar2);
  iVar4 = *piVar1;
  uVar2 = Keyboard(0x2010cf10);
  analyze_vigor_detail(iVar4,uVar2);
  *(undefined2 *)(unaff_r7 + 1) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 6) = 0xff;
  func_0x0c4c8a70(*piVar1,unaff_r7[1],0);
  *(undefined2 *)unaff_r7 = 0x7af7;
  *(undefined1 *)((int)unaff_r7 + 2) = 0x27;
  func_0x0c4c8cb8(*piVar1,*unaff_r7,0);
  func_0x0c4c93c0(*piVar1,4,0);
  iVar4 = *piVar1;
  if (iVar4 != 0) {
    if (cRam200d3c7c == '\0' && cRam200d3c7d == '\0') {
      func_0x0c4c9288();
      *(undefined2 *)(unaff_r7 + 5) = 0x6666;
      *(undefined1 *)((int)unaff_r7 + 0x16) = 0x66;
      func_0x0c4c8a70(*piVar1,unaff_r7[5],0);
      *(undefined2 *)(unaff_r7 + 4) = 0x6666;
      *(undefined1 *)((int)unaff_r7 + 0x12) = 0x66;
      func_0x0c4c8cb8(*piVar1,unaff_r7[4],0);
      iVar4 = *piVar1;
    }
    else {
      func_0x0c4c8518(iVar4,0x80);
      *(undefined2 *)(unaff_r7 + 3) = 0xffff;
      *(undefined1 *)((int)unaff_r7 + 0xe) = 0xff;
      func_0x0c4c8a70(*piVar1,unaff_r7[3],0);
      *(undefined2 *)(unaff_r7 + 2) = 0x7af7;
      *(undefined1 *)((int)unaff_r7 + 10) = 0x27;
      func_0x0c4c8cb8(*piVar1,unaff_r7[2],0);
      iVar4 = *piVar1;
    }
  }
  func_0x0c4c83f0(iVar4,&UNK_0c56ebe5,7,0);
  uRam201133d8 = FUN_0c981450(0x160001,&UNK_0c56eba9,0);
  FUN_0c9a7288();
  return;
}


