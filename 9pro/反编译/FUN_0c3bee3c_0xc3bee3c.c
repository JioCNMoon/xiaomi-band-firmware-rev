// FUN_0c3bee3c @ 0xc3bee3c  (thumb)

int FUN_0c3bee3c(int param_1,int param_2)

{
  short sVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)(short)((short)param_2 + -1);
  if (iVar3 != -1) goto LAB_0c3bee5a;
  sVar1 = *(short *)(param_1 + 0x58);
  if (*(char *)(param_1 + 0x5b) != '\x01') goto LAB_0c3bee5a;
  do {
    iVar3 = (int)(short)(sVar1 + -1);
LAB_0c3bee5a:
    do {
      if ((iVar3 == param_2) || (iVar3 == -1)) {
        return 0;
      }
      iVar2 = *(int *)(*(int *)(param_1 + 0x54) + iVar3 * 4);
      if (*(int *)(iVar2 + 0x18) == 0) {
        return iVar2;
      }
      iVar3 = (int)(short)((short)iVar3 + -1);
    } while ((iVar3 != -1) || (*(char *)(param_1 + 0x5b) != '\x01'));
    sVar1 = *(short *)(param_1 + 0x58);
  } while( true );
}


