// FUN_0c8ae4d8 @ 0xc8ae4d8  (thumb)

undefined4 FUN_0c8ae4d8(undefined4 param_1,int param_2,int param_3,int param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  
  cVar1 = *(char *)(param_3 + 8);
  if (cVar1 != '\x03') {
    if (*(uint *)(param_3 + 0xc) <= (*(uint *)(param_2 + 0x10) & 0xff)) {
      FUN_0ca4ef40(3,0,0x2ccc57f0,0x2cc66bd0,0x2cdfc5a8);
      return 0xffffffff;
    }
    if ((cVar1 != '\x04') && (cVar1 == '\a')) {
      FUN_0ca4ef40(3,0,0x2ccc5974,0x2cc66bd0,0x2cdfc5a8);
      return 0;
    }
  }
  if (param_4 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc5f58,0x2cc66bd0,0x2cdfc590);
  }
  else {
    iVar3 = *(int *)(param_3 + 0x14);
    if (iVar3 != 0) {
      iVar2 = *(int *)(param_4 + 8);
      if ((iVar2 == 0) || (iVar3 == iVar2)) {
        *(int *)(param_4 + 8) = iVar3;
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccc5f80,0x2cc66bd0,0x2cdfc590,iVar2,iVar3);
        if (*(uint *)(param_3 + 0x14) < *(uint *)(param_4 + 8)) {
          *(uint *)(param_4 + 8) = *(uint *)(param_3 + 0x14);
        }
      }
    }
  }
  return 0;
}


