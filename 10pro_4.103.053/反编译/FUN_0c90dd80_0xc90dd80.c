// FUN_0c90dd80 @ 0xc90dd80  (thumb)

void FUN_0c90dd80(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_98;
  undefined *puStack_94;
  undefined4 uStack_88;
  undefined4 uStack_78;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  
  iVar1 = func_0x0c595b18(0x200eb6ec);
  if (iVar1 == 1) {
    for (iVar1 = func_0x0c597308(0x200eb6ec); iVar1 != 0; iVar1 = func_0x0c597628(0x200eb6ec,iVar1))
    {
      if (*(int *)(iVar1 + 4) == 2) {
        if (((iRam200eb6c4 != 0) && (*(int *)(iRam200eb6c4 + 0x34) != 0)) &&
           (func_0x0c596cf0(*(int *)(iRam200eb6c4 + 0x34),1), iRam200eb6b8 != 0)) {
          func_0x0c596038();
        }
        iRam200eb6c4 = iVar1;
        if (*(int *)(iVar1 + 0x34) != 0) {
          func_0x0c596708(*(int *)(iVar1 + 0x34),0xff,0);
          if ((*(int *)(iVar1 + 0x34) != 0) &&
             (func_0x0c5964b8(*(int *)(iVar1 + 0x34),1), iRam200eb6b8 != 0)) {
            func_0x0c596038();
          }
        }
        FUN_0ca4ef40(6,0,0x2ccd9bcc,0x2ccd9a68,0x2ce06504);
        iVar3 = *(int *)(iVar1 + 0x34);
        uRam200eb6d0 = 0;
        if (iVar3 == 0) {
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccd9a68,0x2ce064e8,0x2ccd9bf0);
          return;
        }
        if (iRam200eb6c8 != 0) {
          func_0x0c596ec8(iRam200eb6c8);
          iVar3 = *(int *)(iVar1 + 0x34);
          iRam200eb6c8 = 0;
        }
        func_0x0c5970e8(iVar3,0xffffffb0);
        iVar3 = *(int *)(iVar1 + 0x34);
        if (iVar3 != 0) {
          func_0x0c5964b8(iVar3,1);
          if (iRam200eb6b8 != 0) {
            func_0x0c596038();
          }
          iVar3 = *(int *)(iVar1 + 0x34);
        }
        func_0x0c596708(iVar3,0xff,0);
        func_0x0c595d30(&uStack_98);
        uStack_98 = *(undefined4 *)(iVar1 + 0x34);
        uStack_64 = 60000;
        uStack_78 = 0xc38ee7d;
        FUN_0c38ee18(0x3f733333,0x3eb33333,0,0x3f800000,&uStack_98);
        uStack_68 = 0;
        uStack_70 = 0xc2a00000;
        uStack_6c = 0xcf000000;
        puStack_94 = &UNK_0c90d85d;
        uStack_88 = 0xc90d79d;
        func_0x0c597680(&uStack_98);
        return;
      }
    }
    FUN_0ca4ef40(6,0,0x2ccd9bb0,0x2ccd9a68,0x2ce06504);
  }
  else {
    uVar2 = func_0x0c595b18();
    FUN_0ca4ef40(6,0,0x2ccd9b8c,0x2ccd9a68,0x2ce06504,uVar2);
  }
  return;
}


