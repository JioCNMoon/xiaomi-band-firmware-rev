// FUN_0c7cac38 @ 0xc7cac38  (FUN_0c3a2658)

undefined4 FUN_0c7cac38(int param_1)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  undefined1 auStack_58 [68];
  
  iVar1 = func_0x0c130c74(param_1,0x3f);
  if (iVar1 == 0) {
    puVar2 = (undefined1 *)func_0x0c1306b4(param_1);
  }
  else {
    puVar2 = (undefined1 *)func_0x0c1307c0(param_1,(iVar1 - param_1) + -1);
  }
  iVar1 = func_0x0c4c85b0(puVar2);
  puVar6 = puVar2;
  if (iVar1 != 0) {
    pcVar5 = puVar2 + iVar1;
    do {
      pcVar5 = pcVar5 + -1;
      if (*pcVar5 != '/') {
        puVar6 = puVar2 + iVar1;
        break;
      }
      iVar1 = iVar1 + -1;
    } while (iVar1 != 0);
  }
  *puVar6 = 0;
  iVar1 = func_0x0c130c74(puVar2,0x2f);
  if (iVar1 != 0) {
    uVar3 = func_0x0c1306b4(iVar1 + 1);
    iVar1 = func_0x0c130c74(uVar3,0x2e);
    if ((iVar1 != 0) && (iVar4 = func_0x0c130bb0(uVar3,0x2e), iVar1 == iVar4)) {
      func_0x0c138ff8(puVar2);
      return uVar3;
    }
    func_0x0c138ff8(uVar3);
  }
  func_0x0c138ff8(puVar2);
  func_0x0c4c8980(auStack_58,0,0x40);
  uVar3 = func_0x0c12c0e0();
  func_0x0c12a83c(auStack_58,0x2cc9383c,0x2cc9382c,uVar3,0x2cbd4e2c);
  uVar3 = func_0x0c1306b4(auStack_58);
  return uVar3;
}


