// system_media_onDestroy @ 0xc5ba42c  (thumb)

void system_media_onDestroy(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined1 uStack_38;
  undefined1 uStack_37;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_20;
  
  iVar1 = FUN_0c5b4ca8();
  if (-1 < iVar1) {
    func_0x0c596e18(&uStack_38,0,0x20);
    uStack_38 = 4;
    uStack_37 = (undefined1)param_1;
    uStack_34 = FUN_0ca4fa14(0);
    uStack_2c = 0;
    uStack_30 = param_2;
    uStack_20 = param_3;
    FUN_0ca4ef40(6,0,0x2cc38c54,0x2cc38c34,uStack_38,param_1,param_2);
    uVar4 = (uint)uRam2cdbc2a8;
    uVar2 = FUN_0c287554(iVar1,&uStack_38,uVar4);
    if (uVar2 != uVar4) {
      puVar3 = (undefined4 *)FUN_0ca40254();
      FUN_0ca4ef40(3,0,0x2cc38c6c,0x2cc38c34,*puVar3,param_1,param_2);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc38c40,0x2cc38c34,iVar1);
  return;
}


