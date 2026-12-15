// FUN_0c79a1d0 @ 0xc79a1d0  (thumb)

undefined4 FUN_0c79a1d0(int param_1,undefined1 param_2)

{
  uint *puVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  puVar1 = (uint *)ps_record_2(1,0x5f0);
  if (puVar1 == (uint *)0x0) {
    return 0xffffffff;
  }
  iVar2 = FUN_0c79bd4c(0xffff,puVar1,0x5f0);
  if (iVar2 < 1) {
    FUN_0ca4ef40(4,0,0x2cc96bb0,0x2cca1904,0x2cde252c,iVar2);
    goto LAB_0c79a25c;
  }
  uVar5 = *puVar1;
  if (uVar5 < 0x55) {
    uVar6 = uVar5;
    if (uVar5 != 0) goto LAB_0c79a206;
  }
  else {
    uVar6 = 0x54;
    FUN_0ca4ef40(4,0,0x2cc96bec,0x2cca1904,0x2cde252c,uVar5,0x54);
    *puVar1 = 0x54;
LAB_0c79a206:
    uVar5 = 0;
    do {
      uVar4 = uVar5 + 1;
      if (param_1 == *(int *)((int)puVar1 + uVar5 * 0x12 + 8)) {
        *(undefined1 *)((int)puVar1 + uVar5 * 0x12 + 0xd) = param_2;
        uVar3 = FUN_0c79c2e8(0xffff,puVar1,uVar6 * 0x12 + 8);
        FUN_0ca57f88(puVar1);
        return uVar3;
      }
      uVar5 = uVar4;
    } while (uVar6 != uVar4);
  }
  FUN_0ca4ef40(6,0,0x2cc96c24,0x2cca1904,0x2cde252c,param_1,uVar6);
LAB_0c79a25c:
  FUN_0ca57f88(puVar1);
  return 0xffffffff;
}


