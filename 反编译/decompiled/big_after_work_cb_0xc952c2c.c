/* big_after_work_cb @ 0xc952c2c */

void big_after_work_cb(void)

{
  undefined4 uVar1;
  int unaff_r4;
  int unaff_r7;
  int iVar2;
  float in_s13;
  float in_s14;
  int iVar3;
  int iVar4;
  float in_s15;
  undefined8 uVar5;
  
  *(float *)(unaff_r4 + 800) = in_s13;
  *(float *)(unaff_r4 + 0x328) = in_s14 * in_s15;
  *(float *)(unaff_r4 + 0x32c) = in_s13 * in_s15;
  if ((*(char *)(unaff_r4 + 0x2c7) == '\0') ||
     ((uint)(*(int *)(unaff_r4 + 0x26c) - *(int *)(unaff_r4 + 0x268)) < 9)) {
    if (*(char *)(unaff_r4 + 0x2cc) == '\0') {
      uVar1 = func_0x0ca00acc();
      uVar5 = CONCAT44(uVar1,in_s14 * in_s15);
      uVar1 = *(undefined4 *)(unaff_r4 + 0x25c);
      if (*(char *)(unaff_r4 + 0x2cc) == '\0') goto code_r0x0c952c48;
code_r0x0c952bea:
      uVar1 = func_0x0ca0131c();
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
    }
    else {
      uVar1 = func_0x0ca0104c(*(undefined4 *)(unaff_r4 + 0x25c));
      uVar5 = CONCAT44(uVar1,in_s13 * in_s15);
      uVar1 = *(undefined4 *)(unaff_r4 + 0x25c);
      if (*(char *)(unaff_r4 + 0x2cc) != '\0') goto code_r0x0c952bea;
code_r0x0c952c48:
      uVar1 = func_0x0ca0054c(uVar1);
      *(undefined4 *)(unaff_r7 + 4) = uVar1;
    }
    if (((float)(longlong)(int)((ulonglong)uVar5 >> 0x20) - (float)uVar5 <= 0.0) ||
       ((float)(longlong)*(int *)(unaff_r7 + 4) + (float)uVar5 <= 0.0)) goto code_r0x0c952c50;
    if (*(float *)(unaff_r4 + 0x31c) != 0.0) goto code_r0x0c952b5e;
  }
  else if (in_s14 != 0.0) goto code_r0x0c952b5e;
  if (*(float *)(unaff_r4 + 800) != 0.0) {
code_r0x0c952b5e:
    iVar3 = (int)*(float *)(unaff_r4 + 0x328);
    iVar4 = (int)*(float *)(unaff_r4 + 0x32c);
    iVar2 = *(int *)(unaff_r4 + 0x25c);
    if (iVar3 != 0 || iVar4 != 0) {
      func_0x0ca00dfc(iVar2);
      *(int *)(*(int *)(iVar2 + 8) + 0x20) = *(int *)(*(int *)(iVar2 + 8) + 0x20) + iVar3;
      *(int *)(*(int *)(iVar2 + 8) + 0x24) = iVar4 + *(int *)(*(int *)(iVar2 + 8) + 0x24);
      func_0x0ca004d4(iVar2,iVar3,iVar4,1);
      func_0x0ca0107c(iVar2);
      iVar2 = *(int *)(unaff_r4 + 0x25c);
    }
    func_0x0ca0113c(iVar2,0xc);
    return;
  }
code_r0x0c952c50:
  func_0x0ca00af4();
  *(undefined4 *)(unaff_r4 + 0x31c) = 0;
  *(undefined4 *)(unaff_r4 + 800) = 0;
  *(undefined4 *)(unaff_r4 + 0x328) = 0;
  *(undefined4 *)(unaff_r4 + 0x32c) = 0;
  func_0x0c952990();
  return;
}

