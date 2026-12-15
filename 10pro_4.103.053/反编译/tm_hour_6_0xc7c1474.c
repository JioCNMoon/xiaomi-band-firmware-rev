// tm_hour_6 @ 0xc7c1474  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c911064) */

void tm_hour_6(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uStack_48;
  undefined1 auStack_44 [4];
  undefined2 uStack_40;
  undefined2 uStack_3e;
  undefined4 uStack_38;
  
  iVar1 = func_0x0c596998();
  iVar2 = func_0x0c5971f8(param_1);
  if (iVar1 != 7) {
    if (iVar1 == 0x27) {
      FUN_0ca57f88(*(undefined4 *)(iVar2 + 0x18));
      *(undefined4 *)(iVar2 + 0x18) = 0;
      return;
    }
    return;
  }
  if ((iRam201120cc != 0) && (*(char *)(iRam201120cc + 0x92) != '\0')) {
    FUN_0ca4ef40(6,0,0x2cc909e0,0x2cca1904,0x2cddd97c,1);
    FUN_0c8da45c(0x2cca1904,0x10);
    func_0x0c596e18(auStack_44,0,0x2c);
    uStack_40 = 1;
    uStack_3e = 0xf;
    uStack_38 = 0;
    (*pcRam200eae94)(auStack_44);
    return;
  }
  FUN_0c910728();
  uVar3 = FUN_0ca41974(0x2cc9d4dc);
  func_0x0c596e18(auStack_44,0,0x2c);
  uStack_48 = uVar3;
  if (cRam2011a9b8 == '\0') {
    FUN_0c8d9fe4(&UNK_0c90f7c9);
    FUN_0c2809d0(uRam200fdf10,0x2011a958);
    cRam2011a9b8 = '\x01';
  }
  iVar1 = FUN_0c90f574(0);
  func_0x0c5966b0(iVar1,0);
  *(undefined **)(iVar1 + 0x68) = &UNK_0c911001;
  *(undefined4 **)(iVar1 + 0x6c) = &uStack_48;
  *(undefined2 *)(iVar1 + 0x70) = 0;
  *(undefined4 *)(iVar1 + 100) = 2000;
  FUN_0c9107e8(iVar1,&uStack_48);
  FUN_0c90f850(iVar1);
  return;
}


