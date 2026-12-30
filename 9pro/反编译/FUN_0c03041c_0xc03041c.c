// FUN_0c03041c @ 0xc03041c  (thumb)

void FUN_0c03041c(int param_1,int param_2,int param_3)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  
  if (param_3 == 0) {
    lVar1 = (longlong)
            ((int)(short)((short)*(undefined4 *)(param_1 + 0x1204) +
                         (short)*(undefined4 *)(param_1 + 0x166c)) *
            (int)(short)*(undefined4 *)(param_2 + 0x18c)) * 0x33;
    iVar3 = (int)((ulonglong)lVar1 >> 0x10);
    if (iVar3 < 3) {
      if (iVar3 < 0) {
        cVar2 = '\0';
        iVar3 = 0;
      }
      else {
        cVar2 = (char)((ulonglong)lVar1 >> 0x10);
        iVar3 = (int)cVar2;
      }
    }
    else {
      iVar3 = 2;
      cVar2 = '\x02';
    }
    *(char *)(param_1 + 0x129d) = cVar2;
    *(int *)(param_2 + 0x78) = (int)*(short *)(iVar3 * 2 + 0x3c02a1f4);
    return;
  }
  *(undefined1 *)(param_1 + 0x129d) = 0;
  *(int *)(param_2 + 0x78) = (int)sRam3c02a1f4;
  return;
}


