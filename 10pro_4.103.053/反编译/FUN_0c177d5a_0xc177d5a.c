// FUN_0c177d5a @ 0xc177d5a  (thumb)

int FUN_0c177d5a(int param_1,undefined4 param_2,undefined4 param_3,byte param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  int iVar5;
  
  iVar1 = 0;
  iVar5 = 0;
  do {
    while( true ) {
      iVar2 = iVar1;
      iVar3 = iVar5 + 1;
      bVar4 = *(byte *)(param_1 + iVar3);
      if ((param_4 & 0x80) != 0) break;
LAB_0c177d6c:
      iVar1 = iVar2 + 1;
      iVar5 = iVar3;
      param_4 = bVar4;
      if (bVar4 == 0) goto LAB_0c177ddc;
    }
    if ((param_4 & 0xe0) != 0xc0) {
      if ((param_4 & 0xf0) == 0xe0) {
        if ((bVar4 & 0xc0) == 0x80) {
          iVar3 = iVar5 + 2;
          bVar4 = *(byte *)(param_1 + iVar3);
          if ((bVar4 & 0xc0) == 0x80) {
            iVar3 = iVar5 + 3;
            bVar4 = *(byte *)(param_1 + iVar3);
          }
        }
      }
      else if (((param_4 & 0xf8) == 0xf0) && ((bVar4 & 0xc0) == 0x80)) {
        iVar3 = iVar5 + 2;
        bVar4 = *(byte *)(param_1 + iVar3);
        if ((bVar4 & 0xc0) == 0x80) {
          iVar3 = iVar5 + 3;
          bVar4 = *(byte *)(param_1 + iVar3);
          if ((bVar4 & 0xc0) == 0x80) {
            iVar3 = iVar5 + 4;
            bVar4 = *(byte *)(param_1 + iVar3);
          }
        }
      }
      goto LAB_0c177d6c;
    }
    if ((bVar4 & 0xc0) != 0x80) goto LAB_0c177d6c;
    iVar5 = iVar5 + 2;
    param_4 = *(byte *)(param_1 + iVar5);
    iVar1 = iVar2 + 1;
  } while (param_4 != 0);
LAB_0c177ddc:
  return iVar2 + 1;
}


