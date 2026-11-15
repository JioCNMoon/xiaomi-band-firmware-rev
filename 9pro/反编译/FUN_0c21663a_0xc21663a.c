//  @ 0xc21663a  (thumb)

void FUN_0c21663a(void)

{
  int iVar1;
  undefined4 uVar2;
  int in_r3;
  int *unaff_r4;
  char unaff_r6;
  undefined4 uVar3;
  undefined4 *unaff_r7;
  
  func_0x0c1bba44(*(undefined4 *)(in_r3 + 0xc),1);
  func_0x0c1bef78(*(undefined4 *)(*unaff_r4 + 0xc),0x80);
  func_0x0c1bba44(*(undefined4 *)(*unaff_r4 + 0x14),1);
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 8),5);
  func_0x0c1bbaba(*(undefined4 *)(*unaff_r4 + 8),1);
  func_0x0c1bef78(*(undefined4 *)(*unaff_r4 + 8),0x80);
  if (cRam200ba080 != '\0') {
    cRam200ba080 = unaff_r6;
    func_0x0c1c2f4a(*(undefined4 *)(*unaff_r4 + 8),0xff);
  }
  *unaff_r7 = 0;
  unaff_r7[1] = 0;
  unaff_r7[2] = 0;
  func_0x0c1ba740(0x200ba070);
  FUN_0c21079c();
  iVar1 = *(int *)(*unaff_r4 + 0x1c);
  *(undefined1 *)(*unaff_r4 + 0x38) = 0;
  if (iVar1 != 0) {
    func_0x0c2eee14(iVar1,0x200caba4,0xff,0);
  }
  func_0x0c1c2faa(*(undefined4 *)(*unaff_r4 + 0x1c),0);
  uVar3 = *(undefined4 *)(*unaff_r4 + 0x1c);
  uVar2 = func_0x0c1c13ec();
  func_0x0c1c303a(uVar3,uVar2,0);
  if (cRam200b9724 == '\0') {
    uVar2 = 0xb7;
  }
  else {
    uVar2 = 0x3e;
  }
  func_0x0c1bafe2(*(undefined4 *)(*unaff_r4 + 0x1c),2,0,uVar2);
  func_0x0c1e4450(*(undefined4 *)(*unaff_r4 + 0x1c),0x2c698dc6,0,0);
  uRam200b9720 = uRam200b971c;
  uRam200b9718 = 0;
  cRam200b9724 = 0;
  FUN_0c21083c();
  return;
}


