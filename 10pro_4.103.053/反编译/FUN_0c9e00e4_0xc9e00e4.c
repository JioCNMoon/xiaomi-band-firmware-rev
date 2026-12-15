// FUN_0c9e00e4 @ 0xc9e00e4  (thumb)

void FUN_0c9e00e4(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  iVar1 = FUN_0c9df6e8(1);
  if (iVar1 != 0) {
    uVar2 = func_0x0cbbb2f8();
    puVar3 = param_1 + param_2;
    for (; param_1 != puVar3; param_1 = param_1 + 1) {
      FUN_0c9dfbd4(1,*param_1);
    }
    (*(code *)0x2a2e0b)(uVar2);
    return;
  }
  return;
}


