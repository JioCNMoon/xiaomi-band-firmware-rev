// FUN_0c641494 @ 0xc641494  (thumb)

void FUN_0c641494(undefined1 param_1,undefined1 param_2)

{
  int iVar1;
  undefined1 auStack_f8 [64];
  undefined1 auStack_b8 [2];
  undefined1 uStack_b6;
  undefined1 uStack_b5;
  undefined1 uStack_32;
  undefined1 uStack_31;
  
  func_0x0c4c8980(auStack_b8,0,0xa0);
  uStack_32 = 1;
  uStack_b6 = 1;
  uStack_b5 = param_1;
  uStack_31 = param_2;
  iVar1 = FUN_0c9fdf38(9,0xb,auStack_b8,0xa0,auStack_f8,0x40);
  if (iVar1 == 0) {
    return;
  }
  FUN_0c648a1c(0xb,auStack_f8,iVar1);
  return;
}


