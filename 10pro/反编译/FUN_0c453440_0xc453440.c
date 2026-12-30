// FUN_0c453440 @ 0xc453440  (thumb)

void FUN_0c453440(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = func_0x0c4c9050(0x200d0ca4);
  iVar2 = func_0x0c4c9050(0x200d0cbc);
  if (iVar1 == 0) {
    return;
  }
  do {
    while (iVar3 = func_0x0c4c8810(0x200d0ca4,iVar1), iVar5 = iVar2, iVar2 == 0) {
LAB_0c4534aa:
      iVar1 = iVar3;
      if (iVar3 == 0) goto joined_r0x0c4534ae;
    }
    do {
      iVar4 = func_0x0c4c9518(*(undefined4 *)(iVar5 + 8),iVar1);
      if (iVar4 == 0) {
        *(byte *)(iVar5 + 0x14) = *(byte *)(iVar5 + 0x14) & 0xfe | *(byte *)(iVar1 + 0x80) & 1;
        func_0x0c4c8f20(0x200d0cbc,iVar5,iVar2);
        iVar2 = func_0x0c4c8810(0x200d0cbc,iVar5);
        *(byte *)(iVar1 + 0x80) = *(byte *)(iVar1 + 0x80) | 2;
        goto LAB_0c4534aa;
      }
      iVar5 = func_0x0c4c8810(0x200d0cbc,iVar5);
    } while (iVar5 != 0);
    iVar1 = iVar3;
  } while (iVar3 != 0);
joined_r0x0c4534ae:
  while( true ) {
    if (iVar2 == 0) {
      return;
    }
    iVar1 = func_0x0c4c91a0(0x200d0ca4);
    if (iVar1 == 0) break;
    FUN_0c130bd8(iVar1,*(undefined4 *)(iVar2 + 8),0x7f);
    *(byte *)(iVar1 + 0x80) = *(byte *)(iVar2 + 0x14) & 1 | 2 | *(byte *)(iVar1 + 0x80) & 0xfc;
    iVar2 = func_0x0c4c8810(0x200d0cbc,iVar2);
  }
  FUN_0c130d20(3,0x2cb99c54,0x2cb999d0,0x2cd1fe50);
  return;
}


