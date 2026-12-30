// FUN_0c073420 @ 0xc073420  (thumb)

undefined4 FUN_0c073420(undefined4 param_1,undefined4 param_2,int param_3,undefined4 param_4)

{
  undefined1 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined4 extraout_s0;
  undefined4 extraout_s1;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined1 *puStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined1 auStack_8c [32];
  undefined1 auStack_6c [64];
  
  uStack_94 = 0x25;
  uStack_90 = 0;
  iVar2 = FUN_0c06f168((int)&uStack_94 + 1,0x2c65c4ad,*(undefined4 *)(param_3 + 4));
  uVar8 = CONCAT44(extraout_s1,extraout_s0);
  puStack_9c = auStack_8c;
  if (iVar2 == 0) {
    uVar3 = FUN_0c06eff8();
    puVar4 = (undefined1 *)FUN_0c072d44(auStack_8c,0x1e,uVar3,&uStack_94,uVar8);
    puVar5 = (undefined1 *)0x0;
    if ((int)puVar4 < 0x1e) goto LAB_0c073480;
    uVar3 = FUN_0c06eff8();
    puVar4 = (undefined1 *)FUN_0c06efd4(&puStack_9c,uVar3,&uStack_94);
  }
  else {
    uVar3 = FUN_0c06eff8();
    uVar9 = uVar8;
    puVar4 = (undefined1 *)
             FUN_0c072d44(auStack_8c,0x1e,uVar3,&uStack_94,*(undefined4 *)(param_3 + 8));
    if ((int)puVar4 < 0x1e) {
      puVar5 = (undefined1 *)0x0;
      goto LAB_0c073480;
    }
    uVar3 = FUN_0c06eff8();
    puVar4 = (undefined1 *)
             FUN_0c06efd4(&puStack_9c,uVar3,&uStack_94,*(undefined4 *)(param_3 + 8),uVar8,uVar9);
  }
  puVar5 = puStack_9c;
  if (puVar4 == (undefined1 *)0xffffffff) goto LAB_0c07356a;
LAB_0c073480:
  while( true ) {
    puVar6 = puStack_9c;
    puVar7 = puStack_9c + (int)puVar4;
    uVar3 = FUN_0c06f1f0(puStack_9c,puVar7,param_3);
    if (puVar6 == auStack_8c) break;
    puVar4 = (undefined1 *)FUN_0c071170((int)puVar4 << 1);
    puVar6 = puVar4;
    if (puVar4 != (undefined1 *)0x0) goto LAB_0c0734aa;
LAB_0c07356a:
    FUN_0c064b80();
    puVar5 = puStack_9c;
  }
  puVar4 = auStack_6c;
  puVar6 = (undefined1 *)0x0;
LAB_0c0734aa:
  puVar1 = puStack_9c;
  uStack_98 = *(undefined4 *)(param_3 + 0x1c);
  FUN_0c076d6a();
  FUN_0c07638c(puVar1,uVar3,puVar7,puVar4,&uStack_a0,&uStack_a4,&uStack_98);
  FUN_0c06f082(&uStack_98);
  uVar3 = getOwnPropertyNames(param_2,puVar4,uStack_a0,uStack_a4,param_3,param_4);
  if (puVar6 != (undefined1 *)0x0) {
    FUN_0c070790(puVar6);
  }
  if (puVar5 != (undefined1 *)0x0) {
    FUN_0c070790(puVar5);
  }
  return uVar3;
}


