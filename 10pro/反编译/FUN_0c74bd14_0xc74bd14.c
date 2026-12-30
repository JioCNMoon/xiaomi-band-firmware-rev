// FUN_0c74bd14 @ 0xc74bd14  (thumb)

void FUN_0c74bd14(void)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *piRam2013c118;
  FUN_0c739804(1,0,0);
  uVar1 = FUN_0c72b270(piRam2013c118,*(int *)(iVar2 + 0x78) * 10,1,&UNK_0c80bced,0,0x2cc81184,1);
  *(undefined4 *)(iVar2 + 0x88) = uVar1;
  uVar1 = FUN_0c72b270(piRam2013c118,*(int *)(iVar2 + 0x7c) * 0x500,1,&UNK_0c80bd11,0,0x2cc8118c,1);
  *(undefined4 *)(iVar2 + 0x8c) = uVar1;
  return;
}


