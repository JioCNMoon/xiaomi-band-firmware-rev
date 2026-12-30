// FUN_0c4049a8 @ 0xc4049a8  (thumb)

void FUN_0c4049a8(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  uint unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  
  iVar1 = unaff_r9 * param_2 >> 8;
  unaff_r7[7] = param_4 >> 8;
  iVar2 = -(param_4 >> 8);
  unaff_r7[5] = iVar1;
  unaff_r7[6] = iVar1;
  *unaff_r7 = iVar2;
  unaff_r7[1] = iVar2;
  unaff_r7[3] = iVar2;
  unaff_r7[4] = iVar2;
  unaff_r7[2] = iVar1;
  if (unaff_r8 == 3) {
    unaff_r7[1] = 0;
    unaff_r7[3] = 0;
    unaff_r7[5] = 0;
    unaff_r7[7] = 0;
  }
  else if (unaff_r8 == 4) {
    func_0x0c4c8980();
  }
  else if (unaff_r8 == 2) {
    *unaff_r7 = 0;
    unaff_r7[2] = 0;
    unaff_r7[4] = 0;
    unaff_r7[6] = 0;
  }
  if (unaff_r4 < 0x21) {
    switch(unaff_r4) {
    case 1:
    case 4:
    case 0x10:
      goto LAB_0c404a42;
    case 2:
    case 0x20:
      if (unaff_r6 != 0) {
        iVar2 = unaff_r7[unaff_r6 * 2 + 3];
        *unaff_r5 = unaff_r7[unaff_r6 * 2 + 2];
        unaff_r5[1] = iVar2;
        return;
      }
      iVar2 = unaff_r7[1];
      *unaff_r5 = *unaff_r7;
      unaff_r5[1] = iVar2;
      return;
    default:
LAB_0c404a18:
      FUN_0c130d20(4,0x2cb88cfc,0x2cb88cf0,0x2cd1a05c);
      *unaff_r5 = 0;
      unaff_r5[1] = 0;
      return;
    case 8:
      if (unaff_r6 == 2) {
        iVar2 = unaff_r7[6];
        iVar1 = unaff_r7[7];
      }
      else {
        iVar2 = unaff_r7[unaff_r6 * 2];
        iVar1 = (unaff_r7 + unaff_r6 * 2)[1];
      }
      *unaff_r5 = iVar2;
      unaff_r5[1] = iVar1;
      return;
    }
  }
  if ((unaff_r4 != 0x40) && (unaff_r4 != 0x80)) goto LAB_0c404a18;
LAB_0c404a42:
  iVar2 = unaff_r7[unaff_r6 * 2 + 1];
  *unaff_r5 = unaff_r7[unaff_r6 * 2];
  unaff_r5[1] = iVar2;
  return;
}


