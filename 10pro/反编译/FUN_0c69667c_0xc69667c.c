// FUN_0c69667c @ 0xc69667c  (thumb)

void FUN_0c69667c(undefined4 param_1,undefined4 param_2)

{
  undefined1 *unaff_r4;
  int unaff_r5;
  ushort unaff_r6;
  int iVar1;
  int unaff_r8;
  undefined4 uStack00000004;
  
  uStack00000004 = param_2;
  FUN_0c696458();
  iVar1 = *(int *)(*(int *)(unaff_r5 + 0x14) + 0x16);
  if (*(short *)(unaff_r8 + 0x10) != 0) {
    do {
      bthci_send(iVar1,0,6);
      unaff_r6 = unaff_r6 + 1;
      iVar1 = iVar1 + 6;
    } while (unaff_r6 < *(ushort *)(unaff_r8 + 0x10));
    if (unaff_r4 == (undefined1 *)0x0) {
      return;
    }
  }
  *unaff_r4 = 0;
  unaff_r4[1] = 0;
  unaff_r4[2] = 0;
  unaff_r4[3] = 0;
  unaff_r4[4] = 0;
  unaff_r4[5] = 0;
  unaff_r4[6] = 0;
  unaff_r4[7] = 0;
  unaff_r4[8] = 0;
  unaff_r4[9] = 0;
  unaff_r4[10] = 0;
  unaff_r4[0xb] = 0;
  unaff_r4[0xc] = 0;
  unaff_r4[0xd] = 0;
  unaff_r4[0xe] = 0;
  unaff_r4[0xf] = 0;
  unaff_r4[0x12] = 0;
  unaff_r4[0x13] = 0;
  return;
}


