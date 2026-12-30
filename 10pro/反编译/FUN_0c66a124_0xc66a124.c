// FUN_0c66a124 @ 0xc66a124  (thumb)

undefined4 FUN_0c66a124(undefined2 param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  
  iVar1 = FUN_0c673a60(param_1);
  if (iVar1 != 0) {
    *(byte *)(unaff_r4 + 0x48) = *(byte *)(unaff_r4 + 0x48) & 0xef;
    *(char *)(unaff_r7 + 0xac) = (char)iVar1;
    FUN_0c662098(0x2d,unaff_r7 + 0xac);
  }
  return 1;
}


