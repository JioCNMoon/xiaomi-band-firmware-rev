// FUN_0c28cdd8 @ 0xc28cdd8  (thumb)

int FUN_0c28cdd8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c1f02b4();
  *(undefined2 *)(iVar1 + 0x5c) = 0x14;
  FUN_0c1baf58(iVar1,0x148,0x70);
  FUN_0c1bba44(iVar1,2);
  close_sync_timer(iVar1,&UNK_0c30c871,7,param_2);
  if ((cRam200ce838 == '\0') || (iRam200ce848 != *(int *)(param_2 + 4))) {
    FUN_0c1c2faa(iVar1,4,0);
    uVar3 = 0;
  }
  else {
    FUN_0c1c2faa(iVar1,4,0);
    FUN_0c1c2f9a(iVar1,0xff0d84ff,0);
    uVar3 = 0xff;
  }
  FUN_0c44f0f4(iVar1,uVar3);
  iVar2 = (**(code **)(iRam200a1de8 + 0x70))(*(undefined4 *)(param_2 + 4));
  if (iVar2 == 0) {
    FUN_0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c6c6067,0x2c6c9139);
  }
  else {
    pcVar4 = *(code **)(iVar2 + 0x28);
    if (pcVar4 != (code *)0x0) {
      pcVar4 = (code *)(*pcVar4)(0);
    }
    uVar3 = FUN_0c3be1e4();
    system_network_init(iVar1,0,pcVar4,0,0,0,6);
    uVar5 = *(undefined4 *)(iVar1 + 0x60);
    FUN_0c3be218(uVar3,uVar5);
    close_sync_timer(uVar5,&UNK_0c30af55,7,param_2);
    FUN_0c1bbaba(iVar1,4);
    FUN_0c1f02ec(iVar1,uRam200cea0c);
  }
  return iVar1;
}


