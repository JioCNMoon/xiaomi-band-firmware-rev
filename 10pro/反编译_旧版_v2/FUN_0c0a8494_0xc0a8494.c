// FUN_0c0a8494 @ 0xc0a8494  (FUN_0c3a2658)

void FUN_0c0a8494(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  pcVar2 = (code *)*puVar1;
  uVar3 = puVar1[1];
  func_0x0c0ad4e8();
  func_0x0c0adae4(puVar1);
  (*pcVar2)(uVar3);
  return;
}


