/* LEVC @ 0xc195254 */

int LEVC(int param_1)

{
  int iVar1;
  int unaff_r4;
  int unaff_r7;
  int iVar2;
  
  *(int *)(unaff_r7 + 8) = param_1;
  iVar1 = iRam0c1952a4;
  if (param_1 != 0) {
    func_0x0c19d9b4();
    iVar1 = func_0x0c139020(2,*(undefined1 *)(unaff_r4 + 6));
    iVar2 = unaff_r7 + 4;
    *(int *)(unaff_r7 + 0xc) = iVar1;
    if (iVar1 == 0) {
      func_0x0c19485c(iVar2);
      unaff_r4 = *(int *)(unaff_r7 + 4);
      iVar1 = iRam0c1952a4;
    }
    else {
      iVar1 = func_0x0c194d88(iVar2);
      unaff_r4 = *(int *)(unaff_r7 + 4);
      if (iVar1 == 0) {
        if (unaff_r4 == 0) {
          return iRam0c1952a0;
        }
        iVar1 = iRam0c1952a0;
        if (*(int *)(unaff_r7 + 0xc) == 0) goto code_r0x0c195192;
        iVar1 = func_0x0c194acc(iVar2);
        if (iVar1 == 0) {
          iVar1 = func_0x0c194f8c(iVar2,*(undefined4 *)(unaff_r7 + 0x34));
          unaff_r4 = *(int *)(unaff_r7 + 4);
        }
        else {
          unaff_r4 = *(int *)(unaff_r7 + 4);
        }
      }
    }
    if (unaff_r4 == 0) {
      return iVar1;
    }
  }
code_r0x0c195192:
  iVar2 = *(int *)(unaff_r7 + 8);
  if (iVar2 != 0) {
    switch(*(undefined1 *)(unaff_r4 + 4)) {
    case 3:
      func_0x0c1952b8();
      iVar2 = *(int *)(unaff_r7 + 8);
      break;
    case 4:
      func_0x0c19d9c4();
      iVar2 = *(int *)(unaff_r7 + 8);
      break;
    case 5:
    case 6:
      func_0x0c19ed08();
      func_0x0c13904c(*(undefined4 *)(unaff_r7 + 8));
      goto code_r0x0c1951cc;
    case 7:
    case 8:
      func_0x0c1a0744();
      iVar2 = *(int *)(unaff_r7 + 8);
      break;
    case 9:
      func_0x0c199cdc();
      iVar2 = *(int *)(unaff_r7 + 8);
      break;
    case 10:
    case 0xb:
    case 0xc:
    case 0xd:
      func_0x0c1a014c();
      iVar2 = *(int *)(unaff_r7 + 8);
    }
    func_0x0c13904c(iVar2);
  }
code_r0x0c1951cc:
  if (*(int *)(unaff_r7 + 0xc) != 0) {
    func_0x0c199744(*(int *)(unaff_r7 + 0xc),(uint)*(byte *)(*(int *)(unaff_r7 + 4) + 6) << 1);
    func_0x0c13904c(*(undefined4 *)(unaff_r7 + 0xc));
  }
  func_0x0c199744(unaff_r7 + 4,0xc);
  return iVar1;
}

