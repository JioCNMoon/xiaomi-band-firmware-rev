// FUN_0c4721a8 @ 0xc4721a8  (thumb)

void FUN_0c4721a8(int param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  int iVar3;
  ushort uVar4;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  uint uStack_24;
  
  if (*(short *)(param_1 + 0xa6) < 1) {
    FUN_0c3be082();
  }
  uVar1 = (**(code **)(param_1 + 0x4c))(param_1,param_2,*(undefined4 *)(param_1 + 0x48));
  puVar2 = (undefined4 *)FUN_0c3bdedc(param_1,uVar1);
  func_0x0c4349c0(&uStack_34,0,0x14);
  if (puVar2 == (undefined4 *)0x0) {
    iVar3 = (**(code **)(param_1 + 0x50))(param_1,param_2,*(undefined4 *)(param_1 + 0x48));
    FUN_0c1bc880();
    uStack_34 = CONCAT22((*(short *)(iVar3 + 0x18) + 1) - *(short *)(iVar3 + 0x14),
                         (undefined2)uStack_34);
    uStack_30 = CONCAT22(uStack_30._2_2_,(*(short *)(iVar3 + 0x1a) + 1) - *(short *)(iVar3 + 0x16));
    uStack_28 = CONCAT22(uStack_28._2_2_,0x100);
    uStack_34 = CONCAT31(uStack_34._1_3_,(char)uVar1);
    uStack_24 = uStack_24 & 0xfffffffc | 3;
    iStack_2c = iVar3;
  }
  else {
    uStack_34 = *puVar2;
    uStack_30 = puVar2[1];
    iStack_2c = puVar2[2];
    uStack_28 = puVar2[3];
    uStack_24 = puVar2[4];
    FUN_0c1d8498(puVar2);
    FUN_0c3bdd6c(iStack_2c,param_1);
    (**(code **)(param_1 + 0x54))(param_1,iStack_2c,param_2,*(undefined4 *)(param_1 + 0x48));
  }
  iVar3 = iStack_2c;
  close_sync_timer(iStack_2c,&UNK_0c43c087,1,0);
  close_sync_timer(iVar3,&UNK_0c43c087,2,0);
  close_sync_timer(iVar3,&UNK_0c43c087,3,0);
  close_sync_timer(iVar3,&UNK_0c43c087,8,0);
  if (param_3 == 0) {
    iVar3 = FUN_0c1d78e8((uint)*(ushort *)(param_1 + 0x98) * 0x14 + 0x14);
    if (iVar3 == 0) {
      return;
    }
    watch_breath(iVar3,&uStack_34,0x14);
    watch_breath(iVar3 + 0x14,*(undefined4 *)(param_1 + 0x94),
                 (uint)*(ushort *)(param_1 + 0x98) * 0x14);
    FUN_0c1d8498(*(undefined4 *)(param_1 + 0x94));
    uVar4 = *(short *)(param_1 + 0x98) + 1;
    *(ushort *)(param_1 + 0x98) = uVar4;
    if ((int)*(char *)(param_1 + 0xb5) < (int)(uVar4 - 1)) {
      *(char *)(param_1 + 0xb5) = *(char *)(param_1 + 0xb5) + '\x01';
    }
    uVar1 = 0xfffffc40;
    *(int *)(param_1 + 0x94) = iVar3;
  }
  else {
    iVar3 = FUN_0c1d998c(*(undefined4 *)(param_1 + 0x94),
                         (uint)*(ushort *)(param_1 + 0x98) * 0x14 + 0x14);
    if (iVar3 == 0) {
      return;
    }
    watch_breath((uint)*(ushort *)(param_1 + 0x98) * 0x14 + iVar3,&uStack_34,0x14);
    uVar1 = 0x3c0;
    *(int *)(param_1 + 0x94) = iVar3;
    *(short *)(param_1 + 0x98) = *(short *)(param_1 + 0x98) + 1;
  }
  FUN_0c1baf42(iStack_2c,0,uVar1);
  return;
}


