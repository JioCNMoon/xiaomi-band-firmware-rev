// FUN_0c21d934 @ 0xc21d934  (thumb)

int FUN_0c21d934(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  int iVar5;
  
  if (param_1 == 0) {
    FUN_0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69bd4b,0x2c625a16);
    return 0;
  }
  if (param_3 == 0) {
    param_2 = 0x2c67de8d;
    uVar4 = 0x2c69a679;
    goto LAB_0c21d966;
  }
  iVar5 = *(int *)(param_3 + 4) + param_2 * 0x14;
  if (iVar5 == 0) {
    uVar4 = 0x2c79bcac;
  }
  else {
    cVar1 = *(char *)(*(int *)(param_3 + 4) + param_2 * 0x14);
    if (cVar1 == '\x01') {
      uVar4 = FUN_0c1f02b4();
      iVar3 = system_network_init(uVar4,0,*(undefined4 *)(iVar5 + 4),0,*(undefined4 *)(iVar5 + 8),0,
                                  *(undefined1 *)(iVar5 + 1));
LAB_0c21d9c2:
      if (iVar3 != 0) {
        close_sync_timer(iVar3,&UNK_0c2998a1,7,iVar5);
        return iVar3;
      }
    }
    else if (cVar1 == '\x02') {
      uVar4 = FUN_0c27b43c(*(undefined4 *)(iVar5 + 0x10));
      uVar2 = FUN_0c1f02b4(param_1);
      iVar3 = system_network_init(uVar2,uVar4,*(undefined4 *)(iVar5 + 4),0,0,0,10);
      FUN_0c21d8ac();
      goto LAB_0c21d9c2;
    }
    uVar4 = 0x2c6b7ebf;
  }
  FUN_0c06b0e8(3,0x2c69a679,0x2c6ea7f5,0x2c69bd4b,uVar4);
  uVar4 = 0x2c69b1e3;
LAB_0c21d966:
  FUN_0c06b0e8(3,uVar4,0x2c6ea7f5,0x2c69bd4b,param_2);
  return 0;
}


