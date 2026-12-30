// FUN_0c27a16c @ 0xc27a16c  (thumb)

void FUN_0c27a16c(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uStack_40;
  undefined1 auStack_3c [16];
  undefined *puStack_2c;
  
  uRam200cded0 = param_2;
  iVar1 = FUN_0c1f1d6c(param_2,0);
  func_0x0c4349c0(auStack_3c,0,0x24);
  uStack_40 = 0xc2fa355;
  puStack_2c = &UNK_0c2fe5e1;
  uVar2 = FUN_0c0645e0(0x2c6bd20c);
  wrist_wear_status_init(iVar1,5,0,uVar2,0,&uStack_40,2);
  iVar3 = FUN_0c1c073c(*(undefined4 *)(iVar1 + 0x38),0);
  if (iVar3 != 0) {
    FUN_0c1b913a(iVar3,0x140);
    iVar3 = *(int *)(iVar1 + 0x54);
    iVar1 = *(int *)(iVar1 + 0x58);
    if ((iVar3 != 0) && (iVar1 != 0)) {
      FUN_0c1baf58(iVar3,0xa0,0x50);
      FUN_0c1baf58(iVar1,0xa0,0x50);
      watch_sport_swim_outdoor(iVar3,param_2,4,5,0xfffffffe);
      watch_sport_swim_outdoor(iVar1,param_2,6,0xfffffffb,0xfffffffe);
    }
  }
  return;
}


