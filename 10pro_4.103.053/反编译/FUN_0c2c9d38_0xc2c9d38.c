// FUN_0c2c9d38 @ 0xc2c9d38  (thumb)

undefined4 FUN_0c2c9d38(int param_1,undefined4 param_2,int *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar4 = *(int *)(param_1 + 8);
  iVar2 = FUN_0c297234(*(undefined4 *)(param_1 + 4));
  if (iVar2 == -1) {
    return 0;
  }
  cVar1 = *(char *)(iVar4 + 1);
  *param_3 = iVar2;
  if (cVar1 == '\x03') {
    uVar3 = 0x10000;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}


