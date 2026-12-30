// FUN_0c5da494 @ 0xc5da494  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c5da3d8) */
/* WARNING: Removing unreachable block (ram,0x0c5da486) */

void FUN_0c5da494(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  int unaff_r7;
  int unaff_r8;
  
  func_0x0c4c8830(unaff_r5,2,0);
  func_0x0c4c8ef0(unaff_r5,unaff_r4,0xe,0);
  uVar1 = func_0x0c4c8d58();
  TEXT_LOWER();
  func_0x0c4c7fa0(uVar1);
  func_0x0c4c8628(uVar1,0x70);
  func_0x0c4c9188(uVar1,2,0,unaff_r8 + 0xc6);
  func_0x0c4c8960(uVar1,2);
  func_0x0c4c8e30(uVar1,0xff,0);
  func_0x0c4c8e30(uVar1,0xcc,0x20);
  iVar2 = FUN_0c5d6c14();
  if (iVar2 == 0) {
    func_0x0c4c83f0(uVar1,&UNK_0c69a4e9,0,1);
  }
  uVar3 = func_0x0c4c8f30();
  FUN_0c3ff898(uVar3,0x2010cf10,0xff,0);
  func_0x0c4c8bf8(uVar3,1);
  *(undefined2 *)(unaff_r7 + 4) = 0xffff;
  *(undefined1 *)(unaff_r7 + 6) = 0xff;
  func_0x0c4c8a70(uVar3,*(undefined4 *)(unaff_r7 + 4),0);
  func_0x0c4c8420(uVar3,0x80);
  uVar4 = FUN_0c125c38(0x2cbf6e40);
  func_0x0c4c9490(uVar3,uVar4);
  func_0x0c4c8830(uVar3,2,0);
  func_0x0c4c8ef0(uVar3,uVar1,0xe,0);
  return;
}


