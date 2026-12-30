// FUN_0c2246d4 @ 0xc2246d4  (thumb)

void FUN_0c2246d4(void)

{
  int iVar1;
  int iVar2;
  undefined4 in_r3;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  
  iVar1 = iRam200a4038;
  iVar3 = iRam200a393c;
  iVar6 = iRam200a4038;
  do {
    iVar5 = iVar6;
    if (iVar5 == 0) {
      if (iVar1 != 0) {
        for (; iVar3 != 0; iVar3 = *(int *)(iRam200a3938 + iVar3 + 4)) {
          iVar1 = FUN_0c1d7e94(0x200a4034);
          if (iVar1 == 0) {
            FUN_0c06b0e8(3,0x2c69ca09,0x2c69c996,0x2c69e804,in_r3);
            return;
          }
          FUN_0c0675c0(iVar1,*(undefined4 *)(iVar3 + 8),0x80);
          *(byte *)(iVar1 + 0x80) = *(byte *)(iVar3 + 0x14) & 1 | 2 | *(byte *)(iVar1 + 0x80) & 0xfc
          ;
        }
      }
      return;
    }
    iVar6 = *(int *)(iRam200a4034 + iVar5 + 4);
    for (iVar4 = iVar3; iVar4 != 0; iVar4 = *(int *)(iRam200a3938 + iVar4 + 4)) {
      iVar2 = func_0x0c434c78(*(undefined4 *)(iVar4 + 8),iVar5);
      if (iVar2 == 0) {
        *(byte *)(iVar4 + 0x14) = *(byte *)(iVar4 + 0x14) & 0xfe | *(byte *)(iVar5 + 0x80) & 1;
        FUN_0c1d7f98(0x200a3938,iVar4,iVar3);
        iVar3 = *(int *)(iRam200a3938 + iVar4 + 4);
        *(byte *)(iVar5 + 0x80) = *(byte *)(iVar5 + 0x80) | 2;
        break;
      }
    }
  } while( true );
}


