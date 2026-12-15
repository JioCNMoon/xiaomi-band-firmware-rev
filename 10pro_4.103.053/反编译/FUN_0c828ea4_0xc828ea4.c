// FUN_0c828ea4 @ 0xc828ea4  (thumb)

void FUN_0c828ea4(void)

{
  int iVar1;
  undefined4 uStack_8c;
  int aiStack_88 [10];
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  
  FUN_0ca4ef40(6,0,0x2ccb1b44,0x2ccb1358,0x2cdecdfc);
  if (((iRam20115724 != 0) && (*(int *)(iRam20115724 + 8) != 0)) &&
     (iVar1 = *(int *)(*(int *)(iRam20115724 + 8) + 0x38), iVar1 != 0)) {
    uStack_8c = CONCAT13(uStack_8c._3_1_,0xd0000);
    uStack_8c = CONCAT22(uStack_8c._2_2_,0x84ff);
    func_0x0c597000(iVar1,uStack_8c,0);
    func_0x0c595d30(aiStack_88);
    uStack_54 = 300;
    uStack_60 = 0x437f0000;
    uStack_58 = 0;
    aiStack_88[1] = 0xc827d11;
    uStack_5c = 0xcf000000;
    aiStack_88[0] = iVar1;
    func_0x0c597680(aiStack_88);
    *(undefined4 *)(iRam20115724 + 8) = 0;
  }
  return;
}


