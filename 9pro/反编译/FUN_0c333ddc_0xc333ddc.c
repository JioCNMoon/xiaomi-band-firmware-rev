// FUN_0c333ddc @ 0xc333ddc  (thumb)

void FUN_0c333ddc(int *param_1)

{
  int iVar1;
  
  for (iVar1 = *param_1; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
    if (*(char *)(iVar1 + 0xf) == '\0') {
      FUN_0c331c10(param_1,iVar1,0x82,0xf);
      FUN_0c333d54(param_1,0x80ef,*(undefined1 *)(iVar1 + 0xe));
      *(undefined1 *)(iVar1 + 0xf) = 2;
    }
  }
  return;
}


