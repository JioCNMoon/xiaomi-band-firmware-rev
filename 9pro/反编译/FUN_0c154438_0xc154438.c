// FUN_0c154438 @ 0xc154438  (thumb)

undefined4 FUN_0c154438(undefined4 param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  uint uStack_28;
  uint auStack_24 [2];
  
  uVar2 = *(undefined4 *)(param_2 + -8);
  uVar3 = *(undefined4 *)(param_2 + -4);
  iVar1 = FUN_0c1527ca(param_1,auStack_24,*(undefined4 *)(param_2 + -0x10),
                       *(undefined4 *)(param_2 + -0xc));
  if (iVar1 == 0) {
    iVar1 = FUN_0c1527ca(param_1,&uStack_28,uVar2,uVar3);
    if (iVar1 == 0) {
      uVar2 = 0;
      if (param_3 == 0xad) {
        auStack_24[0] = auStack_24[0] & uStack_28;
      }
      else {
        if (0xad < param_3) goto LAB_0c154490;
        if (param_3 == 0xa0) {
          auStack_24[0] = auStack_24[0] << (uStack_28 & 0x1f);
        }
        else if (param_3 == 0xa1) {
          auStack_24[0] = (int)auStack_24[0] >> (uStack_28 & 0x1f);
        }
        else {
          do {
            uVar2 = FUN_0c064b80();
LAB_0c154490:
            if (param_3 == 0xae) {
              auStack_24[0] = auStack_24[0] ^ uStack_28;
              goto LAB_0c1544aa;
            }
          } while (param_3 != 0xaf);
          auStack_24[0] = auStack_24[0] | uStack_28;
        }
      }
LAB_0c1544aa:
      *(uint *)(param_2 + -0x10) = auStack_24[0];
      *(undefined4 *)(param_2 + -0xc) = 0;
      return uVar2;
    }
  }
  else {
    FUN_0c14c0d0(param_1);
  }
  *(undefined4 *)(param_2 + -0x10) = 0;
  *(undefined4 *)(param_2 + -0xc) = 3;
  *(undefined4 *)(param_2 + -8) = 0;
  *(undefined4 *)(param_2 + -4) = 3;
  return 0xffffffff;
}


