// FUN_0c078ccc @ 0xc078ccc  (thumb)

undefined4
FUN_0c078ccc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int param_5
            ,undefined4 param_6)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined4 extraout_r1;
  undefined1 *puVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  undefined4 extraout_s15;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined1 *puStack_14c;
  undefined4 uStack_148;
  undefined4 uStack_144;
  undefined4 uStack_140;
  undefined1 auStack_13c [32];
  undefined1 auStack_11c [232];
  
  uVar7 = CONCAT44(param_2,param_1);
  uStack_144 = 0x25;
  uStack_140 = 0;
  iVar1 = FUN_0c06f168((int)&uStack_144 + 1,0x2c62996e,*(undefined4 *)(param_5 + 4));
  puStack_14c = auStack_13c;
  if (iVar1 == 0) {
    uVar2 = FUN_0c06eff8();
    puVar3 = (undefined1 *)FUN_0c072d44(auStack_13c,0x1e,uVar2,&uStack_144,uVar7);
    puVar4 = (undefined1 *)0x0;
    if ((int)puVar3 < 0x1e) goto LAB_0c078d2e;
    uVar2 = FUN_0c06eff8();
    puVar3 = (undefined1 *)FUN_0c06efd4(&puStack_14c,uVar2,&uStack_144);
  }
  else {
    uVar2 = FUN_0c06eff8();
    uVar8 = uVar7;
    puVar3 = (undefined1 *)
             FUN_0c072d44(auStack_13c,0x1e,uVar2,&uStack_144,*(undefined4 *)(param_5 + 8));
    if ((int)puVar3 < 0x1e) {
      puVar4 = (undefined1 *)0x0;
      goto LAB_0c078d2e;
    }
    uVar2 = FUN_0c06eff8();
    puVar3 = (undefined1 *)
             FUN_0c06efd4(&puStack_14c,uVar2,&uStack_144,*(undefined4 *)(param_5 + 8),uVar7,uVar8);
  }
  puVar4 = puStack_14c;
  if (puVar3 == (undefined1 *)0xffffffff) goto LAB_0c078e1c;
LAB_0c078d2e:
  while( true ) {
    puVar6 = puStack_14c;
    puVar5 = puStack_14c + (int)puVar3;
    uVar2 = FUN_0c06f1f0(puStack_14c,puVar5,param_5);
    if (puVar6 == auStack_13c) break;
    puVar3 = (undefined1 *)FUN_0c071170((int)puVar3 << 3,uVar2);
    puVar6 = puVar3;
    if (puVar3 != (undefined1 *)0x0) goto LAB_0c078d58;
LAB_0c078e1c:
    FUN_0c064b80();
    puVar4 = puStack_14c;
  }
  puVar3 = auStack_11c;
  puVar6 = (undefined1 *)0x0;
LAB_0c078d58:
  uStack_148 = *(undefined4 *)(param_5 + 0x1c);
  FUN_0c076d6a(uStack_148,uVar2);
  FUN_0c076750(extraout_s15,extraout_r1,puVar5,puVar3,&uStack_150,&uStack_154,&uStack_148);
  FUN_0c06f082(&uStack_148);
  uVar2 = FUN_0c07738c(param_4,puVar3,uStack_150,uStack_154,param_5,param_6);
  if (puVar6 != (undefined1 *)0x0) {
    FUN_0c070790(puVar6);
  }
  if (puVar4 != (undefined1 *)0x0) {
    FUN_0c070790(puVar4);
  }
  return uVar2;
}


