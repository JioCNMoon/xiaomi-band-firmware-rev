// FUN_0c7b50c8 @ 0xc7b50c8  (thumb)

undefined4 FUN_0c7b50c8(undefined4 param_1)

{
  undefined1 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uVar1 = FUN_0c76ba24(2);
  uVar2 = FUN_0c76ba24(0xb);
  uVar2 = uVar2 & 0xff;
  bVar6 = uVar2 != 0;
  if (bVar6) {
    uVar2 = uVar2 - 1;
  }
  if (bVar6) {
    uVar2 = uVar2 & 0xffff;
  }
  uStack_34 = 0;
  FUN_0c76e0cc(uVar1,&uStack_34);
  iVar3 = FUN_0c77eb38(&uStack_34);
  if ((iVar3 == 0) || (*(byte *)(iVar3 + 8) <= uVar2)) {
    FUN_0ca4ef40(3,0,0x2cc8ccbc,0x2cc93848,0x2cde4eb0,uVar1);
  }
  else {
    uStack_2c = 0;
    iStack_28 = 0;
    uStack_30 = 0;
    uStack_24 = 0;
    iVar4 = FUN_0c773b54(*(undefined1 *)(iVar3 + uVar2 * 0xc + 0xc),&uStack_30);
    if (iVar4 != 0) {
      if (iStack_28 == 0) goto LAB_0c7b5128;
      uStack_38 = CONCAT22(CONCAT11(uStack_38._3_1_,uStack_2c._2_1_),(undefined2)uStack_2c);
      func_0x0c5966a0(param_1,uStack_38,0);
      uVar5 = FUN_0ca41974(iStack_28);
      func_0x0c595c20(param_1,uVar5);
    }
    if (iStack_28 != 0) {
      func_0x0c596b38();
    }
  }
LAB_0c7b5128:
  FUN_0c77ea48(iVar3);
  return 0;
}


