// FUN_0c4763a8 @ 0xc4763a8  (thumb)

void FUN_0c4763a8(undefined1 param_1,int param_2)

{
  undefined2 *puVar1;
  
  if ((param_2 != 0) && (puVar1 = (undefined2 *)FUN_0c10e820(0x10), puVar1 != (undefined2 *)0x0)) {
    *(undefined1 *)(puVar1 + 6) = param_1;
    *puVar1 = 0x117;
    *(int *)(puVar1 + 4) = param_2;
    FUN_0c1166b8();
  }
  return;
}


