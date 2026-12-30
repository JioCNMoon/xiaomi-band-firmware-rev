// FUN_0c53930c @ 0xc53930c  (thumb)

void FUN_0c53930c(void)

{
  int iVar1;
  undefined4 uStack_74;
  int iStack_70;
  undefined *puStack_6c;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  
  FUN_0c130d20(6,0x2cbccbec,0x2cbcc0bc,0x2cd2f4c0);
  if (((iRam20119b58 != 0) && (*(int *)(iRam20119b58 + 8) != 0)) &&
     (iVar1 = *(int *)(*(int *)(iRam20119b58 + 8) + 0x38), iVar1 != 0)) {
    uStack_74 = CONCAT13(uStack_74._3_1_,0xd0000);
    uStack_74 = CONCAT22(uStack_74._2_2_,0x84ff);
    func_0x0c4c85c8(iVar1,uStack_74,0);
    func_0x0c4c8930(&iStack_70);
    uStack_4c = 0xff;
    puStack_6c = &UNK_0c5f885d;
    uStack_48 = 0x80000000;
    uStack_44 = 0;
    uStack_40 = 300;
    iStack_70 = iVar1;
    func_0x0c4c7ce0(&iStack_70);
    *(undefined4 *)(iRam20119b58 + 8) = 0;
  }
  return;
}


