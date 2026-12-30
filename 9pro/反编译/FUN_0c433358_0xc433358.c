// FUN_0c433358 @ 0xc433358  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c433358(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined *puStack_2c;
  undefined4 auStack_28 [4];
  
  iVar1 = FUN_0c2407dc(1);
  func_0x0c4349c0(auStack_28,0,0x10);
  puStack_2c = &UNK_0c2bfd11;
  auStack_28[0] = FUN_0c0645e0(0x2c69c89f);
  uVar2 = FUN_0c0645e0(0x2c76ddcc);
  wrist_wear_status_init(iVar1,0,_FUN_0c4333dc,uVar2,0,&puStack_2c,1);
  uVar3 = *(undefined4 *)(iVar1 + 0x38);
  uVar2 = *(undefined4 *)(iVar1 + 0x54);
  FUN_0c1bafe2(uVar3,2,0,0x10);
  watch_sport_swim_outdoor(uVar2,uVar3,0xe,0,0x1f);
  uRam200cbf07 = 2;
  return;
}


