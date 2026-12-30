// FUN_0c27ac9c @ 0xc27ac9c  (thumb)

int FUN_0c27ac9c(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int unaff_r7;
  int unaff_r9;
  int *unaff_r10;
  char in_ZR;
  
  while (in_ZR == '\0') {
    iVar1 = func_0x0c4c9518();
    if (iVar1 == 0) {
      param_2 = unaff_r10[1];
      break;
    }
    unaff_r10 = unaff_r10 + 2;
    param_2 = *unaff_r10;
    in_ZR = param_2 == 0;
  }
  wakeup_next_send(unaff_r7 + 0x18,0x100,0x2cb4c518);
  iVar1 = FUN_0c25f9e4();
  if (param_2 != unaff_r9) {
    iVar2 = *(int *)(*(int *)(unaff_r7 + 0xc) + 0x14);
    if (iVar2 == 0) goto LAB_0c27acde;
    if (iVar1 == 0) {
      iVar1 = FUN_0c26edb0(0x201036ac,0x2cb4c570);
      iVar2 = 0;
      goto LAB_0c27acde;
    }
  }
  iVar2 = 0;
LAB_0c27acde:
  aod_alarm_cb(iVar2);
  return iVar1;
}


