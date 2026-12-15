// FUN_0c890568 @ 0xc890568  (thumb)

void FUN_0c890568(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar3 = *(int *)(param_1 + 0x90);
  if (0 < iVar3) {
    iVar4 = 0;
    while( true ) {
      iVar5 = *(int *)(param_4 + iVar4 * 4);
      if (iVar5 != 0) {
        iVar3 = func_0x0c597818(iVar5,0xc890135);
        if ((iVar3 != 0) || (iVar3 = func_0x0c597818(iVar5,0xc89011d), iVar3 != 0)) {
          func_0x0c5974f0(*(undefined4 *)(*(int *)(param_1 + 0xb0) + 0xe0));
          iVar3 = *(int *)(param_1 + 0x90);
          if (iVar3 < 1) goto LAB_0c89064a;
          iVar4 = 0;
          goto LAB_0c8905d8;
        }
        iVar3 = *(int *)(param_1 + 0x90);
      }
      iVar4 = iVar4 + 1;
      if (iVar3 <= iVar4) break;
      param_4 = *(int *)(*(int *)(param_1 + 0xb0) + 0xe4);
    }
  }
  return;
LAB_0c8905d8:
  iVar5 = *(int *)(*(int *)(*(int *)(param_1 + 0xb0) + 0xe4) + iVar4 * 4);
  if (iVar5 != 0) {
    func_0x0c5966b0(iVar5,0xc890135);
    func_0x0c5966b0(iVar5,0xc89011d);
    iVar3 = func_0x0c596100(iVar5,0,0x6a);
    if (iVar3 == 0) {
      iVar3 = func_0x0c596100(iVar5,0,0x6b);
      if (iVar3 != 0) goto LAB_0c890612;
    }
    else {
LAB_0c890612:
      uVar1 = func_0x0c5967c8(iVar5);
      uVar2 = func_0x0c597850(iVar5);
      func_0x0c5976e8(iVar5,0);
      func_0x0c5962d0(iVar5,0);
      func_0x0c595e38(iVar5,uVar1,uVar2);
    }
    iVar3 = *(int *)(param_1 + 0x90);
  }
  iVar4 = iVar4 + 1;
  if (iVar3 <= iVar4) {
LAB_0c89064a:
    FUN_0ca4ef40(6,0,0x2ccc1b9c,0x2ccbe4d8,0x2cdfa8e4);
    return;
  }
  goto LAB_0c8905d8;
}


