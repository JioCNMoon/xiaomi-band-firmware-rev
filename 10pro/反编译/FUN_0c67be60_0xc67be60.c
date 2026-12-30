// FUN_0c67be60 @ 0xc67be60  (thumb)

void FUN_0c67be60(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  ushort uStack_13e;
  int iStack_13c;
  undefined4 uStack_138;
  undefined1 uStack_134;
  undefined4 uStack_130;
  undefined4 uStack_12c;
  undefined4 uStack_128;
  undefined2 uStack_124;
  char acStack_122 [262];
  
  if (param_1 != 0) {
    iStack_13c = 0;
    uStack_138 = uRam2cd52c9c;
    uStack_134 = (undefined1)uRam2cd52ca0;
    uStack_130 = uRam2cd52ca4;
    uStack_12c = uRam2cd52ca8;
    uStack_128 = uRam2cd52cac;
    uStack_124 = (undefined2)uRam2cd52cb0;
    acStack_122[0] = (char)((uint)uRam2cd52cb0 >> 0x10);
    **(undefined4 **)(param_1 + 0x10) = 1;
    uStack_13e = 0;
    iVar1 = async_complete_screen_state_change(0xff,1);
    if (iVar1 == 0) {
      FUN_0c130d20(6,0x2cc1d6b4,0x2cd52620);
    }
    else {
      uVar2 = FUN_0c65e1c4();
      uVar3 = FUN_0c65e1b8();
      uVar5 = (uint)bRam20128e70;
      uVar6 = uVar3;
      FUN_0c130d20(6,0x2cc1d6d4,0x2cd52620,uVar2,uVar3,uVar5);
      if (((uVar2 & 1) != 0) && ((uVar3 & 4) == 0)) {
        FUN_0c130d20(6,0x2cc1d70c,0x2cd52620);
        FUN_0c65da28(0);
        FUN_0c65e2f8(0,0);
      }
      iVar4 = FUN_0c65ee24(1);
      FUN_0c130d20(6,0x2cc1d72c,0x2cd52620,iVar4,uVar6,uVar5);
      if ((iVar4 == 0) || (iVar4 == 0xe5)) {
        bRam20128e70 = 1;
        FUN_0c130d20(6,0x2cc1d774,0x2cd52620,1,uVar6,uVar5);
        iVar4 = FUN_0c65e7e8(&uStack_138,5,iVar1,0xff,&iStack_13c,2000);
        if ((((iVar4 == 0) && (1 < iStack_13c)) && (*(char *)(iStack_13c + iVar1 + -1) == '\0')) &&
           (*(char *)(iStack_13c + iVar1 + -2) == -0x70)) {
          iVar4 = FUN_0c65e7e8(&uStack_130,0xf,acStack_122 + 2,0xff,&uStack_13e,2000);
          if (((iVar4 == 0) && (uVar6 = (uint)uStack_13e, 1 < uVar6)) &&
             ((acStack_122[uVar6 + 1] == '\0' && (acStack_122[uVar6] == -0x70)))) {
            **(undefined4 **)(param_1 + 0x10) = 0;
          }
          else {
            FUN_0c130d20(6,0x2cc1d7cc,0x2cd52620,0x110e,iVar4);
          }
        }
        else {
          FUN_0c130d20(6,0x2cc1d7a0,0x2cd52620,iVar4);
        }
      }
      else {
        FUN_0c130d20(6,0x2cc1d748,0x2cd52620,iVar4,uVar6,uVar5);
      }
      aod_alarm_cb(iVar1);
    }
    if (*(int *)(param_1 + 0xc) != 0) {
      evt_sendconfirm();
    }
    return;
  }
  FUN_0c130d20(6,0x2cc1d68c,0x2cd52620);
  return;
}


