// FUN_0c39da2c @ 0xc39da2c  (thumb)

int FUN_0c39da2c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int *piVar2;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined1 uStack_1c;
  undefined1 *puStack_18;
  
  *(undefined4 *)(param_2 + 0x1c) = param_1;
  iVar1 = sys_go_back_event();
  if (iVar1 != 0) {
    piVar2 = (int *)param_3[1];
    if (*piVar2 == 0x200 && piVar2[1] == 0) {
      uStack_24 = *param_3;
      uStack_20 = *(undefined4 *)(param_3[2] + 8);
      uStack_1c = *(undefined1 *)piVar2[2];
      uStack_28 = 0x2c745cb8;
      puStack_18 = (undefined1 *)&uStack_28;
      FUN_0c3a6cb4(param_2,uStack_24,&uStack_28);
      stay_normal(&uStack_28);
      iVar1 = 0;
    }
    else {
      iVar1 = 1;
    }
  }
  return iVar1;
}


