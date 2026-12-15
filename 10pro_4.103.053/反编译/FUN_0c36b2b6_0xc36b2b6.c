// FUN_0c36b2b6 @ 0xc36b2b6  (thumb)

void FUN_0c36b2b6(void)

{
  undefined2 uVar1;
  undefined4 uVar2;
  undefined4 *in_r3;
  undefined4 *unaff_r4;
  
  uVar2 = *unaff_r4;
  uVar1 = *(undefined2 *)(unaff_r4 + 1);
  *in_r3 = 0x200d3f60;
  in_r3[1] = puRam200d3f64;
  in_r3[2] = uVar2;
  *(undefined2 *)(in_r3 + 3) = uVar1;
  *(undefined2 *)((int)in_r3 + 0xe) = 0x17;
  *puRam200d3f64 = in_r3;
  puRam200d3f64 = in_r3;
  return;
}


