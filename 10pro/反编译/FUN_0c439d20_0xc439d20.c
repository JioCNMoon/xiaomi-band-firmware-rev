// FUN_0c439d20 @ 0xc439d20  (thumb)

void FUN_0c439d20(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 auStack_18 [8];
  
  FUN_0c130d20(6,0x2cb9495c,0x2cb9406c,0x2cd1e5a0);
  if (param_2 != 0) {
    FUN_0c131664(auStack_18);
    iVar1 = FUN_0c134990(auStack_18);
    if (iVar1 != 0) {
      FUN_0c12a8bc(0x2010f948,0x20,0x2cb949c4,*(int *)(iVar1 + 0x14) + 0x76c,*(int *)(iVar1 + 0x10) + 1,
         *(undefined4 *)(iVar1 + 0xc));
    }
    iVar1 = func_0x0c4c9518(0x2010f948,0x2010f928);
    if (iVar1 != 0) {
      func_0x0c4c8a30(param_2);
      return;
    }
  }
  return;
}


