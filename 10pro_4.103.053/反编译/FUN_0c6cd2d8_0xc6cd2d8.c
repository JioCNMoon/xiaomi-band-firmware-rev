// FUN_0c6cd2d8 @ 0xc6cd2d8  (thumb)

void FUN_0c6cd2d8(int *param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *param_1;
  if ((*(uint *)(iVar1 + 0x8c0) & 0xfffeffff) == 2) {
    iVar2 = 100;
  }
  else {
    iVar2 = 0x49;
  }
  FUN_0c6cf9ec(iVar1,0,*(undefined4 *)(iVar1 + 0x8d0),iVar2,0,
               iVar2 * ((*(int *)(iVar1 + 0x90) + *(int *)(iVar1 + 0x8c) + *(int *)(iVar1 + 0xa0)) -
                       *(int *)(iVar1 + 0x94)),&UNK_0c6ce2f9,0,0xc6cd261);
  return;
}


