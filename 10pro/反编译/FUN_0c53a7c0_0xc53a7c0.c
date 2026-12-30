// FUN_0c53a7c0 @ 0xc53a7c0  (thumb)

void FUN_0c53a7c0(int param_1,undefined4 param_2)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  
  switch(param_2) {
  case 2:
    iVar3 = *(int *)(param_1 + 0x18);
    if (iVar3 == 0) {
      iVar3 = func_0x0c4c81e0(uRam20119b40,0);
      chartDataSetsParse();
      func_0x0c4c83f8(iVar3,0);
      func_0x0c4c8960(iVar3,1);
      func_0x0c4c8628(iVar3,0x200007d1);
      func_0x0c4c8960(iVar3,0x4000);
      *(int *)(param_1 + 0x18) = iVar3;
      if (iVar3 == 0) break;
    }
    func_0x0c4c8a30(iVar3);
    FUN_0c53a3c4(*(undefined4 *)(param_1 + 0x18),param_1 + 0x20);
LAB_0c53a7ee:
    return;
  default:
    goto LAB_0c53a7ee;
  case 4:
    iVar3 = *(int *)(param_1 + 0x94);
    if (iVar3 != 0) {
code_r0x0c53a8a4:
      func_0x0c4c8a30(iVar3);
      FUN_0c53a3c4(*(undefined4 *)(param_1 + 0x94),param_1 + 0x9c);
      return;
    }
    iVar3 = func_0x0c4c81e0(uRam20119b40,0);
    chartDataSetsParse();
    func_0x0c4c83f8(iVar3,0);
    func_0x0c4c8960(iVar3,1);
    func_0x0c4c8628(iVar3,0x200007d1);
    func_0x0c4c8960(iVar3,0x4000);
    *(int *)(param_1 + 0x94) = iVar3;
    if (iVar3 != 0) goto code_r0x0c53a8a4;
    break;
  case 5:
    iVar3 = *(int *)(param_1 + 0x18c);
    if (iVar3 != 0) {
code_r0x0c53a872:
      func_0x0c4c8a30(iVar3);
      iVar3 = *(int *)(*(int *)(param_1 + 0x194) + 4);
      if (*(int *)(param_1 + 0x194) == iVar3) {
        return;
      }
      do {
        FUN_0c53a3c4(*(undefined4 *)(param_1 + 0x18c),iVar3);
        iVar3 = *(int *)(iVar3 + 4);
      } while (*(int *)(param_1 + 0x194) != iVar3);
      return;
    }
    iVar3 = func_0x0c4c81e0(uRam20119b40,0);
    chartDataSetsParse();
    func_0x0c4c83f8(iVar3,0);
    func_0x0c4c8960(iVar3,1);
    func_0x0c4c8628(iVar3,0x200007d1);
    func_0x0c4c8960(iVar3,0x4000);
    *(int *)(param_1 + 0x18c) = iVar3;
    if (iVar3 != 0) goto code_r0x0c53a872;
    break;
  case 7:
    iVar3 = *(int *)(param_1 + 0x110);
    if (iVar3 == 0) {
      iVar3 = func_0x0c4c81e0(uRam20119b40,0);
      chartDataSetsParse();
      func_0x0c4c83f8(iVar3,0);
      func_0x0c4c8960(iVar3,1);
      func_0x0c4c8628(iVar3,0x200007d1);
      func_0x0c4c8960(iVar3,0x4000);
      *(int *)(param_1 + 0x110) = iVar3;
    }
    cVar1 = func_0x0c4c9448(iVar3,0,0x27);
    if (cVar1 == '\x01') {
      func_0x0c4c9160(*(undefined4 *)(param_1 + 0x110),0);
    }
    iVar3 = *(int *)(param_1 + 0x110);
    if (iVar3 != 0) {
      if (*(int *)(param_1 + 0x114) != 0) {
code_r0x0c53a824:
        func_0x0c4c8a30(iVar3);
        func_0x0c4c8a30(*(undefined4 *)(param_1 + 0x114));
        iVar3 = *(int *)(*(int *)(param_1 + 0x118) + 4);
        if (*(int *)(param_1 + 0x118) == iVar3) {
          return;
        }
        if (iVar3 == 0) goto code_r0x0c53a85e;
        do {
          if (*(int *)(iVar3 + 0x2c) == 0) goto code_r0x0c53a85e;
          if ((*(uint *)(iVar3 + 0x14) < 2) && (*(char *)(iVar3 + 0x18) == '\0')) {
            FUN_0c53a3c4(*(undefined4 *)(param_1 + 0x114),iVar3);
          }
          else {
            FUN_0c53a3c4(*(undefined4 *)(param_1 + 0x110),iVar3);
          }
          while( true ) {
            iVar3 = *(int *)(iVar3 + 4);
            if (*(int *)(param_1 + 0x118) == iVar3) {
              return;
            }
            if (iVar3 != 0) break;
code_r0x0c53a85e:
            FUN_0c53a3c4(*(undefined4 *)(param_1 + 0x114),iVar3);
          }
        } while( true );
      }
      iVar3 = func_0x0c4c81e0(uRam20119b40,0);
      chartDataSetsParse();
      func_0x0c4c83f8(iVar3,0,0);
      func_0x0c4c8960(iVar3,1);
      func_0x0c4c8628(iVar3,0x200007d1);
      func_0x0c4c8960(iVar3,0x4000);
      *(int *)(param_1 + 0x114) = iVar3;
      if (iVar3 != 0) {
        iVar3 = *(int *)(param_1 + 0x110);
        goto code_r0x0c53a824;
      }
      uVar2 = 0x2cbccf08;
      goto code_r0x0c53a8fc;
    }
  }
  uVar2 = 0x2cbccef8;
code_r0x0c53a8fc:
  FUN_0c130d20(3,0x2cb88760,0x2cb988f8,0x2cd2f5f8,uVar2);
  return;
}


