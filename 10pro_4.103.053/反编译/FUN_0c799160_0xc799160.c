// FUN_0c799160 @ 0xc799160  (thumb)

undefined1 FUN_0c799160(void)

{
  undefined1 uVar1;
  uint *puVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  puVar2 = (uint *)ps_record_2(1,0x5f0);
  if (puVar2 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc96c68,0x2cca1904,0x2cde247c);
    return 0;
  }
  iVar3 = FUN_0c79bd4c(0xffff,puVar2,0x5f0);
  if (iVar3 < 1) {
    FUN_0ca4ef40(4,0,0x2cc96bb0,0x2cca1904,0x2cde252c,iVar3);
    goto LAB_0c7991d4;
  }
  uVar4 = *puVar2;
  if (uVar4 < 0x55) {
    uVar6 = uVar4;
    if (uVar4 != 0) goto LAB_0c799190;
  }
  else {
    uVar6 = 0x54;
    FUN_0ca4ef40(4,0,0x2cc96bec,0x2cca1904,0x2cde252c,uVar4,0x54);
    *puVar2 = 0x54;
LAB_0c799190:
    uVar4 = 0;
    do {
      uVar5 = uVar4 + 1;
      if (*(int *)((int)puVar2 + uVar4 * 0x12 + 8) == 0x202) {
        uVar1 = *(undefined1 *)((int)puVar2 + uVar4 * 0x12 + 0xd);
        FUN_0ca57f88(puVar2);
        return uVar1;
      }
      uVar4 = uVar5;
    } while (uVar6 != uVar5);
  }
  FUN_0ca4ef40(6,0,0x2cc96c24,0x2cca1904,0x2cde252c,0x202,uVar6);
LAB_0c7991d4:
  FUN_0ca57f88(puVar2);
  return 0;
}


