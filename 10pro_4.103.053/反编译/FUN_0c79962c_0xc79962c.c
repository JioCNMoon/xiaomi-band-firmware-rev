// FUN_0c79962c @ 0xc79962c  (thumb)

undefined4 FUN_0c79962c(undefined4 param_1,undefined4 param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  puVar1 = (uint *)ps_record_2(1,0x5f0);
  if (puVar1 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc96c68,0x2cca1904,0x2cde23c0);
    return 0xffffffff;
  }
  iVar2 = FUN_0c79bd4c(0xffff,puVar1,0x5f0);
  if (iVar2 < 1) {
    FUN_0ca4ef40(4,0,0x2cc96bb0,0x2cca1904,0x2cde252c,iVar2);
    goto LAB_0c7996c2;
  }
  uVar5 = *puVar1;
  if (uVar5 < 0x55) {
    uVar6 = uVar5;
    if (uVar5 != 0) goto LAB_0c799662;
  }
  else {
    uVar6 = 0x54;
    FUN_0ca4ef40(4,0,0x2cc96bec,0x2cca1904,0x2cde252c,uVar5,0x54);
    *puVar1 = 0x54;
LAB_0c799662:
    uVar5 = 0;
    do {
      uVar4 = uVar5 + 1;
      if (*(int *)((int)puVar1 + uVar5 * 0x12 + 8) == 0x209) {
        *(undefined4 *)((int)puVar1 + uVar5 * 0x12 + 0xe) = param_1;
        *(undefined4 *)((int)puVar1 + uVar5 * 0x12 + 0x12) = param_2;
        uVar3 = FUN_0c79c2e8(0xffff,puVar1,uVar6 * 0x12 + 8);
        FUN_0ca57f88(puVar1);
        return uVar3;
      }
      uVar5 = uVar4;
    } while (uVar4 != uVar6);
  }
  iVar2 = 0x209;
  FUN_0ca4ef40(6,0,0x2cc96c24,0x2cca1904,0x2cde252c,0x209,uVar6);
LAB_0c7996c2:
  FUN_0ca4ef40(3,0,0x2cc96d9c,0x2cca1904,0x2cde23c0,iVar2);
  FUN_0ca57f88(puVar1);
  return 0xffffffff;
}


