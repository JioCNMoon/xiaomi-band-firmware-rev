// FUN_0c73ce28 @ 0xc73ce28  (thumb)

void FUN_0c73ce28(void)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  if (iRam2010cba0 == 0) {
    uVar5 = 0x2cc52434;
    uVar6 = 0x2cdd9084;
  }
  else {
    FUN_0c73c2b0();
    if (iRam2010cba0 == 0) {
      uVar5 = 0x2cc52434;
    }
    else {
      if (*(int *)(iRam2010cba0 + 0x28) != 0) {
        uVar4 = *(uint *)(iRam2010cba0 + 0x38);
        if (uVar4 != 0) {
          (**(code **)(*(int *)(iRam2010cba0 + 0x28) + 0xc))();
          uVar4 = func_0x0c596428(**(undefined4 **)(iRam2010cba0 + 0x38));
          if (uVar4 != 0) {
            uVar4 = 1;
          }
        }
        iVar3 = *(int *)(iRam2010cba0 + 0x14);
        if (*(int *)(iVar3 + 0x54) != 0) {
          iVar7 = iRam2010cba0;
          uVar2 = func_0x0c5965c0();
          if (uVar4 == 0) {
            func_0x0c596678(*(undefined4 *)(iVar3 + 0x54),2);
            func_0x0c595f40(*(undefined4 *)(iVar3 + 0x54),1);
            bVar1 = *(byte *)(iVar3 + 0x60);
          }
          else {
            func_0x0c596678(*(undefined4 *)(iVar3 + 0x54),3);
            bVar1 = *(byte *)(iVar3 + 0x60);
          }
          if (((bVar1 == 5) || (bVar1 - 1 < 2)) && (uVar4 != (uVar2 & 1))) {
            (*(code *)0x2c6af1)(*(undefined4 *)(iVar3 + 0x54),0x21,0,iVar7);
            return;
          }
        }
        return;
      }
      uVar5 = 0x2cc6581c;
    }
    uVar6 = 0x2cdd9054;
  }
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar6,0x2cc85e7c,uVar5);
  return;
}


