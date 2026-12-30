// FUN_0c5276a4 @ 0xc5276a4  (thumb)

byte FUN_0c5276a4(uint param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  int iStack_20;
  undefined4 uStack_1c;
  
  FUN_0c130d20(6,0x2cbc846c,0x2cbc8458,0x2cd2e1ac,param_1 & 0xff);
  uVar4 = param_2 + -1 + (uint)(param_1 != 0);
  if (uVar4 != 0 || uVar4 < (0x10 < param_1 - 1)) {
LAB_0c5276e6:
    return 1;
  }
  switch(param_1) {
  case 1:
    uVar2 = 1;
    break;
  case 2:
    uVar2 = 0;
    break;
  default:
    goto LAB_0c5276e6;
  case 5:
    iStack_20 = CONCAT31(iStack_20._1_3_,1);
    bVar1 = scrollbar_invalidate(5,iStack_20,uStack_1c);
    FUN_0c981584(9,0);
    return bVar1 ^ 1;
  case 6:
    iStack_20 = (uint)iStack_20._1_3_ << 8;
    bVar1 = scrollbar_invalidate(5,iStack_20,uStack_1c);
    FUN_0c981584(9,0,0);
    return bVar1 ^ 1;
  case 0xd:
  case 0xe:
  case 0xf:
  case 0x10:
    goto code_r0x0c527700;
  case 0x11:
    iVar3 = FUN_0c9aeddc();
    if (iVar3 != 0) {
      return 0;
    }
    circlularInOut(0x2cbc8490,0x10);
    FUN_0c490fd8();
    return 0;
  }
  FUN_0c9e040c(uVar2);
  FUN_0c981584(9,0);
code_r0x0c527700:
  return 0;
}


