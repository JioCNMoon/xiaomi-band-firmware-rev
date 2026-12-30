// FUN_0c71ef8c @ 0xc71ef8c  (thumb)

short FUN_0c71ef8c(undefined4 param_1)

{
  short sVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  iVar2 = FUN_0c717e94();
  if (iVar2 == 0) {
    iVar2 = FUN_0c714708(0x2cc22214);
    if (iVar2 != 0) {
      FUN_0c6427d0(0x2cc26408,0x2cd9e938,param_1);
    }
    return 0;
  }
  iVar2 = FUN_0c71f914(iVar2 + 0x174,1);
  iVar4 = *(int *)(iVar2 + 0x74);
  FUN_0c642828(*(undefined4 *)(iVar4 + 0xf0));
  iVar3 = *(int *)(iVar2 + 0x6c);
  if (iVar2 + 0x68 != iVar3) {
    sVar1 = 0;
    do {
      iVar3 = *(int *)(iVar3 + 4);
      sVar1 = sVar1 + 1;
    } while (iVar2 + 0x68 != iVar3);
    FUN_0c642850(*(undefined4 *)(iVar4 + 0xf0));
    return sVar1;
  }
  FUN_0c642850(*(undefined4 *)(iVar4 + 0xf0));
  return 0;
}


