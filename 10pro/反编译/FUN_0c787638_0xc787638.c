// FUN_0c787638 @ 0xc787638  (thumb)

/* WARNING: Type propagation algorithm not settling */

int * FUN_0c787638(void)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  undefined4 uStack_8c;
  int aiStack_88 [5];
  undefined1 auStack_74 [20];
  undefined1 auStack_60 [72];
  
  func_0x0c4c8980(auStack_60,0,0x48);
  aiStack_88[2] = 0;
  aiStack_88[3] = 0;
  aiStack_88[1] = 0;
  uStack_8c = 0;
  aiStack_88[4] = 0;
  iVar2 = FUN_0c786c90(auStack_60);
  if (iVar2 != 0) {
    FUN_0c786de8(auStack_60,aiStack_88 + 1,&uStack_8c);
    aiStack_88[0] = 0;
    iVar3 = FUN_0c70fcec(aiStack_88,0x2cda1294,auStack_60);
    iVar2 = aiStack_88[0];
    if (iVar3 == 0) {
      FUN_0c786c2c(auStack_60,aiStack_88 + 1,uStack_8c);
    }
    else {
      iVar3 = async_complete_screen_state_change(1,aiStack_88[0]);
      uVar1 = uStack_8c;
      if (iVar3 == 0) {
        FUN_0c786c2c(auStack_60,aiStack_88 + 1,uStack_8c);
      }
      else {
        FUN_0c70f540(auStack_74,iVar3,iVar2);
        iVar4 = FUN_0c70fc74(auStack_74,0x2cda1294,auStack_60);
        iVar2 = aiStack_88[0];
        if (iVar4 != 0) {
          piVar5 = (int *)async_complete_screen_state_change(1,aiStack_88[0] + 0xc);
          if (piVar5 != (int *)0x0) {
            piVar5[1] = 4;
            *piVar5 = iVar2;
            func_0x0c4c8db0(piVar5 + 3,iVar3,iVar2);
            FUN_0c786c2c(auStack_60,aiStack_88 + 1,uVar1);
            aod_alarm_cb(iVar3);
            return piVar5;
          }
        }
        FUN_0c786c2c(auStack_60,aiStack_88 + 1,uVar1);
        aod_alarm_cb(iVar3);
      }
    }
  }
  return (int *)0x0;
}


