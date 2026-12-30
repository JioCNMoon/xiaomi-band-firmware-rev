// FUN_0c308588 @ 0xc308588  (thumb)

void FUN_0c308588(int param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 8);
  FUN_0c308564();
  uVar2 = *(undefined4 *)(param_1 + 0x1c);
  FUN_0c308538(uVar2);
  if ((iVar3 != 0) && (pcVar1 = *(code **)(iVar3 + 0x54), pcVar1 != (code *)0x0)) {
    (*pcVar1)(param_1);
  }
  FUN_0c3073e2(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x1c) = 0;
  FUN_0c308538(uVar2);
  return;
}


