// FUN_0c2cca40 @ 0xc2cca40  (thumb)

int FUN_0c2cca40(undefined4 param_1,int param_2)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 auStack_38 [32];
  
  FUN_0c1bc880();
  iVar2 = FUN_0c1f02b4(param_1);
  if (param_2 == 0) {
    uVar1 = FUN_0c1d7f7a(0x200a28ac);
    uVar4 = (uint)uVar1;
  }
  else {
    uVar4 = FUN_0c2cca2c();
  }
  uVar3 = FUN_0c0645fa(0x2c6dd050,0x2c6dd044,uVar4);
  FUN_0c068350(auStack_38,0x20,uVar3,uVar4);
  system_network_init(iVar2,0,*(undefined4 *)(param_2 * 4 + 0x200d0228),auStack_38,0,1,3);
  FUN_0c1baf58(iVar2,0x148,0x70);
  if (*(int *)(iVar2 + 0x50) != 0) {
    FUN_0c1c308a(*(int *)(iVar2 + 0x50),1,0);
  }
  close_sync_timer(iVar2,&UNK_0c34c68d,7,param_2);
  return iVar2;
}


