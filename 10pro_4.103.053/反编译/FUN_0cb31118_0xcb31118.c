// FUN_0cb31118 @ 0xcb31118  (thumb)

void FUN_0cb31118(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  code *pcVar3;
  code *pcVar4;
  
  puVar1 = (undefined4 *)*param_1;
  uVar2 = *puVar1;
  pcVar3 = (code *)puVar1[1];
  pcVar4 = (code *)puVar1[2];
  (*pcVar3)(uVar2,1,0x2ce98a84,0x2cd195f8,param_1);
  (*pcVar3)(uVar2,2,0x2ce98a84,0x2cd19618,param_1);
  FUN_0cb31058(param_1);
  (*pcVar4)(uVar2,param_1,0xa0,0);
  (*pcVar3)(uVar2,1,0x2ce98a84,0x2cd19624,param_1);
  return;
}


