// FUN_0c799964 @ 0xc799964  (thumb)

bool FUN_0c799964(uint param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (3 < param_1) {
    FUN_0ca4ef40(4,0,0x2cc96e64,0x2cca1904,0x2cde2358,param_1);
    return false;
  }
  puVar1 = (uint *)ps_record_2(1,0x5f0);
  if (puVar1 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc96c68,0x2cca1904,0x2cde2358);
    return false;
  }
  iVar2 = FUN_0c79bd4c(0xffff,puVar1,0x5f0);
  if (iVar2 < 1) {
    FUN_0ca4ef40(4,0,0x2cc96bb0,0x2cca1904,0x2cde252c,iVar2);
    goto LAB_0c799a28;
  }
  uVar3 = *puVar1;
  if (uVar3 < 0x55) {
    uVar5 = uVar3;
    if (uVar3 != 0) goto LAB_0c79999c;
  }
  else {
    uVar5 = 0x54;
    FUN_0ca4ef40(4,0,0x2cc96bec,0x2cca1904,0x2cde252c,uVar3,0x54);
    *puVar1 = 0x54;
LAB_0c79999c:
    uVar3 = 0;
    do {
      uVar4 = uVar3 + 1;
      if (*(int *)((int)puVar1 + uVar3 * 0x12 + 8) == 0x206) {
        uVar3 = *(uint *)((int)puVar1 + uVar3 * 0x12 + 0xe);
        FUN_0ca57f88(puVar1);
        return (uVar3 & 1 << (param_1 & 0xff)) != 0;
      }
      uVar3 = uVar4;
    } while (uVar5 != uVar4);
  }
  FUN_0ca4ef40(6,0,0x2cc96c24,0x2cca1904,0x2cde252c,0x206,uVar5);
LAB_0c799a28:
  FUN_0ca57f88(puVar1);
  return false;
}


