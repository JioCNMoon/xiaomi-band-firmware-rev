// FUN_0c9019c8 @ 0xc9019c8  (thumb)

int FUN_0c9019c8(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  int iVar8;
  
  iVar1 = FUN_0c901640(0x2ccd7570);
  if (iVar1 == 0) {
    return 2;
  }
  iVar2 = FUN_0c1ff7bc();
  if (0 < iVar2) {
    iVar8 = 0;
    do {
      iVar3 = FUN_0c1ff7dc(iVar1,iVar8);
      if (iVar3 != 0) {
        iVar4 = FUN_0c1ff808(iVar3,0x2cc3c42c);
        if (((iVar4 != 0) && (iVar5 = FUN_0c200298(), iVar5 != 0)) &&
           (param_1 == *(int *)(iVar4 + 0x18))) {
          if (param_2 == 0) {
            FUN_0c1ffdec(iVar1,iVar8);
          }
          else {
            uVar6 = FUN_0c200090(param_2);
            FUN_0c1fff30(iVar3,0x2ccceadc,uVar6);
          }
          uVar7 = FUN_0c901558(0x2ccd7570,iVar1);
          iVar2 = ((uVar7 ^ 1) & 0x7f) << 1;
          goto LAB_0c901a3a;
        }
      }
      iVar8 = iVar8 + 1;
    } while (iVar2 != iVar8);
  }
  iVar2 = 2;
LAB_0c901a3a:
  FUN_0c1feff0(iVar1);
  return iVar2;
}


