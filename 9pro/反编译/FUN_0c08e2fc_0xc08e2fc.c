//  @ 0xc08e2fc  (thumb)

undefined4 FUN_0c08e2fc(int param_1)

{
  int iVar1;
  undefined4 *puVar2;
  
  iVar1 = func_0x0c2ffe20(*(undefined4 *)(param_1 + 8));
  if (iVar1 != -1) {
    if (*(int *)(param_1 + 0xc) < 0) {
      return 0;
    }
    iVar1 = func_0x0c2fdba4();
    if (iVar1 == 0) {
      *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
      return 0;
    }
  }
  puVar2 = (undefined4 *)func_0x0c064120();
  *(undefined4 *)(param_1 + 0x14) = *puVar2;
  return 0xfffffffe;
}


