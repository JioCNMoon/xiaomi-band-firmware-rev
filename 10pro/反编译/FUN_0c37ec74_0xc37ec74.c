// FUN_0c37ec74 @ 0xc37ec74  (thumb)

void FUN_0c37ec74(int param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  
  uVar5 = (uint)*(byte *)((int)param_2 + 0x1e);
  uVar4 = *param_2;
  cVar1 = *(char *)(param_1 + 0xd);
  if (uVar5 - 1 < 100) {
    iVar3 = FUN_0c3725c0(param_1,param_2,uVar4,0,param_4);
    if (iVar3 == 0) {
      FUN_0c130d20(3,0x2cb73600,0x2cb7450c,uVar4);
      return;
    }
    bVar2 = cVar1 == '\x02';
    FUN_0c37e9f8(param_1,uVar4,uVar5,bVar2);
    system_lock_touch(param_1,uVar4,uVar5,bVar2);
    FUN_0c37eaf4(param_1,uVar4,uVar5,bVar2);
    iVar3 = FUN_0c37e54c(param_1,1);
    if (((iVar3 != 0) && (-1 < *(int *)(param_1 + 0x10))) &&
       ((cVar1 == '\x02' || (*(char *)(param_1 + 0xd) != '\0')))) {
      FUN_0c2297a0(*(int *)(param_1 + 0x10),param_1 + 0xa8,uRam2cdc30ac);
    }
  }
  return;
}


