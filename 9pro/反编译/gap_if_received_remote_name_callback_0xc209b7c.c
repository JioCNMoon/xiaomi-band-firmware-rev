// gap_if_received_remote_name_callback @ 0xc209b7c  (thumb)

int gap_if_received_remote_name_callback
              (undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 unaff_r5;
  int unaff_r6;
  int unaff_r7;
  uint unaff_r8;
  int unaff_r9;
  int unaff_r10;
  int *unaff_r11;
  
  while( true ) {
    *(int *)(unaff_r7 + 4) = param_4;
    *(undefined4 *)(unaff_r7 + 8) = param_3;
    *(undefined4 *)(unaff_r7 + 0xc) = unaff_r5;
    func_0x0c0712d4(unaff_r7 + 8,unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(*(int *)(unaff_r7 + 4) + 0x10);
    *(undefined4 *)(unaff_r7 + 0xc) = unaff_r5;
    func_0x0c0712d4(unaff_r7 + 8,unaff_r7 + 0x24);
    if ((((*(int *)(unaff_r7 + 0x5c) == *(int *)(unaff_r7 + 0x88)) &&
         (*(int *)(unaff_r7 + 0x60) == *(int *)(unaff_r7 + 0x8c))) &&
        (*(int *)(unaff_r7 + 100) == *(int *)(unaff_r7 + 0x90))) &&
       (((*(int *)(unaff_r7 + 0x5c) == *(int *)(unaff_r7 + 0x30) &&
         (*(int *)(unaff_r7 + 0x60) == *(int *)(unaff_r7 + 0x34))) &&
        (*(int *)(unaff_r7 + 100) == *(int *)(unaff_r7 + 0x38))))) {
      if (unaff_r10 == unaff_r6) {
        return *(int *)(unaff_r7 + 4);
      }
      unaff_r10 = (int)(short)((short)unaff_r10 + 1);
    }
    param_4 = *(int *)(*(int *)(unaff_r7 + 4) + *unaff_r11);
    if (param_4 == 0) break;
    param_3 = *(undefined4 *)(param_4 + 0xc);
  }
  iVar1 = unaff_r11[2];
  do {
    if (iVar1 == 0) {
      return 0;
    }
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar1 + 0xc);
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    func_0x0c0712d4(unaff_r7 + 8,unaff_r7 + 0x50);
    *(undefined4 *)(unaff_r7 + 8) = *(undefined4 *)(iVar1 + 0x10);
    *(undefined4 *)(unaff_r7 + 0xc) = 0;
    func_0x0c0712d4(unaff_r7 + 8,unaff_r7 + 0x24);
    if (((*(int *)(unaff_r7 + 0x5c) == *(int *)(unaff_r7 + 0x88)) &&
        (*(int *)(unaff_r7 + 0x60) == *(int *)(unaff_r7 + 0x8c))) &&
       ((*(int *)(unaff_r7 + 100) == *(int *)(unaff_r7 + 0x90) &&
        ((((*(int *)(unaff_r7 + 0x5c) != *(int *)(unaff_r7 + 0x30) ||
           (*(int *)(unaff_r7 + 0x60) != *(int *)(unaff_r7 + 0x34))) ||
          (*(int *)(unaff_r7 + 100) != *(int *)(unaff_r7 + 0x38))) &&
         ((unaff_r9 < (int)(uint)(unaff_r8 < *(uint *)(iVar1 + 0x10)) &&
          (*(char *)(iVar1 + 0x14) == '\0')))))))) {
      if (unaff_r10 == unaff_r6) {
        return iVar1;
      }
      unaff_r10 = (int)(short)((short)unaff_r10 + 1);
    }
    iVar1 = *(int *)(iVar1 + *unaff_r11);
  } while( true );
}


