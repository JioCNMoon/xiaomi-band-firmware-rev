// FUN_0c35c9b8 @ 0xc35c9b8  (thumb)

int FUN_0c35c9b8(undefined4 param_1,undefined1 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int extraout_r1;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  undefined1 uStack_49;
  undefined1 *puStack_48;
  undefined4 uStack_44;
  undefined1 auStack_40 [4];
  undefined4 uStack_3c;
  ushort uStack_38;
  undefined2 uStack_36;
  undefined1 *puStack_34;
  int iStack_30;
  undefined1 uStack_2c;
  undefined1 auStack_2b [19];
  
  iVar4 = 0;
  uStack_2c = param_2;
  func_0x0c4c8db0(auStack_2b,param_3,param_4);
  puStack_34 = &uStack_2c;
  pbVar3 = *(byte **)(iRam20109174 + 0x2c);
  iStack_30 = param_4 + 1;
  uStack_3c = *(undefined4 *)(pbVar3 + 4);
  puVar1 = *(undefined4 **)(pbVar3 + 8);
  uStack_38 = (ushort)*pbVar3;
  uStack_36 = 0;
  if (puVar1 == (undefined4 *)0x0) {
    uVar5 = 0xc35ca65;
    FUN_0c124180(0x2cb704c0,0x135);
    uStack_49 = SUB41(puVar1,0);
    puStack_48 = auStack_40;
    uStack_44 = uVar5;
    iVar4 = FUN_0c35c9b8(extraout_r1 << 0x14,extraout_r1,&uStack_49,1);
    return iVar4;
  }
  do {
    iVar2 = (**(code **)*puVar1)(puVar1,&uStack_3c,1);
    if (-1 < iVar2) {
      return iVar2;
    }
    FUN_0c130d20(3,0x2cb70508,iVar2);
    if (iVar4 == 1) {
      iVar4 = (**(code **)(**(int **)(*(int *)(iRam20109174 + 0x2c) + 8) + 4))();
      if (iVar4 < 0) {
        FUN_0c130d20(3,0x2cb7052c);
        FUN_0c135d0c(1000);
      }
      FUN_0c135d0c(1000);
      iVar4 = 2;
    }
    else {
      if (iVar4 == 2) {
        return iVar2;
      }
      iVar4 = 1;
    }
    puVar1 = *(undefined4 **)(*(int *)(iRam20109174 + 0x2c) + 8);
  } while( true );
}


