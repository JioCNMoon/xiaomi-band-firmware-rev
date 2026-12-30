// FUN_0c3bee8a @ 0xc3bee8a  (thumb)

int FUN_0c3bee8a(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (int)(short)((short)param_2 + 1);
  if ((iVar1 == *(short *)(param_1 + 0x58)) && (iVar1 = *(byte *)(param_1 + 0x5b) - 1, iVar1 != 0))
  {
    iVar1 = -1;
  }
  do {
    iVar2 = iVar1;
    do {
      do {
        if ((iVar2 == param_2) || (iVar2 == -1)) {
          return 0;
        }
        iVar1 = *(int *)(*(int *)(param_1 + 0x54) + iVar2 * 4);
        if (*(int *)(iVar1 + 0x18) == 0) {
          return iVar1;
        }
        iVar2 = (int)(short)((short)iVar2 + 1);
      } while (iVar2 != *(short *)(param_1 + 0x58));
      iVar1 = -1;
      iVar2 = 0;
    } while (*(char *)(param_1 + 0x5b) == '\x01');
  } while( true );
}


