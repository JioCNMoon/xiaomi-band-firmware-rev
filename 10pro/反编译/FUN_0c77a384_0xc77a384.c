// FUN_0c77a384 @ 0xc77a384  (thumb)

void FUN_0c77a384(undefined2 *param_1,undefined1 param_2)

{
  int iVar1;
  
  iVar1 = FUN_0c72afbc(1,0xc);
  *(undefined1 *)(iVar1 + 8) = 1;
  *(undefined1 *)(iVar1 + (uint)*(ushort *)(iVar1 + 2) + 4) = param_2;
  CHARSET_REGISTRY(iVar1,*param_1);
  return;
}


