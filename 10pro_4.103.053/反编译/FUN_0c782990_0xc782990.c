// FUN_0c782990 @ 0xc782990  (thumb)

undefined4 FUN_0c782990(void)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if (iRam2010f854 == 0) {
    uVar3 = FUN_0ca4ef40(3,0,0x2cc93190,0x2cc92be8,0x2cdde5ec);
    return uVar3;
  }
  puVar1 = (uint *)ps_record_2(1,0x5f0);
  if (puVar1 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc96c68,0x2cca1904,0x2cde24a8);
    return 0xffffffff;
  }
  iVar2 = FUN_0c79bd4c(0xffff,puVar1,0x5f0);
  if (iVar2 < 1) {
    FUN_0ca4ef40(4,0,0x2cc96bb0,0x2cca1904,0x2cde252c,iVar2);
    goto LAB_0c7990e0;
  }
  uVar4 = *puVar1;
  if (uVar4 < 0x55) {
    uVar6 = uVar4;
    if (uVar4 != 0) goto LAB_0c799082;
  }
  else {
    uVar6 = 0x54;
    FUN_0ca4ef40(4,0,0x2cc96bec,0x2cca1904,0x2cde252c,uVar4,0x54);
    *puVar1 = 0x54;
LAB_0c799082:
    uVar4 = 0;
    do {
      uVar5 = uVar4 + 1;
      if (*(int *)((int)puVar1 + uVar4 * 0x12 + 8) == 0x201) {
        *(undefined1 *)((int)puVar1 + uVar4 * 0x12 + 0xd) = 0;
        uVar3 = FUN_0c79c2e8(0xffff,puVar1,uVar6 * 0x12 + 8);
        FUN_0ca57f88(puVar1);
        return uVar3;
      }
      uVar4 = uVar5;
    } while (uVar6 != uVar5);
  }
  iVar2 = 0x201;
  FUN_0ca4ef40(6,0,0x2cc96c24,0x2cca1904,0x2cde252c,0x201,uVar6);
LAB_0c7990e0:
  FUN_0ca4ef40(3,0,0x2cc96ccc,0x2cca1904,0x2cde24a8,iVar2);
  FUN_0ca57f88(puVar1);
  return 0xffffffff;
}


