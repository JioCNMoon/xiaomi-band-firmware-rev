// on_reminder_backpress @ 0xc0fb10c  (thumb)

void on_reminder_backpress(undefined4 param_1,undefined4 param_2,uint param_3,int param_4)

{
  int iVar1;
  byte bVar2;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int unaff_r9;
  int unaff_r10;
  
  while( true ) {
    bVar2 = (byte)param_4;
    iVar1 = FUN_0c0f745e();
    if (iVar1 < unaff_r9) {
      bVar2 = *(byte *)(unaff_r8 + 0xd);
      param_3 = (uint)*(byte *)(unaff_r6 + 0xd);
    }
    unaff_r5 = unaff_r5 + 1;
    if (iVar1 < unaff_r9) {
      *(byte *)(unaff_r8 + 0xd) = bVar2 | (byte)param_3;
    }
    *(undefined1 *)(unaff_r8 + 0xc) = *(undefined1 *)(unaff_r6 + 0xc);
    if (*(int *)(unaff_r10 + 0x10) <= unaff_r5) break;
    param_4 = *(int *)(unaff_r10 + 0xc);
    unaff_r8 = param_4 + unaff_r5 * 0x10;
    unaff_r9 = FUN_0c0f745e();
  }
  return;
}


