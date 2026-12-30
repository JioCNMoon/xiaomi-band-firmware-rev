// FUN_0c2a8898 @ 0xc2a8898  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2a8898(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  
  uVar2 = FUN_0c0645e0(0x2c6d0d74);
  iVar1 = iRam200cf230;
  uVar2 = miwear_dfx_file_manager_set_sync_buffer_to_file_space(param_1,uVar2,1,0,0);
  *(undefined4 *)(iVar1 + 4) = uVar2;
  iVar1 = iRam200cf230;
  uVar2 = FUN_0c1f02b4(param_1);
  *(undefined4 *)(iVar1 + 0xc) = uVar2;
  iVar1 = iRam200cf230;
  uVar2 = FUN_0c1f02b4(param_1);
  *(undefined4 *)(iVar1 + 0x10) = uVar2;
  FUN_0c1bafe2(*(undefined4 *)(iRam200cf230 + 0xc),2,0,0x3c);
  FUN_0c06b0e8(6,0x2c6d0d8b,_FUN_0c2a8a04,0x2c6d1d1f,cRam200c930e);
  uVar2 = *(undefined4 *)(iRam200cf230 + 0xc);
  if (cRam200c930e == '\x01') {
    uVar3 = FUN_0c0645e0(0x2c6d0db1);
    system_network_init(uVar2,0,uVar3,0,0,1,1);
    FUN_0c1bbaba(*(undefined4 *)(iRam200cf230 + 0x10),1);
  }
  else {
    uVar3 = FUN_0c0645e0(0x2c6d0db1);
    system_network_init(uVar2,0,uVar3,0,0,0,1);
    FUN_0c1bba44(*(undefined4 *)(iRam200cf230 + 0x10),1);
  }
  FUN_0c1f67f8(*(undefined4 *)(iRam200cf230 + 0xc),2);
  uVar2 = *(undefined4 *)(*(int *)(iRam200cf230 + 0xc) + 0x60);
  FUN_0c1bbaba(*(int *)(iRam200cf230 + 0xc),2);
  close_sync_timer(uVar2,&UNK_0c324a55,7,0);
  uVar3 = *(undefined4 *)(iRam200cf230 + 0x10);
  uVar2 = FUN_0c0645e0(0x2c6d0dc2);
  system_network_init(uVar3,0,uVar2,0,0,0,1);
  FUN_0c1f67f8(*(undefined4 *)(iRam200cf230 + 0x10),2);
  watch_sport_swim_outdoor
            (*(undefined4 *)(iRam200cf230 + 0x10),*(undefined4 *)(iRam200cf230 + 0xc),0xe,0,8);
  FUN_0c06b0e8(6,0x2c6d0dd8,_FUN_0c2a8a04,0x2c6d1d1f,cRam200c930f);
  cVar4 = cRam200c930f;
  if (cRam200c930f != '\x01') {
    cVar4 = '\0';
  }
  FUN_0c1f02ec(*(undefined4 *)(iRam200cf230 + 0x10),cVar4);
  uVar2 = *(undefined4 *)(*(int *)(iRam200cf230 + 0x10) + 0x60);
  FUN_0c1bbaba(*(int *)(iRam200cf230 + 0x10),2);
  close_sync_timer(uVar2,&UNK_0c3249e1,7,0);
  return;
}


