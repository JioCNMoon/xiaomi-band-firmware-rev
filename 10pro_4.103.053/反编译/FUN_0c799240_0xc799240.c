// FUN_0c799240 @ 0xc799240  (thumb)

undefined4 FUN_0c799240(undefined1 param_1)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  puVar1 = (uint *)ps_record_2(1,0x5f0);
  if (puVar1 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc96c68,0x2cca1904,0x2cde2450);
    return 0xffffffff;
  }
  iVar2 = FUN_0c79bd4c(0xffff,puVar1,0x5f0);
  if (iVar2 < 1) {
    FUN_0ca4ef40(4,0,0x2cc96bb0,0x2cca1904,0x2cde252c,iVar2);
    goto LAB_0c7992d0;
  }
  uVar4 = *puVar1;
  if (uVar4 < 0x55) {
    uVar6 = uVar4;
    if (uVar4 != 0) goto LAB_0c799272;
  }
  else {
    uVar6 = 0x54;
    FUN_0ca4ef40(4,0,0x2cc96bec,0x2cca1904,0x2cde252c,uVar4,0x54);
    *puVar1 = 0x54;
LAB_0c799272:
    uVar4 = 0;
    do {
      uVar5 = uVar4 + 1;
      if (*(int *)((int)puVar1 + uVar4 * 0x12 + 8) == 0x202) {
        *(undefined1 *)((int)puVar1 + uVar4 * 0x12 + 0xd) = param_1;
        uVar3 = FUN_0c79c2e8(0xffff,puVar1,uVar6 * 0x12 + 8);
        FUN_0ca57f88(puVar1);
        return uVar3;
      }
      uVar4 = uVar5;
    } while (uVar6 != uVar5);
  }
  iVar2 = 0x202;
  FUN_0ca4ef40(6,0,0x2cc96c24,0x2cca1904,0x2cde252c,0x202,uVar6);
LAB_0c7992d0:
  FUN_0ca4ef40(3,0,0x2cc96d10,0x2cca1904,0x2cde2450,iVar2);
  FUN_0ca57f88(puVar1);
  return 0xffffffff;
}


