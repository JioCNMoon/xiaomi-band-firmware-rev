// FUN_0c4e8310 @ 0xc4e8310  (thumb)

void FUN_0c4e8310(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  undefined1 auStack_d4 [192];
  
  iVar1 = func_0x0c4c9180();
  puVar2 = *(undefined4 **)(iVar1 + 0x70);
  if ((puVar2 != (undefined4 *)0x0) && (puVar2[1] == 0x50000)) {
    func_0x0c4c8310(param_1);
    func_0x0c4c8268(auStack_d4);
    func_0x0c4c81a8(*puVar2,0x50000,auStack_d4);
  }
  return;
}


