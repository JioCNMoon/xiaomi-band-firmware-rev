// FUN_0c734f5a @ 0xc734f5a  (thumb)

void FUN_0c734f5a(int param_1,int param_2)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0c73af4c(param_1,*(undefined2 *)(param_2 + 2));
  if ((iVar2 != 0) && (*(char *)(iVar2 + 0xc) == '\x01')) {
    cVar1 = *(char *)(param_2 + 4);
    *(char *)(iVar2 + 0x2c) = cVar1;
    if (cVar1 == '\0') {
      FUN_0c73b714(param_1,*(uint *)(param_1 + 0x8c) & 2);
      if (*(int *)(iVar2 + 0x30) != 0) {
        *(undefined2 *)(iVar2 + 0x2e) = 0;
        FUN_0c735800(param_1,0x2cc2d604,1000,0,8,3);
      }
    }
    else {
      FUN_0c73ae20(param_1);
    }
  }
  return;
}


