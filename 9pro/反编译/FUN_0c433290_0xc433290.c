// FUN_0c433290 @ 0xc433290  (thumb)

void FUN_0c433290(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined *puStack_48;
  undefined1 auStack_44 [16];
  undefined *puStack_34;
  undefined4 *puStack_28;
  
  iVar1 = FUN_0c2407dc(0);
  uStack_50 = 0x2c76dd8f;
  uStack_4c = 0xff0d84ff;
  func_0x0c4349c0(auStack_44,0,0x24);
  puStack_48 = &UNK_0c2bfcc9;
  puStack_34 = &UNK_0c2c6835;
  puStack_28 = &uStack_50;
  uVar2 = FUN_0c0645e0(0x2c76ddb8);
  wrist_wear_status_init(iVar1,5,0,uVar2,0,&puStack_48,2);
  uVar4 = *(undefined4 *)(iVar1 + 0x54);
  uVar3 = *(undefined4 *)(iVar1 + 0x58);
  uVar2 = *(undefined4 *)(iVar1 + 0x38);
  FUN_0c1b916c(uVar2,0xde);
  FUN_0c1bafe2(uVar2,2,0,0x60);
  FUN_0c1baf58(uVar4,0x90,0x60);
  FUN_0c1baf58(uVar3,0x90,0x60);
  watch_sport_swim_outdoor(uVar4,uVar2,0xd,0x55,0x10);
  watch_sport_swim_outdoor(uVar3,uVar2,0xd,0xed,0x10);
  uRam200cbf07 = 0;
  return;
}


