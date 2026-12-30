// FUN_0c750078 @ 0xc750078  (thumb)

void FUN_0c750078(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0c737758(0xc);
  if ((((iVar1 == 0) && (*(char *)(param_1 + 5) == '\x06')) && (param_2 == 0)) &&
     ((*(int *)(param_1 + 0xc) != 0 && (*(short *)(*(int *)(param_1 + 0xc) + 6) != 0)))) {
    iVar1 = *piRam2013c118;
    uVar2 = FUN_0c72b270(piRam2013c118,*(undefined4 *)(iVar1 + 0x78),1,&UNK_0c80bced,0,0x2cc81184,1)
    ;
    *(undefined4 *)(iVar1 + 0x88) = uVar2;
    if (*(int *)(iVar1 + 0x78) + 100U < *(uint *)(iVar1 + 0x7c)) {
      uVar2 = FUN_0c72b270(piRam2013c118,*(uint *)(iVar1 + 0x7c),1,&UNK_0c80bd11,0,0x2cc8118c,1);
      *(undefined4 *)(iVar1 + 0x8c) = uVar2;
    }
  }
  FUN_0c74f4fc(param_1,param_2,1);
  iVar1 = *(int *)(*piRam2013c118 + 0x50);
  while ((iVar1 != 0 &&
         (iVar1 = (**(code **)((uint)*(byte *)(iVar1 + 5) * 4 + 0x2cd9fed0))(), iVar1 != 0))) {
    iVar1 = *(int *)(*piRam2013c118 + 0x50);
  }
  return;
}


