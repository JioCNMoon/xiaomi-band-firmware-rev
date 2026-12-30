// FUN_0c27ccc8 @ 0xc27ccc8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c27ccc8(byte *param_1,int param_2,int param_3)

{
  byte bVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  
  FUN_0c27201c(*param_1);
  bVar1 = *param_1;
  if (bVar1 == 0x12) {
    uVar4 = FUN_0c0645e0(_FUN_0c27cd84);
  }
  else {
    if (bVar1 < 0x13) {
      if (bVar1 == 5) {
        uVar4 = *(uint *)(param_3 + 0x18);
        goto LAB_0c27cd28;
      }
      if (bVar1 == 7) {
        uVar4 = *(uint *)(param_2 + 0xc9) / 0xe10 & 0xffff;
        if (uVar4 == 0) goto LAB_0c27cd28;
        uVar3 = *(uint *)(param_2 + 0xc9) % 0xe10;
        FUN_0c068350(param_3,0x14,0x2c6bdd41,uVar4,uVar3 / 0x3c,uVar3 % 0x3c);
      }
    }
    else if (bVar1 == 0x3d) {
      uVar2 = FUN_0c271910(0x3d,param_2 + 0x4c);
      uVar4 = FUN_0c0645fa(0x2c6bdd00,0x2c6bdced,uVar2);
      FUN_0c06b0e8(6,0x2c6bdd12,0x2c6bf31a,0x2c6c03b5,*param_1,uVar2,uVar2,uVar4);
      goto LAB_0c27cd28;
    }
    uVar4 = 0;
  }
LAB_0c27cd28:
  *(uint *)(param_3 + 0x18) = uVar4;
  return;
}


