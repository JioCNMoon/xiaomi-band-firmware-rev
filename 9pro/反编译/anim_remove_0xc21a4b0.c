// anim_remove @ 0xc21a4b0  (thumb)

void anim_remove(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 auStack_6c [3];
  undefined *puStack_60;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  iVar6 = *(int *)(param_1 + 4);
  if (iVar6 == 0) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(iVar6 + 4);
  }
  iVar1 = func_0x0c1c08d0(uVar4);
  uVar7 = *(undefined4 *)(iRam200cadd8 + 8);
  *(int *)(iRam200cadd8 + 0x28) = iVar1;
  iVar3 = 0;
  iVar5 = iRam200a35e4;
  do {
    if (iVar5 == 0) {
      func_0x0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69bf2c,0x2c79bcac);
LAB_0c21a4f2:
      func_0x0c1bbaba(uVar4,2);
      func_0x0c4339c4(uVar4,0x130,0);
      FUN_0c216cb0(uVar4,&UNK_0c296f4f,0xa0,0,0xcc,0);
      func_0x0c1bbaba(iVar6,2);
      FUN_0c216cb0(iVar6,&UNK_0c296f5d,0xa0,0,0xff,0);
      if ((*(int *)(iRam200cadd8 + 0xc) != 0) &&
         (iVar6 = func_0x0c1c073c(*(int *)(iRam200cadd8 + 0xc),0), iVar6 != 0)) {
        func_0x0c1e17d8(iVar6,0x2c69a9db);
      }
      iVar6 = func_0x0c1c075e(uVar7);
      iVar1 = 0;
      for (iVar5 = 0; iVar5 < iVar6; iVar5 = iVar5 + 1) {
        if (*(int *)(iRam200cadd8 + 0x28) != iVar5) {
          uVar2 = func_0x0c1c073c(uVar7,iVar5);
          func_0x0c43392c(uVar2,0xa0,0x10,iVar1);
          iVar1 = iVar1 + 0xd1;
        }
      }
      func_0x0c1bba44(*(undefined4 *)(iRam200cadd8 + 0x14),2);
      func_0x0c1d9218(auStack_6c);
      uStack_40 = 0x17c;
      uStack_3c = 0xffffff60;
      puStack_60 = &UNK_0c297389;
      auStack_6c[0] = uVar4;
      func_0x0c1dbb58(auStack_6c);
      return;
    }
    if (iVar1 == iVar3) {
      func_0x0c1d7ece(0x200a35e0,iVar5);
      func_0x0c070790(iVar5);
      goto LAB_0c21a4f2;
    }
    iVar5 = *(int *)(iVar5 + iRam200a35e0 + 4);
    iVar3 = iVar3 + 1;
  } while( true );
}


