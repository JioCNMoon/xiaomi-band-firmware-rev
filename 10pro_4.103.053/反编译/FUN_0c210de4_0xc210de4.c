// FUN_0c210de4 @ 0xc210de4  (thumb)

uint FUN_0c210de4(undefined4 *param_1,undefined4 *param_2)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  uVar3 = *param_1;
  iVar4 = param_1[1];
  uVar5 = *param_2;
  uVar6 = param_2[1];
  iVar1 = FUN_0ca9d940(uVar3,iVar4,uVar3,iVar4);
  if (iVar1 == 0) {
    iVar1 = FUN_0ca9d940(uVar5,uVar6,uVar5,uVar6);
    if ((iVar1 != 0) || (iVar1 = FUN_0ca9d8f0(uVar3,iVar4,uVar5,uVar6), iVar1 != 0)) {
      return 0xffffffff;
    }
    iVar1 = FUN_0ca9d92c(uVar3,iVar4,uVar5,uVar6);
    if (iVar1 == 0) {
      uVar2 = FUN_0ca9d8dc(uVar3,iVar4,0,0);
      if (uVar2 != 0) {
        uVar6 = uVar6 & 0x80000000;
        if (iVar4 < 0) {
          return -(uint)(uVar6 == 0);
        }
        if (uVar6 != 0) {
          uVar6 = 1;
        }
        return uVar6;
      }
    }
    else {
      uVar2 = 1;
    }
  }
  else {
    iVar1 = FUN_0ca9d940(uVar5,uVar6,uVar5,uVar6);
    uVar2 = (uint)(iVar1 == 0);
  }
  return uVar2;
}


