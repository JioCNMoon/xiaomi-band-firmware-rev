// FUN_0c33917e @ 0xc33917e  (thumb)

void FUN_0c33917e(int *param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  int iVar2;
  
  puVar1 = (undefined4 *)*param_1;
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = puVar1[1];
    if ((code *)*puVar1 != (code *)0x0) {
      (*(code *)*puVar1)(param_1,*param_3,param_2);
    }
    if (iVar2 == 0) {
      FUN_0c070790(*param_3);
    }
  }
  return;
}


