// FUN_0c74f8f4 @ 0xc74f8f4  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c911064) */

void FUN_0c74f8f4(void)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_48;
  undefined1 auStack_44 [36];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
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


