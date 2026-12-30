// FUN_0c4b0e50 @ 0xc4b0e50  (thumb)

void FUN_0c4b0e50(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  iVar1 = FUN_0c4b04e4(1);
  if (iVar1 != 0) {
    uVar2 = func_0x0c4349d0();
    puVar3 = param_1 + param_2;
    for (; param_1 != puVar3; param_1 = param_1 + 1) {
      FUN_0c4b098c(1,*param_1);
    }
    (*(code *)0x27f367)(uVar2);
    return;
  }
  return;
}


