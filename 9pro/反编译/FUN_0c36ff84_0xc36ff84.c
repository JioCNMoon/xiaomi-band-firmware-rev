// FUN_0c36ff84 @ 0xc36ff84  (thumb)

void FUN_0c36ff84(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  undefined4 *unaff_r5;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  int iVar3;
  
  while( true ) {
    FUN_0c0669b4(*(undefined4 *)(param_4 + unaff_r6 * 4),param_2);
    unaff_r6 = unaff_r6 + 1;
    if (unaff_r6 == unaff_r8) {
      *(int *)(unaff_r4 + 0xc) = unaff_r6;
      *(undefined1 *)(unaff_r4 + 4) = 6;
      return;
    }
    iVar1 = func_0x0c434888(unaff_r5[1]);
    iVar3 = *(int *)(unaff_r4 + 0x18);
    *(int *)(unaff_r7 + 4) = iVar1 + 1;
    uVar2 = FUN_0c071170(iVar1 + 1);
    *(undefined4 *)(iVar3 + unaff_r6 * 4) = uVar2;
    iVar1 = *(int *)(*(int *)(unaff_r4 + 0x18) + unaff_r6 * 4);
    if (iVar1 == 0) break;
    func_0x0c4349c0(iVar1,0,*(undefined4 *)(unaff_r7 + 4));
    param_4 = *(int *)(unaff_r4 + 0x18);
    unaff_r5 = unaff_r5 + 1;
    param_2 = *unaff_r5;
  }
  FUN_0c35e5e0(3,0x2c70d56d,0x2c73f801,0x1bf);
  return;
}


