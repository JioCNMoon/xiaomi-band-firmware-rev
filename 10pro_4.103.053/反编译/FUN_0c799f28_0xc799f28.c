// FUN_0c799f28 @ 0xc799f28  (thumb)

undefined8 FUN_0c799f28(undefined4 param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  
  puVar3 = (uint *)ps_record_2(1,0x5f0);
  if (puVar3 == (uint *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc96c68,0x2cca1904,0x2cde2294);
    return 0;
  }
  iVar4 = FUN_0c79bd4c(0xffff,puVar3,0x5f0);
  if (iVar4 < 1) {
    FUN_0ca4ef40(4,0,0x2cc96bb0,0x2cca1904,0x2cde252c,iVar4);
    goto LAB_0c799fbc;
  }
  uVar5 = *puVar3;
  if (uVar5 < 0x55) {
    uVar7 = uVar5;
    if (uVar5 != 0) goto LAB_0c799f5c;
  }
  else {
    uVar7 = 0x54;
    FUN_0ca4ef40(4,0,0x2cc96bec,0x2cca1904,0x2cde252c,uVar5,0x54);
    *puVar3 = 0x54;
LAB_0c799f5c:
    uVar5 = 0;
    do {
      uVar6 = uVar5 + 1;
      if (*(int *)((int)puVar3 + uVar5 * 0x12 + 8) == 0x47) {
        puVar1 = (undefined8 *)((int)puVar3 + uVar5 * 0x12 + 0xe);
        uVar2 = *puVar1;
        FUN_0ca4ef40(6,0,0x2cc970c4,0x2cca1904,0x2cde2294,param_1,*(undefined4 *)puVar1,
                     *(undefined4 *)((int)puVar3 + uVar5 * 0x12 + 0x12));
        FUN_0ca57f88(puVar3);
        return uVar2;
      }
      uVar5 = uVar6;
    } while (uVar7 != uVar6);
  }
  FUN_0ca4ef40(6,0,0x2cc96c24,0x2cca1904,0x2cde252c,0x47,uVar7);
LAB_0c799fbc:
  FUN_0ca57f88(puVar3);
  return 0;
}


