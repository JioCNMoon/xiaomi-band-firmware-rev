//  @ 0xc3e616c  (thumb)

void FUN_0c3e616c(undefined4 param_1)

{
  undefined4 *puVar1;
  
  puVar1 = (undefined4 *)FUN_0c3e4d40(param_1,1);
  func_0x0c108804(param_1,*puVar1);
  func_0x0c106ea8(param_1);
  func_0x0c109c44(param_1,0xfff0b9d8);
  *(undefined1 *)((int)puVar1 + 5) = 1;
  func_0x0c1bb6dc(*puVar1);
  *puVar1 = 0;
  return;
}


