// FUN_0c2111fc @ 0xc2111fc  (thumb)

ulonglong FUN_0c2111fc(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  ulonglong uVar4;
  undefined8 uVar5;
  
  func_0x0c4c8980(unaff_r7 + 1,0,0x48);
  unaff_r7[2] = 1;
  unaff_r7[0x13] = unaff_r7[0x1a] & 1;
  unaff_r7[4] = 0x20;
  unaff_r7[5] = 1;
  *unaff_r7 = unaff_r6;
  unaff_r7[3] = param_4;
  unaff_r7[0xe] = unaff_r5;
  unaff_r7[0xf] = param_3 + unaff_r5;
  iVar1 = FUN_0c202a4c();
  if ((iVar1 == 0) &&
     (uVar4 = FUN_0c2051c0(), iVar1 = (int)(uVar4 >> 0x20), piVar2 = (int *)uVar4, iVar1 != 6)) {
    if ((unaff_r7[4] == -0x56) || (uVar5 = FUN_0c202220(), (int)uVar5 == 0)) {
      return uVar4;
    }
    if ((0xfffffff4ffffffff < uVar4) && (iVar3 = *piVar2, *piVar2 = iVar3 + -1, iVar3 + -1 < 1)) {
      FUN_0c1b81e0(*(undefined4 *)(unaff_r6 + 0x10),(int)((ulonglong)uVar5 >> 0x20),piVar2,iVar1);
    }
  }
  FUN_0c1b952c();
  return 0;
}


