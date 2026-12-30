// FUN_0c3152cc @ 0xc3152cc  (thumb)

void FUN_0c3152cc(undefined4 *param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  
  iVar2 = FUN_0c31058c(param_1,*(undefined2 *)(param_2 + 2),param_3,param_4,param_4);
  if (iVar2 == 0) {
    iVar2 = FUN_0c310a78(param_1);
    if (iVar2 != 0) {
      *(undefined2 *)(iVar2 + 10) = 0xffff;
    }
    (**(code **)(param_1[1] + 0x14))(*param_1,*(undefined2 *)(param_2 + 2));
  }
  else {
    cVar1 = *(char *)(iVar2 + 0xc);
    FUN_0c313cf0(iVar2,*(undefined1 *)(param_2 + 4));
    if (cVar1 == -0x3e) {
      FUN_0c314450(param_1);
    }
  }
  return;
}


