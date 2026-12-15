// FUN_0c798cc8 @ 0xc798cc8  (thumb)

int FUN_0c798cc8(int param_1,uint *param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  iVar1 = FUN_0c79bd4c(0xffff,param_2,0x5f0);
  if (iVar1 < 1) {
    FUN_0ca4ef40(4,0,0x2cc96bb0,0x2cca1904,0x2cde252c,iVar1);
    return 0;
  }
  uVar3 = *param_2;
  if (uVar3 < 0x55) {
    uVar4 = uVar3;
    if (uVar3 == 0) goto LAB_0c798d14;
  }
  else {
    uVar4 = 0x54;
    FUN_0ca4ef40(4,0,0x2cc96bec,0x2cca1904,0x2cde252c,uVar3,0x54);
    *param_2 = 0x54;
  }
  uVar3 = 0;
  do {
    uVar2 = uVar3 + 1;
    if (*(int *)((int)param_2 + uVar3 * 0x12 + 8) == param_1) {
      return (int)param_2 + uVar3 * 0x12 + 8;
    }
    uVar3 = uVar2;
  } while (uVar2 != uVar4);
LAB_0c798d14:
  FUN_0ca4ef40(6,0,0x2cc96c24,0x2cca1904,0x2cde252c,param_1,uVar4);
  return 0;
}


