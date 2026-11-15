//  @ 0xc2166ae  (thumb)

void FUN_0c2166ae(void)

{
  undefined4 uVar1;
  int in_r3;
  int *unaff_r4;
  undefined1 *unaff_r5;
  undefined1 unaff_r6;
  undefined4 uVar2;
  
  *(undefined1 *)(in_r3 + 0x38) = unaff_r6;
  if (*(int *)(in_r3 + 0x1c) != 0) {
    func_0x0c2eee14(*(int *)(in_r3 + 0x1c),0x200caba4,0xff);
  }
  func_0x0c1c2faa(*(undefined4 *)(*unaff_r4 + 0x1c),0);
  uVar2 = *(undefined4 *)(*unaff_r4 + 0x1c);
  uVar1 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar2,uVar1,0);
  if (unaff_r5[0xc] == '\0') {
    uVar1 = 0xb7;
  }
  else {
    uVar1 = 0x3e;
  }
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x1c),2,0,uVar1);
  func_0x0c1e4450(*(undefined4 *)(*unaff_r4 + 0x1c),0x2c698dc6,0,0);
  *unaff_r5 = 0;
  *(undefined4 *)(unaff_r5 + 8) = *(undefined4 *)(unaff_r5 + 4);
  unaff_r5[0xc] = 0;
  FUN_0c21083c();
  return;
}


