// get_worldclock_clock_list_cb @ 0xc18c420  (thumb)

void get_worldclock_clock_list_cb(int *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  code *pcVar5;
  int iVar6;
  
  iVar1 = (**(code **)(*param_1 + 0x38))();
  if (iVar1 == 0) {
    return;
  }
  iVar2 = FUN_0c18a3e8(param_1,iVar1);
  iVar6 = iVar2;
  FUN_0c06b0e8(6,0x2c672227,0x2c671465,param_2,iVar2);
  if (iVar2 - 2U < 3) {
    FUN_0c06b0e8(3,0x2c67223f,0x2c671465,param_2,iVar2);
    FUN_0c18c38c(param_1,param_2);
    return;
  }
  if (iVar2 != 7) {
    if (iVar2 != 6) {
      return;
    }
    if (1 < param_2 - 0x1fU) {
      return;
    }
    (**(code **)(*param_1 + 0x3c))(param_1,iVar1);
    *(undefined4 *)(iVar1 + 0x20) = 0x18;
    *(undefined4 *)(iVar1 + 0x24) = 0;
    return;
  }
  if (param_2 == 0x1f) {
    pcVar5 = *(code **)(*param_1 + 0x5c);
    uVar3 = FUN_0c441034();
    iVar2 = (*pcVar5)(param_1,0x1f,iVar1,uVar3);
    if (-1 < iVar2) {
      return;
    }
  }
  else {
    if (param_2 != 0x20) goto LAB_0c18c4a8;
    pcVar5 = *(code **)(*param_1 + 0x5c);
    uVar3 = FUN_0c441034();
    iVar2 = (*pcVar5)(param_1,0x20,iVar1,uVar3);
    if (-1 < iVar2) {
      puVar4 = *(undefined4 **)(iVar1 + 0x28);
      FUN_0c06b0e8(7,0x2c67226f,0x2c671465);
      FUN_0c06b0e8(7,0x2c672296,0x2c671465,*puVar4,iVar6);
      FUN_0c06b0e8(7,0x2c6722a3,0x2c671465,(int)*(char *)(puVar4 + 1));
      FUN_0c06b0e8(7,0x2c6722af,0x2c671465,puVar4[3]);
      FUN_0c06b0e8(7,0x2c6722c2,0x2c671465,puVar4[4]);
      FUN_0c06b0e8(7,0x2c6722d4,0x2c671465,puVar4[2]);
      FUN_0c06b0e8(7,0x2c6722ea,0x2c671465,*(undefined1 *)((int)puVar4 + 5));
      FUN_0c06b0e8(7,0x2c6722fd,0x2c671465);
      return;
    }
  }
  (**(code **)(*param_1 + 0x3c))(param_1,iVar1);
  if (iVar2 != -1) {
    return;
  }
LAB_0c18c4a8:
  FUN_0c06b0e8(6,0x2c672257,0x2c671465,param_2,iVar6);
  return;
}


