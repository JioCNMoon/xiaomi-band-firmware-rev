// FUN_0c727b6c @ 0xc727b6c  (thumb)

undefined4 FUN_0c727b6c(void)

{
  int in_r3;
  undefined4 *unaff_r7;
  
  if (*(char *)(in_r3 + 0x14) == '\0') {
    *(undefined1 *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a4) = 1;
    *(undefined1 *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a5) = 1;
  }
  else {
    *(char *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a5) =
         *(char *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a5) + '\x01';
  }
  if (*(char *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a4) == '\x01') {
    *(undefined4 *)*unaff_r7 =
         *(undefined4 *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a0);
  }
  else {
    FUN_0c727580(*(undefined1 *)((int)unaff_r7 + 0xf),unaff_r7[1],unaff_r7 + 5);
    *(undefined4 *)*unaff_r7 = unaff_r7[5];
    *(undefined4 *)((uint)*(byte *)((int)unaff_r7 + 0xf) * 0x18 + 0x201396a0) = unaff_r7[5];
  }
  return 0;
}


