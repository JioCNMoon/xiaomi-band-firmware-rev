// FUN_0c41820c @ 0xc41820c  (thumb)

void FUN_0c41820c(undefined4 param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  code *pcVar2;
  uint unaff_r4;
  code *unaff_r5;
  int unaff_r7;
  int unaff_r11;
  
  pcVar2 = unaff_r5;
  if ((unaff_r4 & 1) != 0) {
    pcVar2 = *(code **)(unaff_r5 + *(int *)(unaff_r11 + param_2));
  }
  *(int *)(unaff_r7 + 4) = param_2;
  iVar1 = (*pcVar2)();
  if (*(int *)(iVar1 + param_4 * 4 + 0x14) != *(int *)(unaff_r7 + 0x38)) {
    if ((unaff_r4 & 1) != 0) {
      unaff_r5 = *(code **)(unaff_r5 + *(int *)(unaff_r11 + *(int *)(unaff_r7 + 4)));
    }
    iVar1 = (*unaff_r5)();
    *(undefined4 *)(iVar1 + param_4 * 4 + 0x14) = *(undefined4 *)(unaff_r7 + 0x38);
    FUN_0c3ef840();
  }
  return;
}


