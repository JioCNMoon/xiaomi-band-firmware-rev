//  @ 0xc358f40  (thumb)

void FUN_0c358f40(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 *puVar3;
  int *piVar4;
  undefined1 auStack_110 [256];
  
  iVar1 = func_0x0c434c78(param_1,0x2c62b00f);
  if (((iVar1 != 0) && (iVar1 = func_0x0c434c78(param_1,0x2c65f041), iVar1 != 0)) &&
     (iVar1 = func_0x0c06e7a6(param_1,0), iVar1 != 0)) {
    if (*(int *)(param_2 + 0x48) == 1) {
      func_0x0c0675c0(auStack_110,param_1,0xff);
      puVar2 = (undefined1 *)func_0x0c066682(auStack_110,0x2f);
      if (puVar2 == (undefined1 *)0x0) {
        return;
      }
      *puVar2 = 0;
      FUN_0c358f40(auStack_110,param_2);
    }
    iVar1 = func_0x0c2fe248(param_1,0x1ff);
    if (iVar1 != 0) {
      puVar3 = (undefined4 *)func_0x0c064120();
      func_0x0c35e5e0(3,0x2c70b115,0x2c70b108,0x2dd,param_1,*puVar3);
      piVar4 = (int *)func_0x0c064120();
      *(int *)(param_2 + 0x44) = -*piVar4;
    }
  }
  return;
}


