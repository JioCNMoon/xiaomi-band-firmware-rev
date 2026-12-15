// FUN_0c74f8d8 @ 0xc74f8d8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c911064) */

void FUN_0c74f8d8(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  code *unaff_r11;
  char in_CY;
  undefined4 uStack_48;
  undefined1 auStack_44 [36];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  undefined *puStack_10;
  
  if (in_CY != '\0') {
    (*unaff_r11)(*(undefined1 *)(param_2 + 0xb));
    puStack_10 = &UNK_0c74fa54;
    uStack_20 = 0x2cdda450;
    FUN_0ca4ef40(6,0,0x2cc87c40,0x2cc87ddc);
    if (iRam2010d250 == 0) {
      uStack_18 = 0x2cc52434;
      uStack_20 = 0x2cdda43c;
      uStack_1c = 0x2cc87ac8;
      FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    }
    else if ((*(int *)(iRam2010d250 + 0x28) != 0) && (*(int *)(iRam2010d250 + 0x30) != 0)) {
      (**(code **)(*(int *)(iRam2010d250 + 0x28) + 0xc))();
      iVar3 = func_0x0c596428(**(undefined4 **)(iRam2010d250 + 0x30));
      if (iVar3 != 0) {
        if (iRam2010d250 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c74f9d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*(int *)(iRam2010d250 + 0x28) + 0xa0))();
          return;
        }
        uStack_18 = 0x2cc52434;
        uStack_20 = 0x2cdda450;
        uStack_1c = 0x2cc87ac8;
        FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
      }
    }
    return;
  }
  (*unaff_r11)(*(undefined1 *)(param_2 + 0xb));
  puStack_10 = (undefined *)0xc74f9b4;
  if (iRam2010d250 == 0) {
    uStack_18 = 0x2cc52434;
    uStack_20 = 0x2cdda360;
    uStack_1c = 0x2cc87ac8;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
    return;
  }
  (**(code **)(*(int *)(iRam2010d250 + 0x28) + 0x8c))();
  FUN_0c72cf30(iRam2010d250 + 0x10);
  FUN_0c72cf30(iRam2010d250 + 0xc);
  if (iRam2010d250 == 0) {
    uStack_18 = 0x2cc52434;
    uStack_20 = 0x2cdda430;
    uStack_1c = 0x2cc87ac8;
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
  }
  else {
    puVar1 = (undefined4 *)(iRam2010d250 + 8);
    *(undefined1 *)(iRam2010d250 + 0x41) = 0;
    FUN_0c742054(*puVar1,3);
  }
  uVar2 = FUN_0ca41974(0x2cc87c24);
  uStack_14 = puStack_10;
  func_0x0c596e18(auStack_44,0,0x2c);
  uStack_48 = uVar2;
  if (cRam2011a9b8 == '\0') {
    FUN_0c8d9fe4(&UNK_0c90f7c9);
    FUN_0c2809d0(uRam200fdf10,0x2011a958);
    cRam2011a9b8 = '\x01';
  }
  iVar3 = FUN_0c90f574(0);
  func_0x0c5966b0(iVar3,0);
  *(undefined **)(iVar3 + 0x68) = &UNK_0c911001;
  *(undefined4 **)(iVar3 + 0x6c) = &uStack_48;
  *(undefined2 *)(iVar3 + 0x70) = 0;
  *(undefined4 *)(iVar3 + 100) = 2000;
  FUN_0c9107e8(iVar3,&uStack_48);
  FUN_0c90f850(iVar3);
  return;
}


