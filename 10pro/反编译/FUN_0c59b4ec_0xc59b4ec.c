// FUN_0c59b4ec @ 0xc59b4ec  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c59b4ec(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int unaff_r7;
  undefined1 *puVar5;
  
  FUN_0c130d20(param_1,0x2cb8d198,0x2cbe3f14,0x2cd3c9c0);
  iVar1 = FUN_0c9e5048(0x2ccdb920,&UNK_0c65a72d,0);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb8d198,0x2cbe3f14,0x2cd3c9c0);
  }
  *(undefined4 *)(unaff_r7 + 4) = 0x1a191817;
  puVar5 = (undefined1 *)(unaff_r7 + 4);
  do {
    puVar4 = puVar5 + 1;
    iVar1 = FUN_0c9e5158(0x17,*puVar5,&UNK_0c65abbd,0);
    if (iVar1 == 0) {
      FUN_0c130d20(3,0x2cb8b7cc,0x2cbe3f14,0x2cd3c940);
    }
    puVar5 = puVar4;
  } while ((undefined1 *)(unaff_r7 + 8) != puVar4);
  FUN_0c9e5158(2,3,&UNK_0c65a455,0);
  FUN_0c981450(_FUN_0c59b534,&UNK_0c65a69d,0);
  iVar1 = FUN_0c31ae94(_FUN_0c59b538,0);
  if (iVar1 == 0) {
    iVar2 = FUN_0c9d5b4c();
    for (iVar1 = *(int *)(iVar2 + 4); iVar2 != iVar1; iVar1 = *(int *)(iVar1 + 4)) {
      iVar3 = func_0x0c4c9518(iVar1 + 8,0x2cbca454);
      if (iVar3 != 0) {
        FUN_0c9d5c68(0x2cbca454);
        FUN_0c31ae44(_FUN_0c59b538,1);
        break;
      }
    }
  }
  FUN_0c31ae44(_FUN_0c59b53c,1);
  FUN_0c223b84(0x2011ef38,&UNK_0c659fed,1000,0);
  return;
}


