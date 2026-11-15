// pad_left @ 0xc3b433c  (thumb)

undefined4 pad_left(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = iRam200cbc6c;
  do {
    if (iVar2 == 0x200cbc68) {
      return 0;
    }
    iVar3 = 0;
    if (param_1 == 4) {
      iVar4 = *(int *)(iVar2 + 0x14);
      iVar5 = *(int *)(iVar2 + 0x18);
    }
    else {
      iVar4 = *(int *)(iVar2 + 0xc);
      iVar5 = *(int *)(iVar2 + 0x10);
    }
    for (; iVar4 != iVar3; iVar3 = iVar3 + 1) {
      uVar1 = *(uint *)(iVar5 + iVar3 * 4);
      if (((uVar1 / 10000 == *(int *)(param_2 + 0x14) + 0x76cU) &&
          ((uVar1 % 10000) / 100 == *(int *)(param_2 + 0x10) + 1U)) &&
         (uVar1 % 100 == *(uint *)(param_2 + 0xc))) {
        return 1;
      }
    }
    iVar2 = *(int *)(iVar2 + 4);
  } while( true );
}


