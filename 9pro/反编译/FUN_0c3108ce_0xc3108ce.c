// FUN_0c3108ce @ 0xc3108ce  (thumb)

void FUN_0c3108ce(int param_1,char *param_2)

{
  char cVar1;
  int iVar2;
  
  if (((*param_2 == '\0') &&
      (iVar2 = FUN_0c31058c(param_1,*(undefined2 *)(param_2 + 2)), iVar2 != 0)) &&
     (*(char *)(iVar2 + 0xc) == '\x01')) {
    cVar1 = param_2[4];
    *(char *)(iVar2 + 0x2c) = cVar1;
    if (cVar1 == '\0') {
      FUN_0c3107e6(param_1,*(uint *)(param_1 + 0x8c) & 2);
      if (*(int *)(iVar2 + 0x30) != 0) {
        *(undefined2 *)(iVar2 + 0x2e) = 0;
        FUN_0c46a630(param_1,1000,0,8,3);
      }
    }
    else {
      FUN_0c30ec58(param_1);
    }
  }
  return;
}


