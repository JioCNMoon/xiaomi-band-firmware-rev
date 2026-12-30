// FUN_0c082000 @ 0xc082000  (thumb)

int FUN_0c082000(undefined1 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0c0adabc(0x24);
  *(undefined1 *)(iVar1 + 1) = param_1;
  FUN_0c0a82bc(iVar1 + 4,8,1);
  FUN_0c0a82bc(iVar1 + 0x14,8);
  return iVar1;
}


