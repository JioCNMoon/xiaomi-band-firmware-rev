// onetrack_sidkey_update_2 @ 0xc36f95c  (thumb)

void onetrack_sidkey_update_2(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  FUN_0c36f784(1,0x2cc06454,0x2cc06574,0xd9,0x2cc06474,0x2cc06574);
  iVar1 = FUN_0c3a103c(param_2);
  iVar2 = FUN_0c3a0e88(iVar1,0x2cc0633c);
  iVar3 = iVar2 + 1;
  if (iVar2 == 0) {
    FUN_0c3a0e60(iVar1);
    FUN_0c3793c0();
  }
  if (iVar1 != 0) {
    FUN_0c3a033c(iVar1,0x2cc0633c,iVar3,0);
    return;
  }
  FUN_0ca4ef74(3,0x2cc0b0bc);
  return;
}


