// FUN_0c7a43cc @ 0xc7a43cc  (thumb)

undefined4 FUN_0c7a43cc(void)

{
  uint *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined1 uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  iVar3 = FUN_0c79a110(0x200);
  if (iVar3 == 1) {
    uVar4 = 2;
  }
  else {
    uVar4 = 1;
  }
  puVar1 = (uint *)ps_record_2(1,0x5f0);
  if (puVar1 == (uint *)0x0) {
    return 0xffffffff;
  }
  iVar3 = FUN_0c79bd4c(0xffff,puVar1,0x5f0);
  if (iVar3 < 1) {
    FUN_0ca4ef40(4,0,0x2cc96bb0,0x2cca1904,0x2cde252c,iVar3);
    goto LAB_0c79a25c;
  }
  uVar6 = *puVar1;
  if (uVar6 < 0x55) {
    uVar7 = uVar6;
    if (uVar6 != 0) goto LAB_0c79a206;
  }
  else {
    uVar7 = 0x54;
    FUN_0ca4ef40(4,0,0x2cc96bec,0x2cca1904,0x2cde252c,uVar6,0x54);
    *puVar1 = 0x54;
LAB_0c79a206:
    uVar6 = 0;
    do {
      uVar5 = uVar6 + 1;
      if (*(int *)((int)puVar1 + uVar6 * 0x12 + 8) == 0x200) {
        *(undefined1 *)((int)puVar1 + uVar6 * 0x12 + 0xd) = uVar4;
        uVar2 = FUN_0c79c2e8(0xffff,puVar1,uVar7 * 0x12 + 8);
        FUN_0ca57f88(puVar1);
        return uVar2;
      }
      uVar6 = uVar5;
    } while (uVar7 != uVar5);
  }
  FUN_0ca4ef40(6,0,0x2cc96c24,0x2cca1904,0x2cde252c,0x200,uVar7);
LAB_0c79a25c:
  FUN_0ca57f88(puVar1);
  return 0xffffffff;
}


