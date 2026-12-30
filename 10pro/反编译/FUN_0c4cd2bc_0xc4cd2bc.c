// FUN_0c4cd2bc @ 0xc4cd2bc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4cd2bc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_110 [260];
  
  if (*(undefined4 **)(param_1 + 8) == (undefined4 *)0x0) {
    FUN_0c130d20(4,0x2cbb53f8,0x2cb7aa24,0x2cd28348);
    return;
  }
  uVar2 = **(undefined4 **)(param_1 + 8);
  FUN_0c514190(uVar2,auStack_110,0x100);
  iVar1 = FUN_0c135784(auStack_110,0);
  if (iVar1 == 0) {
    FUN_0c130d20(6,0x2cbb543c,0x2cb7aa24,0x2cd28348,auStack_110);
    binary_parse_get_animation(auStack_110);
    func_0x0c4c90d0(auStack_110);
    return;
  }
  FUN_0c130d20(6,_FUN_0c4cd338,0x2cb7aa24,0x2cd28348,uVar2);
  return;
}


