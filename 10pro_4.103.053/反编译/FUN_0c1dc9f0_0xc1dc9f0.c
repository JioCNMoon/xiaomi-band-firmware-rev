// FUN_0c1dc9f0 @ 0xc1dc9f0  (thumb)

undefined4 * FUN_0c1dc9f0(uint param_1)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 unaff_r4;
  int *piVar3;
  undefined4 unaff_r5;
  
  uRam200fe07c = 1 << (param_1 & 0xff) | uRam200fe07c;
  uVar1 = uRam200fe07c & 4;
  puVar2 = (undefined4 *)
           FUN_0ca4ef40(6,0,0x2cbcce80,0x2cbcb8a4,0x2cbccee0,0x2cd7855c,param_1,uRam200fe07c & 1,
                        uRam200fe07c & 2,uVar1,uRam200fe07c & 8);
  if (param_1 != 0) {
    return puVar2;
  }
  FUN_0c1dccb8(&UNK_0c1e4c39);
  FUN_0c1dcd28(6,&UNK_0c1e4b71);
  FUN_0c1dcd28(0xc,&UNK_0c1e4b61);
  FUN_0c1dcd28(0xe,&UNK_0c1e50e5);
  FUN_0c1dcd28(9,&UNK_0c1e4879);
  FUN_0c1dcd28(0x1c,&UNK_0c1e4e85);
  FUN_0c1dcd28(0x1d,&UNK_0c1e4781);
  FUN_0c1dcd28(0x1e,&UNK_0c1e4e39);
  FUN_0c1dcd28(0x1f,&UNK_0c1e5159);
  for (piVar3 = (int *)iRam200cec50; piVar3 != (int *)0x200cec50; piVar3 = (int *)*piVar3) {
    if (*(char *)(piVar3 + 2) == '\n') {
      return piVar3;
    }
  }
  puVar2 = (undefined4 *)FUN_0ca57fd4(0x10);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cbccf9c,0x2cbcb8a4,0x2cbccee0,0x2cd78584,10,uVar1,unaff_r4,unaff_r5);
    return (undefined4 *)0x0;
  }
  *(undefined1 *)(puVar2 + 2) = 10;
  *puVar2 = 0x200cec50;
  puVar2[1] = puRam200cec54;
  puVar2[3] = &UNK_0c1e47f9;
  *puRam200cec54 = puVar2;
  puRam200cec54 = puVar2;
  return puVar2;
}


