// FUN_0c14fcf0 @ 0xc14fcf0  (thumb)

undefined4 FUN_0c14fcf0(void)

{
  undefined4 uVar1;
  undefined4 *in_r3;
  undefined1 unaff_r4;
  undefined4 in_lr;
  
  *in_r3 = in_lr;
  uVar1 = uRam2cb2a568;
  *(undefined4 *)((int)in_r3 + 1) = uRam2cb2a564;
  *(undefined4 *)((int)in_r3 + 5) = uVar1;
  *(undefined1 *)((int)in_r3 + 9) = unaff_r4;
  FUN_0c68871c(in_r3,&UNK_0c21cead,0x200c8944);
  FUN_0c689614();
  return 0x200f6f34;
}


