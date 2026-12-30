// FUN_0c59b3dc @ 0xc59b3dc  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c59b3dc(undefined4 param_1)

{
  undefined1 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uStack_1c;
  undefined4 *puVar6;
  
  iVar2 = FUN_0c3ff490();
  if (iVar2 == 0) {
    FUN_0c130d20(6,0x2cbe4618,0x2cbe3f14,0x2cd3ca38);
    return;
  }
  FUN_0c223994(param_1,0x2011efc0);
  FUN_0c223994(param_1,0x2011ef38);
  FUN_0c223994(param_1,0x2011eeb0);
  iVar2 = FUN_0c9e5048(0x2cd464ec,&UNK_0c65a72d,0);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb8d198,0x2cbe3f14,0x2cd3c9c0,0x2cd464ec);
  }
  iVar2 = FUN_0c9e5048(0x2ccdb920,&UNK_0c65a72d,0);
  if (iVar2 == 0) {
    FUN_0c130d20(3,0x2cb8d198,0x2cbe3f14,0x2cd3c9c0,0x2ccdb920);
  }
  uStack_1c = 0x1a191817;
  puVar6 = &uStack_1c;
  do {
    puVar5 = (undefined4 *)((int)puVar6 + 1);
    uVar1 = *(undefined1 *)puVar6;
    iVar2 = FUN_0c9e5158(0x17,uVar1,&UNK_0c65abbd,0);
    if (iVar2 == 0) {
      FUN_0c130d20(3,0x2cb8b7cc,0x2cbe3f14,0x2cd3c940,uVar1);
    }
    puVar6 = puVar5;
  } while ((undefined4 *)&stack0xffffffe8 != puVar5);
  FUN_0c9e5158(2,3,&UNK_0c65a455,0);
  FUN_0c981450(_FUN_0c59b534,&UNK_0c65a69d,0);
  iVar2 = FUN_0c31ae94(_FUN_0c59b538,0);
  if (iVar2 == 0) {
    iVar3 = FUN_0c9d5b4c();
    for (iVar2 = *(int *)(iVar3 + 4); iVar3 != iVar2; iVar2 = *(int *)(iVar2 + 4)) {
      iVar4 = func_0x0c4c9518(iVar2 + 8,0x2cbca454);
      if (iVar4 != 0) {
        FUN_0c9d5c68(0x2cbca454);
        FUN_0c31ae44(_FUN_0c59b538,1);
        break;
      }
    }
  }
  FUN_0c31ae44(_FUN_0c59b53c,1);
  FUN_0c223b84(0x2011ef38,&UNK_0c659fed,1000,0,1000,0);
  return;
}


