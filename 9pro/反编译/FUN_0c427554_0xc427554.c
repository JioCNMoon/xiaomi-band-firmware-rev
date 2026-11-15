//  @ 0xc427554  (thumb)

void FUN_0c427554(void)

{
  int *piVar1;
  int iVar2;
  int *unaff_r6;
  int unaff_r8;
  bool in_ZR;
  bool in_CY;
  
  if (!in_CY || in_ZR) {
    piVar1 = (int *)func_0x0c4916d8(0x1c);
    piVar1[4] = (int)(piVar1 + 4);
    piVar1[5] = (int)(piVar1 + 4);
    piVar1[2] = unaff_r8;
    piVar1[3] = unaff_r8;
    *piVar1 = (int)piVar1;
    piVar1[1] = (int)piVar1;
    *(short *)(piVar1 + 6) = (short)unaff_r8;
    func_0x0c361aec();
    lvx_notification_remove_message(piVar1);
    iVar2 = unaff_r6[1];
    *(int **)(iVar2 + 4) = piVar1;
    *piVar1 = iVar2;
    piVar1[1] = (int)(unaff_r6 + 1);
    iVar2 = *unaff_r6;
    unaff_r6[1] = (int)piVar1;
    *(short *)(piVar1 + 6) = (short)iVar2;
    *unaff_r6 = iVar2 + 1;
  }
  else {
    func_0x0c35e5e0(3,0x2c711465,0x2c71131f,0x2e9);
    func_0x0c35e5e0(3,0x2c76a9d5,0x2c71131f,0x3bd);
  }
  return;
}


