// FUN_0c3d4e34 @ 0xc3d4e34  (thumb)

void FUN_0c3d4e34(int param_1,undefined4 param_2)

{
  char cVar1;
  int iVar2;
  undefined1 auStack_1c [4];
  int iStack_18;
  char cStack_14;
  
  if ((*(char **)(param_1 + 0x18) != (char *)0x0) &&
     (cVar1 = **(char **)(param_1 + 0x18), cVar1 == '\0')) {
    iVar2 = FUN_0c2ea4c8();
    iStack_18 = (uint)(iVar2 == 2) * 0x100;
    cStack_14 = cVar1;
    FUN_0c3d4d40(param_2,auStack_1c);
  }
  return;
}


