// FUN_0c7a8d90 @ 0xc7a8d90  (thumb)

void FUN_0c7a8d90(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 in_r3;
  
  iVar1 = iRam20111f40;
  if ((iRam20111f40 != 0) && (*(int *)(iRam20111f40 + 0x60) == 0)) {
    uVar2 = FUN_0c8f7330(0xf0002,&UNK_0c7a90b9,0,0,in_r3);
    *(undefined4 *)(iVar1 + 0x60) = uVar2;
    return;
  }
  return;
}


