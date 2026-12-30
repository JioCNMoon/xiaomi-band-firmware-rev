// FUN_0c454600 @ 0xc454600  (thumb)

void FUN_0c454600(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if ((*(uint *)(iVar1 + 0x89c) & 0xfffeffff) == 2) {
    iVar2 = 100;
  }
  else {
    iVar2 = 0x49;
  }
  FUN_0c4567c4(iVar1,0,*(undefined4 *)(iVar1 + 0x8ac),iVar2,0,
               iVar2 * ((*(int *)(iVar1 + 0x70) + *(int *)(iVar1 + 0x6c) + *(int *)(iVar1 + 0x7c)) -
                       *(int *)(iVar1 + 0x74)),&UNK_0c5159f5,0,&UNK_0c51458d);
  return;
}


