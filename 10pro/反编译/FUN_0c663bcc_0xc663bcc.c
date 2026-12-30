// FUN_0c663bcc @ 0xc663bcc  (thumb)

void FUN_0c663bcc(undefined1 *param_1,ushort *param_2,byte param_3,int param_4)

{
  int iVar1;
  int unaff_r6;
  uint in_r12;
  
  do {
    param_1[1] = param_1[1] + '\x01';
    iVar1 = param_4;
    while( true ) {
      if (*(byte *)(unaff_r6 + 0x143) <= in_r12) {
        *param_1 = 0;
        return;
      }
      param_3 = param_3 + 1;
      in_r12 = (uint)param_3;
      if ((*(char *)(iVar1 + 0x19) == '\0') && ((int)((uint)*(byte *)(iVar1 + 0x2f) << 0x19) < 0))
      break;
      iVar1 = iVar1 + 0x3c;
    }
    *param_2 = *(byte *)(iVar1 + 0x18) | 0x400;
    param_4 = iVar1 + 0x3c;
    *(undefined1 *)(param_2 + 1) = *(undefined1 *)(iVar1 + 0x31);
    *(undefined1 *)((int)param_2 + 3) = *(undefined1 *)(iVar1 + 0x32);
    *(undefined1 *)(param_2 + 2) = *(undefined1 *)(iVar1 + 0x33);
    *(undefined1 *)((int)param_2 + 5) = *(undefined1 *)(iVar1 + 0x34);
    *(undefined1 *)(param_2 + 3) = *(undefined1 *)(iVar1 + 0x38);
    *(undefined1 *)((int)param_2 + 7) = *(undefined1 *)(iVar1 + 0x39);
    param_2 = param_2 + 4;
  } while( true );
}


