// FUN_0c7ff1ec @ 0xc7ff1ec  (thumb)

void FUN_0c7ff1ec(undefined4 param_1,int param_2,byte *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  
  if ((param_3 == (byte *)0x0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cca97c0,0x2cc85440,0x2cdea474);
    return;
  }
  uVar6 = (uint)*param_3;
  uVar7 = uVar6;
  FUN_0ca4ef40(6,0,0x2cca97f0,0x2cc85440,0x2cdea474,uVar6);
  iVar1 = FUN_0c87f110(param_2);
  if (iVar1 == 0) {
    FUN_0ca4ef40(3,0,0x2cca981c,0x2cc85440,0x2cdea474,uVar7);
    return;
  }
  FUN_0c87f144(iVar1,0x80);
  func_0x0c597290(iVar1,2,0,0x74);
  switch(uVar6) {
  case 0:
    FUN_0c87f12c(iVar1,0x2cca9850);
    uVar2 = FUN_0ca41974(0x2cca9878);
    uVar3 = 0x2cca988c;
    break;
  case 1:
    FUN_0c87f12c(iVar1,0x2cca9850);
    uVar3 = FUN_0ca41974(0x2cca9878);
    uVar2 = 0x2cca98a0;
    goto LAB_0c7ff300;
  case 2:
    FUN_0c87f12c(iVar1,0x2cca98b8);
    uVar3 = FUN_0ca41974(0x2cca98e0);
    uVar2 = 0x2cca98f4;
LAB_0c7ff300:
    uVar2 = FUN_0ca41974(uVar2);
    iVar4 = FUN_0c7fefc8(param_2,uVar3,uVar2);
    uVar2 = FUN_0ca41974(0x2cca8ef4);
    iVar5 = FUN_0c7ff15c(param_2,uVar2);
    func_0x0c595e50(iVar5,0xc7ff13d,7,0);
    if (iVar5 != 0) {
      func_0x0c597290(iVar1,2,0,0x3c);
      if (iVar4 == 0) {
        return;
      }
      func_0x0c596ac8(iVar4,iVar1,0xe,0,0x18);
      func_0x0c596ac8(iVar5,iVar4,0xe,0,0x18);
      return;
    }
    if (iVar4 == 0) {
      return;
    }
    goto LAB_0c7ff28c;
  case 3:
    FUN_0c87f12c(iVar1,0x2cca98b8);
    uVar2 = FUN_0ca41974(0x2cca98e0);
    uVar3 = 0x2cca988c;
    break;
  default:
    goto LAB_0c7ff254;
  case 7:
    func_0x0c597290(iVar1,2,0,0x62);
    FUN_0c87f12c(iVar1,0x2cc49d10);
    uVar2 = FUN_0ca41974(0x2cca990c);
    uVar3 = 0x2cca9928;
  }
  uVar3 = FUN_0ca41974(uVar3);
  iVar4 = FUN_0c7fefc8(param_2,uVar2,uVar3);
  if (iVar4 != 0) {
LAB_0c7ff28c:
    func_0x0c596ac8(iVar4,iVar1,0xe,0,0x18);
    if (-1 < (int)((0x89U >> uVar6) << 0x1f)) {
LAB_0c7ff254:
      return;
    }
  }
  uRam2011400b = 3;
  if (iRam20114010 != 0) {
    func_0x0c596ec8();
    iRam20114010 = 0;
  }
  uRam2011400a = 1;
  iRam20114010 = func_0x0c596ed8(0xc7feed9,1000,param_2);
  return;
}


