// FUN_0c6ccaa8 @ 0xc6ccaa8  (thumb)

void FUN_0c6ccaa8(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined1 auStack_14c [68];
  undefined4 uStack_108;
  undefined *puStack_104;
  undefined4 uStack_100;
  undefined1 auStack_fc [68];
  undefined4 uStack_b8;
  undefined *puStack_b4;
  undefined4 uStack_b0;
  undefined1 auStack_ac [68];
  undefined4 uStack_68;
  undefined *puStack_64;
  undefined4 uStack_60;
  undefined1 auStack_5c [76];
  
  iVar2 = func_0x0c596998();
  if ((((iVar2 == 7) && (iVar2 = (**(code **)(iRam200eade4 + 0x68))(1), iVar2 != 0)) &&
      (iVar3 = *(int *)(iVar2 + 0x44), iVar3 != 0)) &&
     ((*(short *)(iVar2 + 0x14) == 4 && (*(int *)(iVar3 + 4) != 0)))) {
    func_0x0c5972e8();
    uVar1 = FUN_0c89bdac(*(undefined4 *)(iVar3 + 4),0);
    *(undefined4 *)(iVar3 + 8) = uVar1;
    FUN_0c89bdd0(uVar1,0x2cc45054);
    func_0x0c595b38(*(undefined4 *)(iVar3 + 8),1,0);
    uVar4 = *(undefined4 *)(iVar3 + 8);
    uVar1 = FUN_0c909348(0x20119f74);
    func_0x0c595d58(uVar4,uVar1,0);
    func_0x0c5966a0(*(undefined4 *)(iVar3 + 8),0xffffff,0);
    func_0x0c597290(*(undefined4 *)(iVar3 + 8),2,0);
    uVar1 = FUN_0c89472c(*(undefined4 *)(iVar3 + 4));
    func_0x0c596670(uVar1,0x1a4);
    func_0x0c597290(uVar1,5,0);
    FUN_0c895e70(uVar1,1);
    FUN_0c895e30(uVar1,0);
    FUN_0c899f04(uVar1,1);
    func_0x0c596e18(auStack_14c,0,0x44);
    uStack_158 = 0xc6cc699;
    uStack_154 = 0xc6cc115;
    uStack_150 = 0xc6cc0ed;
    func_0x0c596e18(auStack_fc,0,0x44);
    uStack_108 = 0xc6cc5c9;
    puStack_104 = &UNK_0c6ccafd;
    uStack_100 = 0xc6cc121;
    func_0x0c596e18(auStack_ac,0,0x44);
    uStack_b8 = 0xc6cc4f9;
    puStack_b4 = &UNK_0c6ccae5;
    uStack_b0 = 0xc6cc1d5;
    func_0x0c596e18(auStack_5c,0,0x44);
    uStack_68 = 0xc6cc3fd;
    puStack_64 = &UNK_0c6ccaf1;
    uStack_60 = 0xc6cc3b5;
    FUN_0c894748(uVar1,&uStack_158);
    FUN_0c894748(uVar1,&uStack_108);
    FUN_0c894748(uVar1,&uStack_b8);
    FUN_0c894748(uVar1,&uStack_68);
    FUN_0c894cf0(uVar1);
    uVar1 = FUN_0c895424(uVar1);
    *(undefined4 *)(iVar3 + 0x10) = uVar1;
    func_0x0c597290(uVar1,5,0,0xfffffffd);
    FUN_0c885cd0(*(undefined4 *)(iVar3 + 0x10),0xe);
    FUN_0c885e8c(*(undefined4 *)(iVar3 + 0x10),0);
    return;
  }
  return;
}


