// FUN_0c73d204 @ 0xc73d204  (thumb)

void FUN_0c73d204(int param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0xc);
  if (iVar3 != 0) {
    puVar1 = (undefined4 *)func_0x0c595db0(param_2);
    if (puVar1 == (undefined4 *)0x0) {
      uVar2 = 0;
    }
    else {
      uVar2 = *puVar1;
    }
    *(undefined4 *)(iVar3 + 0x3c) = uVar2;
  }
  return;
}


