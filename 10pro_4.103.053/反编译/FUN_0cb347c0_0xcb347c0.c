// FUN_0cb347c0 @ 0xcb347c0  (thumb)

void FUN_0cb347c0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  code *pcVar4;
  
  puVar1 = *(undefined4 **)(param_1 + 8);
  uVar2 = *puVar1;
  pcVar3 = (code *)puVar1[1];
  pcVar4 = (code *)puVar1[2];
  (*pcVar3)(uVar2,1,0x2ce98f94,0x2cd1a550,param_1);
  (*pcVar3)(uVar2,2,0x2ce98f94,0x2cd19618,param_1);
  FUN_0cb344f6(param_1);
  (*pcVar4)(uVar2,param_1,0x20,0);
  (*pcVar3)(uVar2,1,0x2ce98f94,0x2cd1a56c,param_1);
  return;
}


