// FUN_0c2389f4 @ 0xc2389f4  (thumb)

void FUN_0c2389f4(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  bool bVar5;
  
  iVar2 = 0;
  while( true ) {
    if (*(int *)(param_1 + 0x10) <= iVar2) {
      iVar2 = param_2 * 0x1c + param_1;
      bVar4 = *(byte *)(iVar2 + 0x1c) ^ 1;
      *(byte *)(iVar2 + 0x1c) = bVar4;
      iVar2 = FUN_0c06b0e8(6,0x2c6a564b,0x2c6a5183,0x2c6a81cc,param_2,bVar4);
      if (bVar4 != 0) {
        iVar3 = 0;
        iVar1 = *(int *)(param_1 + 0x10);
        while (iVar3 < iVar1) {
          bVar5 = param_2 != iVar3;
          if (bVar5) {
            iVar2 = iVar3 * 0x1c;
          }
          iVar3 = iVar3 + 1;
          if (bVar5) {
            *(undefined1 *)(param_1 + 0x1c + iVar2) = 0;
          }
        }
      }
      return;
    }
    if ((param_2 == iVar2) && (*(char *)(param_1 + 0x1c + param_2 * 0x1c) != '\0')) break;
    iVar2 = iVar2 + 1;
  }
  FUN_0c06b0e8(6,0x2c6a5637,0x2c6a5183,0x2c6a84b7,param_2);
  return;
}


