// FUN_0c27c108 @ 0xc27c108  (thumb)

int FUN_0c27c108(undefined4 param_1,undefined4 param_2,uint param_3)

{
  undefined1 uVar1;
  undefined4 uVar3;
  int iVar4;
  undefined8 uVar5;
  int iVar2;
  
  uVar5 = FUN_0c279084();
  iVar4 = (int)((ulonglong)uVar5 >> 0x20);
  param_3 = param_3 & 0xff;
  if (param_3 < (uint)uVar5) {
    if (param_3 < 10) {
      iVar2 = param_3 * 0xc;
      FUN_0c06b0e8(6,0x2c6bd970,0x2c6bf31a,0x2c6bfd92,param_3,*(undefined4 *)(iVar2 + 0x200cd4f8),
                   *(undefined2 *)(iVar2 + 0x200cd4fc),*(undefined2 *)(iVar2 + 0x200cd4fe),
                   *(undefined4 *)(iVar2 + 0x200cd500));
      uVar1 = *(undefined1 *)(iVar2 + 0x200cd4f8);
      goto LAB_0c27c15c;
    }
    FUN_0c06b0e8(4,0x2c6bd955,0x2c6bf31a,0x2c6bfd92,param_3);
  }
  uVar1 = 0;
LAB_0c27c15c:
  iVar2 = FUN_0c27aaf0(uVar1);
  if (iVar2 != 0) {
    uVar3 = FUN_0c27aab4(*(undefined1 *)(iVar2 + 1),0);
    if (iVar4 == 0) {
      iVar4 = FUN_0c1f02b4(param_1);
      system_network_init(iVar4,0,uVar3,0,0,0,0);
      FUN_0c1c309a(iVar4,0x18,0);
      close_sync_timer(iVar4,&UNK_0c2fc075,4,0);
    }
    else {
      FUN_0c1f6ae4(iVar4,0,uVar3,0,0,0);
    }
    FUN_0c1f67f8(iVar4,2);
    *(int *)(iVar4 + 0x10) = iVar2;
    iVar2 = iVar4;
  }
  return iVar2;
}


