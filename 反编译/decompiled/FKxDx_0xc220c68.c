/* FKxDx @ 0xc220c68 */

void FKxDx(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  int unaff_r5;
  undefined4 *puVar3;
  int iVar4;
  char in_ZR;
  
  if (in_ZR == '\0') {
    uVar2 = param_4 & 0xfffffffb;
    *(uint *)(unaff_r5 + 0x5c) = uVar2;
    if ((param_4 & 8) == 0) {
      *(undefined4 *)(unaff_r5 + 100) = 0;
      *(undefined4 *)(unaff_r5 + 0x68) = 0;
    }
    else {
      *(int *)(*(int *)(unaff_r5 + 4) + 4) = *(int *)(*(int *)(unaff_r5 + 4) + 4) + -1;
      uVar2 = *(uint *)(unaff_r5 + 0x5c);
      *(undefined4 *)(unaff_r5 + 100) = 0;
      *(undefined4 *)(unaff_r5 + 0x68) = 0;
      if ((uVar2 & 4) != 0) {
        iVar4 = uVar2 << 0x1c;
        *(uint *)(unaff_r5 + 0x5c) = uVar2 & 0xfffffffb;
        uVar2 = uVar2 & 0xfffffffb;
        if (iVar4 < 0) {
          *(int *)(*(int *)(unaff_r5 + 4) + 4) = *(int *)(*(int *)(unaff_r5 + 4) + 4) + -1;
          uVar2 = *(uint *)(unaff_r5 + 0x5c);
        }
      }
    }
  }
  else {
    *(undefined4 *)(unaff_r5 + 100) = param_3;
    *(undefined4 *)(unaff_r5 + 0x68) = param_3;
    uVar2 = param_4;
  }
  while( true ) {
    uVar1 = *(uint *)(unaff_r5 + 0x98);
    *(uint *)(unaff_r5 + 0x5c) = uVar2 & 0xffff3fff;
    if (uVar1 != 0xffffffff) {
      if ((2 < (int)uVar1) &&
         ((*(uint *)(*(int *)(unaff_r5 + 4) + 0x3c) <= uVar1 ||
          (iVar4 = *(int *)(*(int *)(unaff_r5 + 4) + 0x38),
          iVar4 + uVar1 * 8 == *(int *)(iVar4 + uVar1 * 8))))) {
        func_0x0c21bfac();
      }
      *(undefined4 *)(unaff_r5 + 0x98) = 0xffffffff;
    }
    if (*(int *)(unaff_r5 + 0xb4) != -1) {
      sport_history();
      *(undefined4 *)(unaff_r5 + 0xb4) = 0xffffffff;
    }
    iVar4 = *(int *)(unaff_r5 + 0xb8);
    if (iVar4 != 0) {
      if (*(int *)(iVar4 + 4) != 0) {
        uVar2 = 0;
        puVar3 = (undefined4 *)(iVar4 + 4);
        do {
          puVar3 = puVar3 + 1;
          func_0x0c21bfac(*puVar3);
          uVar2 = uVar2 + 1;
        } while (uVar2 < *(uint *)(iVar4 + 4));
        iVar4 = *(int *)(unaff_r5 + 0xb8);
      }
      func_0x0c21e150(iVar4);
      *(undefined4 *)(unaff_r5 + 0xb8) = 0;
    }
    iVar4 = func_0x0c21c550();
    if (iVar4 == 0) break;
    uVar2 = 0;
    func_0x0c1241d4(uRam0c220cac,0x61d);
  }
  return;
}

