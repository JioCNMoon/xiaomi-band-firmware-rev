// FUN_0c278d30 @ 0xc278d30  (thumb)

undefined1 FUN_0c278d30(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int *unaff_r6;
  int unaff_r7;
  undefined4 uVar4;
  
  *unaff_r6 = param_2;
  iVar1 = FUN_0c2687c8();
  if ((iVar1 != 0) || (iVar1 = FUN_0c268250(param_1,7,unaff_r7 + 4), iVar1 != 0)) {
    FUN_0c268160(param_1);
    uVar3 = iVar1 - 1U & 0xff;
    if (uVar3 < 0x1e) {
      return *(undefined1 *)(uVar3 + 0x2ccf804c);
    }
    return 3;
  }
  FUN_0c268160(param_1);
  uVar4 = *(undefined4 *)(unaff_r7 + 4);
  iVar1 = FUN_0c130c74(uVar4,0x2f);
  if (iVar1 == 0) {
    iVar2 = FUN_0c130c74(uVar4,0x5c);
    if (iVar2 == 0) {
      iVar1 = 0x2cb31d9c;
      goto LAB_0c278d94;
    }
  }
  else {
    iVar1 = iVar1 + 1;
    iVar2 = FUN_0c130c74(iVar1,0x5c);
    if (iVar2 == 0) goto LAB_0c278d94;
  }
  iVar1 = iVar2 + 1;
LAB_0c278d94:
  iVar1 = FUN_0c1306b4(iVar1);
  *unaff_r6 = iVar1;
  FUN_0c241a7c(uVar4);
  if (*unaff_r6 != 0) {
    return 0;
  }
  return 0x1b;
}


