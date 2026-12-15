// FUN_0c10e2e8 @ 0xc10e2e8  (thumb)

undefined1 FUN_0c10e2e8(int param_1,uint param_2,undefined4 param_3)

{
  int iVar1;
  uint uVar2;
  undefined1 uStack_25;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_20 = 0;
  uVar2 = *(ushort *)(param_1 + 0x30) | param_2;
  iVar1 = FUN_0c10dc94(param_1,uVar2,0x5e,&uStack_20);
  if (iVar1 == 1) {
    uStack_1c = uStack_20;
  }
  else {
    uStack_1c = FUN_0c110718(0x5e);
    uVar2 = *(ushort *)(param_1 + 0x30) | param_2;
  }
  uStack_25 = (undefined1)uStack_1c;
  uStack_24 = 0;
  iVar1 = FUN_0c10dc94(param_1,uVar2,0x27,&uStack_24);
  if (iVar1 == 1) {
    uStack_20 = uStack_24;
  }
  else {
    uStack_20 = FUN_0c110718(0x27);
  }
  uStack_24 = CONCAT31(uStack_24._1_3_,(char)uStack_20);
  func_0x0c113d24(&uStack_25,&uStack_24,param_3);
  return uStack_25;
}


