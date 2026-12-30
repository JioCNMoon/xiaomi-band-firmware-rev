// FUN_0c1403a8 @ 0xc1403a8  (thumb)

undefined4 FUN_0c1403a8(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 4);
  FUN_0c141b40();
  cVar1 = *(char *)(iVar3 + 0x40);
  if (cVar1 == '\x03') {
    iVar2 = (uint)*(byte *)(iVar3 + 0x24) << 0x1c;
    if (iVar2 < 0) {
      iVar2 = FUN_0c13923c(*(undefined4 *)(iVar3 + 0x90),iVar3 + 0x9c,iVar3 + 0xa0,iVar2,param_4);
      if (iVar2 != 0) {
        *(undefined2 *)(iVar2 + 0x14) = 0x13c0;
        *(undefined **)(iVar2 + 0xc) = &UNK_0c20034d;
        *(int *)(iVar2 + 0x10) = iVar3;
        truncated();
        return 0;
      }
      goto LAB_0c1403f6;
    }
  }
  else if ((cVar1 == '\x04') || (cVar1 == '\x02')) {
    iVar2 = FUN_0c13923c(*(undefined4 *)(iVar3 + 0x90),iVar3 + 0x9c,iVar3 + 0xa0,cVar1,param_4);
    if (iVar2 != 0) {
      *(undefined2 *)(iVar2 + 0x14) = 0x12c0;
      *(undefined **)(iVar2 + 0xc) = &UNK_0c20034d;
      *(int *)(iVar2 + 0x10) = iVar3;
      truncated();
      return 0;
    }
    goto LAB_0c1403f6;
  }
  FUN_0c141b40();
  iVar2 = *(int *)(iVar3 + 0x9c);
  if (iVar2 != 0) {
    do {
      FUN_0c1392cc(*(undefined4 *)(iVar3 + 0x90),iVar2,iVar3 + 0x9c,iVar3 + 0xa0);
      iVar2 = *(int *)(iVar3 + 0x9c);
    } while (iVar2 != 0);
  }
  truncated();
  if ((*(char *)(iVar3 + 0x40) != '\0') && (*(char *)(iVar3 + 0x40) != '\t')) {
    truncated();
    return 0xffffff95;
  }
LAB_0c1403f6:
  truncated();
  return 0;
}


