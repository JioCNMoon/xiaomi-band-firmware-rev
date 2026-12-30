// FUN_0c461888 @ 0xc461888  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c461888(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int unaff_r5;
  undefined4 *unaff_r7;
  undefined4 uStack00000000;
  
  uStack00000000 = param_2;
  FUN_0c130d20(6,_FUN_0c461a70,0x2cb9d7e0,0x2cd21054);
  uRam20110cc4 = FUN_0c981450(0x2202,&UNK_0c521849,0);
  FUN_0c31ae44(0x2cb87528,1);
  FUN_0c981584(0x2201,2,1);
  func_0x0c4c93c0();
  uVar1 = FUN_0c988bb4();
  FUN_0c462f10(uVar1,*(undefined4 *)(unaff_r5 + 8),0x50);
  func_0x0c4c9188(uVar1,2,0,0x18);
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8530(uVar1,0x144,0);
  func_0x0c4c8e30(uVar1,0xff,0);
  func_0x0c4c9490(uVar1,*(undefined4 *)(unaff_r5 + 4));
  func_0x0c4c9188(uVar1,2,0,0x80);
  uVar2 = Keyboard(0x2010d06c);
  func_0x0c4c8e78(uVar1,uVar2,0);
  func_0x0c4c8090(uVar1);
  iVar3 = func_0x0c4c79b0(uVar1);
  iVar4 = Keyboard(0x2010d06c);
  if (iVar3 <= *(int *)(iVar4 + 0xc)) {
    func_0x0c4c8830(uVar1,2,0);
  }
  uVar2 = func_0x0c4c8f30();
  func_0x0c4c8530(uVar2,0x144,0);
  uVar5 = Keyboard(0x2010ce2c);
  func_0x0c4c8e78(uVar2,uVar5,0);
  uVar5 = FUN_0c125c38(0x2cb9c2ec);
  func_0x0c4c9490(uVar2,uVar5);
  *(undefined1 *)((int)unaff_r7 + 2) = 0xe5;
  *(undefined2 *)unaff_r7 = 0xe5e5;
  func_0x0c4c8a70(uVar2,*unaff_r7,0);
  uStack00000000 = 8;
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  func_0x0c4c8090(uVar2);
  iVar3 = func_0x0c4c79b0(uVar2);
  iVar4 = Keyboard(0x2010ce2c);
  if (iVar3 <= *(int *)(iVar4 + 0xc)) {
    func_0x0c4c8830(uVar2,2,0);
  }
  uVar1 = func_0x0c4c8f30();
  func_0x0c4c8420(uVar1,0x144);
  uVar5 = FUN_0c125c38(0x2cb9c304);
  func_0x0c4c9490(uVar1,uVar5);
  uStack00000000 = 0x10;
  func_0x0c4c8ef0(uVar1,uVar2,0xe,0);
  FUN_0c3ff898(uVar1,0x2010cef8,0xff,0);
  *(undefined1 *)((int)unaff_r7 + 6) = 0x99;
  *(undefined2 *)(unaff_r7 + 1) = 0x9999;
  func_0x0c4c8a70(uVar1,unaff_r7[1],0);
  func_0x0c4c8830(uVar1,2,0);
  FUN_0c125c38(0x2cb9c314);
  uVar2 = FUN_0c46e204();
  func_0x0c4c83f0(uVar2,&UNK_0c521839,4,0);
  uStack00000000 = 0x18;
  func_0x0c4c8ef0(uVar2,uVar1,0xe,0);
  return;
}


