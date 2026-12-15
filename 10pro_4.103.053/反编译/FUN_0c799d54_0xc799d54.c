// FUN_0c799d54 @ 0xc799d54  (thumb)

undefined4 FUN_0c799d54(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  
  puVar1 = (uint *)ps_record_2(1,0x5f0);
  if (puVar1 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc96c68,0x2cca1904,0x2cde22d0);
    return 0;
  }
  iVar2 = FUN_0c79bd4c(0xffff,puVar1,0x5f0);
  if (iVar2 < 1) {
    FUN_0ca4ef40(4,0,0x2cc96bb0,0x2cca1904,0x2cde252c,iVar2);
    goto LAB_0c799de2;
  }
  uVar3 = *puVar1;
  if (uVar3 < 0x55) {
    uVar6 = uVar3;
    if (uVar3 != 0) goto LAB_0c799d86;
  }
  else {
    uVar6 = 0x54;
    FUN_0ca4ef40(4,0,0x2cc96bec,0x2cca1904,0x2cde252c,uVar3,0x54);
    *puVar1 = 0x54;
LAB_0c799d86:
    uVar3 = 0;
    do {
      uVar4 = uVar3 + 1;
      if (*(int *)((int)puVar1 + uVar3 * 0x12 + 8) == 0x46) {
        uVar5 = *(undefined4 *)((int)puVar1 + uVar3 * 0x12 + 0xe);
        FUN_0ca4ef40(6,0,0x2cc96ffc,0x2cca1904,0x2cde22d0,param_1,uVar5);
        FUN_0ca57f88(puVar1);
        return uVar5;
      }
      uVar3 = uVar4;
    } while (uVar6 != uVar4);
  }
  FUN_0ca4ef40(6,0,0x2cc96c24,0x2cca1904,0x2cde252c,0x46,uVar6);
LAB_0c799de2:
  FUN_0ca57f88(puVar1);
  return 0;
}


