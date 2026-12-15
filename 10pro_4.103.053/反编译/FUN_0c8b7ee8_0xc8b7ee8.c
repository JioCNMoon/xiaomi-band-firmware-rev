// FUN_0c8b7ee8 @ 0xc8b7ee8  (thumb)

undefined4 FUN_0c8b7ee8(int param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
  
  if ((param_1 == 0) || (param_2 == (int *)0x0)) {
    FUN_0ca4ef40(3,0,0x2ccc8ca0,0x2cc66bd0,0x2cdfc6cc);
    return 0xffffffff;
  }
  iVar1 = FUN_0c8fd2c8();
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc6cc,0x2cbef4a4);
    return 0xffffffff;
  }
  iVar2 = FUN_0c1ff578();
  if (iVar2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc6b0,0x2ccd9bf8);
  }
  else {
    iVar3 = FUN_0c1ff808(iVar2,0x2ccc8cc8);
    if (iVar3 == 0) {
      uVar7 = 0x2cbe2198;
LAB_0c8b7f88:
      FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc66bd0,0x2cdfc6b0,uVar7);
    }
    else {
      iVar4 = FUN_0c1ff7bc();
      iVar8 = iVar4;
      FUN_0ca4ef40(6,0,0x2ccc8ce0,0x2cc66bd0,0x2cdfc6b0,iVar4);
      if (iVar4 - 1U < 0x7f) {
        *param_2 = iVar4;
        iVar5 = FUN_0ca58054(iVar4 << 6);
        param_2[1] = iVar5;
        if (iVar5 != 0) {
          iVar5 = 0;
          do {
            iVar6 = FUN_0c1ff7dc(iVar3,iVar5);
            if (iVar6 == 0) {
              uVar7 = 0x2ccabcf4;
              goto LAB_0c8b7f88;
            }
            iVar6 = FUN_0c1ff808(iVar6,0x2cc3c42c);
            if (iVar6 == 0) {
              uVar7 = 0x2cc3c42c;
              goto LAB_0c8b7f88;
            }
            if (*(int *)(iVar6 + 0x10) == 0) {
              uVar7 = 0x2ccc8d50;
              goto LAB_0c8b7fce;
            }
            iVar6 = iVar5 * 0x40;
            iVar5 = iVar5 + 1;
            FUN_0ca46938(param_2[1] + iVar6,0x40,0x2cbe8de4);
          } while (iVar4 != iVar5);
          FUN_0c1feff0(iVar2);
          uVar7 = 0;
          goto LAB_0c8b7faa;
        }
        uVar7 = 0x2ccc8d3c;
        goto LAB_0c8b7f88;
      }
      uVar7 = 0x2ccc8d04;
LAB_0c8b7fce:
      FUN_0ca4ef40(3,0,uVar7,0x2cc66bd0,0x2cdfc6b0,iVar8);
    }
    FUN_0c1feff0(iVar2);
  }
  if (param_2[1] != 0) {
    FUN_0ca57f88();
    param_2[1] = 0;
  }
  uVar7 = 0xffffffff;
LAB_0c8b7faa:
  FUN_0ca57f88(iVar1);
  return uVar7;
}


