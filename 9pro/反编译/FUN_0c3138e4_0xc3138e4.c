// FUN_0c3138e4 @ 0xc3138e4  (thumb)

void FUN_0c3138e4(int param_1,char *param_2)

{
  int iVar1;
  char cVar2;
  
  if (param_2 != (char *)0x0) {
    cVar2 = param_2[1];
    if (cVar2 != '\0') {
      cVar2 = '\x01';
    }
    *(char *)(param_1 + 0x149) = cVar2;
    iVar1 = FUN_0c310d30(param_1,*(undefined2 *)(param_2 + 2));
    if (iVar1 != 0) {
      if (*param_2 != '\0') {
        FUN_0c3134ac(param_1,iVar1,0,0,*param_2,0x70);
        return;
      }
      FUN_0c3105b4(param_1);
    }
    FUN_0c312884(param_1);
  }
  return;
}


