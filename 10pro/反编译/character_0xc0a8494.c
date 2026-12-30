// character @ 0xc0a8494  (thumb)

void character(int param_1)

{
  undefined4 *puVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0xc);
  pcVar2 = (code *)*puVar1;
  uVar3 = puVar1[1];
  FUN_0c0ad4e8();
  FUN_0c0adae4(puVar1);
  (*pcVar2)(uVar3);
  return;
}


