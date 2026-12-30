// FUN_0c4dec88 @ 0xc4dec88  (thumb)

void FUN_0c4dec88(void)

{
  undefined4 uVar1;
  int iVar2;
  int unaff_r4;
  int *unaff_r5;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 *unaff_r8;
  undefined2 unaff_r10;
  undefined1 unaff_r11;
  undefined4 *in_stack_00000370;
  
  func_0x0c4c9490(*(undefined4 *)(*unaff_r5 + 0x34),in_stack_00000370[1]);
  func_0x0c4c9490(*(undefined4 *)(*unaff_r5 + 0x38),*in_stack_00000370);
  iVar2 = *unaff_r5;
  uVar3 = *(undefined4 *)(iVar2 + 0x3c);
  uVar1 = *(undefined4 *)(iVar2 + 0x30);
  uVar4 = *(undefined4 *)(iVar2 + 0x40);
  *(undefined2 *)(in_stack_00000370 + 8) = unaff_r10;
  *(undefined1 *)((int)in_stack_00000370 + 0x22) = unaff_r11;
  func_0x0c4c8cb8(uVar1,in_stack_00000370[8],0);
  if (*(char *)(unaff_r4 + 1) == '\x02') {
    func_0x0c4c9188(uVar4,8,0xfffffff0,0);
    func_0x0c4c9188(uVar3,3,0xfffffff0,0x5a);
  }
  else {
    func_0x0c4c9188(uVar3,3,0xfffffff0,0x21);
    func_0x0c4c9188(uVar4,8,0xfffffff0,0);
  }
  *unaff_r8 = *(undefined1 *)(unaff_r4 + 1);
  return;
}


