// FUN_0c278d18 @ 0xc278d18  (thumb)

undefined1 FUN_0c278d18(int *param_1,undefined4 param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uStack_1c;
  
  iVar2 = aRF();
  uStack_1c = 0;
  if (iVar2 == 0) {
    return 0x1b;
  }
  *param_1 = 0;
  iVar3 = FUN_0c2687c8(iVar2,0,param_2);
  if ((iVar3 != 0) || (iVar3 = FUN_0c268250(iVar2,7,&uStack_1c), iVar3 != 0)) {
    FUN_0c268160(iVar2);
    uVar4 = iVar3 - 1U & 0xff;
    if (uVar4 < 0x1e) {
      return *(undefined1 *)(uVar4 + 0x2ccf804c);
    }
    return 3;
  }
  FUN_0c268160(iVar2);
  uVar1 = uStack_1c;
  iVar2 = FUN_0c130c74(uStack_1c,0x2f);
  if (iVar2 == 0) {
    iVar3 = FUN_0c130c74(uVar1,0x5c);
    if (iVar3 == 0) {
      iVar2 = 0x2cb31d9c;
      goto LAB_0c278d94;
    }
  }
  else {
    iVar2 = iVar2 + 1;
    iVar3 = FUN_0c130c74(iVar2,0x5c);
    if (iVar3 == 0) goto LAB_0c278d94;
  }
  iVar2 = iVar3 + 1;
LAB_0c278d94:
  iVar2 = FUN_0c1306b4(iVar2);
  *param_1 = iVar2;
  FUN_0c241a7c(uVar1);
  if (*param_1 == 0) {
    return 0x1b;
  }
  return 0;
}


