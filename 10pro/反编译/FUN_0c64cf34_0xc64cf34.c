// FUN_0c64cf34 @ 0xc64cf34  (thumb)

undefined4 FUN_0c64cf34(int *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  uVar1 = *param_2;
  iVar2 = param_1[0xc] + 0x18;
  FUN_0c130d20(6,0x2cc14bdc,0x2cb9da58,0x2cd4ae38,iVar2,uVar1);
  iVar3 = param_1[0xc];
  if (*(int *)(iVar3 + 0xc) != 0) {
    FUN_0c130d20(6,0x2cc14cdc,0x2cb9da58,0x2cd4ae54,iVar2,uVar1);
    FUN_0c2f0384(*(undefined4 *)(iVar3 + 0xc));
  }
  (**(code **)(iVar3 + 0x78))(iVar3);
  FUN_0c21b874(param_1[10],&UNK_0c70cfcd);
  FUN_0c21b874(param_1[9],&UNK_0c70cfcd);
  FUN_0c21b874(param_1[8],&UNK_0c70cfcd);
  FUN_0c21b874(param_1[0xb],&UNK_0c70cfcd);
  FUN_0c2239dc(0x201267a0);
  iVar2 = *param_1;
  *(int *)param_1[1] = iVar2;
  *(int *)(iVar2 + 4) = param_1[1];
  aod_alarm_cb(param_1);
  return 0;
}


