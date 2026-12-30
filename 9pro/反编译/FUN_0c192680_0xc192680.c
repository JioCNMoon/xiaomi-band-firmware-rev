// FUN_0c192680 @ 0xc192680  (thumb)

void FUN_0c192680(undefined4 param_1,int param_2)

{
  int iVar1;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  
  *(undefined2 *)((int)unaff_r4 + 0x19) = *(undefined2 *)(unaff_r5 + 0x1c);
  iVar1 = FUN_0c1895bc((int)unaff_r4 + *(int *)(param_2 + -0xc) + 4,(int)unaff_r4 + 0x15);
  if (iVar1 != 7) {
    *(undefined4 *)(unaff_r7 + 4) =
         *(undefined4 *)((int)unaff_r4 + *(int *)(*unaff_r4 + -0xc) + 0x540);
    nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c6731d2,0x2c670e35,*(undefined4 *)(unaff_r7 + 4));
  }
  unaff_r4[2] = unaff_r4[2] + 1;
  return;
}


