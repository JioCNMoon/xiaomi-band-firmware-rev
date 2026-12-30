// FUN_0c4431d0 @ 0xc4431d0  (thumb)

void FUN_0c4431d0(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 *unaff_r7;
  
  FUN_0c125c38(0x2cb96494);
  func_0x0c4c8d60();
  func_0x0c4c81b8();
  uVar1 = FUN_0c988474();
  unaff_r7[1] = uVar1;
  uVar1 = FUN_0c988474();
  *unaff_r7 = uVar1;
  *(undefined1 *)((int)unaff_r7 + 10) = 0x22;
  *(undefined2 *)(unaff_r7 + 2) = 0x2222;
  uVar1 = FUN_0c125c38(0x2cb968b4);
  FUN_0c442f9c(unaff_r7[1],unaff_r7[2],0xffffff9c,uVar1);
  *(undefined1 *)((int)unaff_r7 + 0xe) = 0x22;
  *(undefined2 *)(unaff_r7 + 3) = 0x2222;
  uVar1 = FUN_0c125c38(0x2cb968c8);
  FUN_0c442f9c(*unaff_r7,unaff_r7[3],0xfffffffc,uVar1);
  func_0x0c4c8090();
  func_0x0c4c9188();
  func_0x0c4c9188();
  func_0x0c4c8ef0();
  iVar2 = func_0x0c4c79b0();
  iVar3 = func_0x0c4c79b0();
  if (iVar2 + iVar3 < 0xbf) {
    return;
  }
  uVar1 = unaff_r7[1];
  func_0x0c4c8ef0(uVar1);
  func_0x0c4c8ef0(*unaff_r7,uVar1,0xe,0);
  return;
}


