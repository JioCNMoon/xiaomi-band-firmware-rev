// FUN_0c780818 @ 0xc780818  (thumb)

void FUN_0c780818(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  uVar4 = 0x14;
  uVar5 = 0xa3;
  uVar6 = 0x2cc58d50;
  FUN_0ca4ef40(6,0,0x2cc92e70,0x2cc92be8,0x2cdde028,0x10,0x10,0x14,0xa3,0x2cc58d50);
  iVar1 = FUN_0ca4eea8(0x2cc58d50,0x2cc5cc48,3);
  if (iVar1 == 0) {
    uVar3 = 2;
    uVar2 = 0x2cdde0f4;
  }
  else {
    iVar1 = FUN_0ca4eea8(0x2cc58d50,0x2cc92eac,3);
    if ((iVar1 == 0) || (iVar1 = FUN_0ca4eea8(0x2cc58d50,0x2cc58d50,3), iVar1 == 0)) {
      uVar3 = 2;
      uVar2 = 0x2cdde13c;
    }
    else {
      iVar1 = FUN_0ca4eea8(0x2cc58d50,0x2cc58d4c,3);
      if (iVar1 == 0) {
        uVar3 = 2;
        uVar2 = 0x2cdde0ac;
      }
      else {
        iVar1 = FUN_0ca4eea8(0x2cc58d50,0x2cc58e34,3);
        if ((iVar1 == 0) || (iVar1 = FUN_0ca4eea8(0x2cc58d50,0x2cc58e38,3), iVar1 == 0)) {
          uVar3 = 2;
          uVar2 = 0x2cdde064;
        }
        else {
          FUN_0ca4ef40(6,0,0x2cc92eb0,0x2cc92be8,0x2cdde028,0x2cc58d50);
          uVar3 = 1;
          uVar2 = 0x2cdde040;
        }
      }
    }
  }
  iVar1 = FUN_0c5f3010(0x2010e85c,uVar2,uVar3,0x2cc8ea2c,2);
  if (iVar1 != 0) {
    FUN_0ca4ef40(3,0,0x2cc92ee8,0x2cc92be8,0x2cdde028,iVar1,uVar3,0x2cc58d50,uVar5,uVar6);
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc92f20,0x2cc92be8,0x2cdde028,uVar3,0x2cc58d50,uVar4,uVar5,uVar6);
  return;
}


