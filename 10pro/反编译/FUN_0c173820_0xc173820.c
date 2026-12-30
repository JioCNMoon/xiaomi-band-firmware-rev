// FUN_0c173820 @ 0xc173820  (thumb)

void FUN_0c173820(undefined1 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  
  iVar1 = FUN_0c172e88(1);
  if (iVar1 != 0) {
    uVar2 = func_0x0c4c8818();
    puVar3 = param_1 + param_2;
    for (; param_1 != puVar3; param_1 = param_1 + 1) {
      FUN_0c173338(1,*param_1);
    }
    (*(code *)0x29cf13)(uVar2);
    return;
  }
  return;
}


