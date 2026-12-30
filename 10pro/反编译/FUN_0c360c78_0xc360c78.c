// FUN_0c360c78 @ 0xc360c78  (thumb)

int FUN_0c360c78(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined1 uStack_32;
  char cStack_31;
  undefined4 uStack_30;
  ushort uStack_2c;
  undefined1 uStack_2a;
  
  FUN_0c0de140(0x10836);
  FUN_0c0de16c(0x10836,1);
  FUN_0c130d20(6,0x2cb71090);
  iVar1 = pm_notify(param_2);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cb710a0);
  }
  else {
    iVar2 = FUN_0c0de0e8();
    if (iVar2 != 0) {
      pbVar3 = (byte *)screen_init(0x18);
      if (pbVar3 == (byte *)0x0) {
LAB_0c360d8e:
        iVar1 = -0xc;
      }
      else {
        pbVar3[4] = 0x80;
        pbVar3[5] = 0x1a;
        pbVar3[6] = 6;
        pbVar3[7] = 0;
        *(int *)(pbVar3 + 8) = iVar1;
        *pbVar3 = 0x48;
        uStack_30 = 400000;
        uStack_32 = 0x3e;
        uStack_2c = (ushort)*pbVar3;
        uStack_2a = 7;
        FUN_0c0e1b88(iVar1,&uStack_30,&uStack_32,1,&cStack_31,1);
        if (cStack_31 == -0x1b) {
          iVar1 = FUN_0c3605f4(param_1,pbVar3);
          if (iVar1 < 0) {
            FUN_0c130d20(1,0x2cb710cc,iVar1);
LAB_0c360d4c:
            aod_alarm_cb(pbVar3);
            goto LAB_0c360d52;
          }
        }
        else {
          iVar4 = screen_init(0x1c);
          if (iVar4 == 0) goto LAB_0c360d8e;
          *(int *)(iVar4 + 0xc) = iVar1;
          *(int *)(iVar4 + 0x10) = iVar2;
          *(undefined4 *)(iVar4 + 8) = 400000;
          *(undefined1 *)(iVar4 + 4) = 0x2b;
          iVar1 = FUN_0c358434(param_1,iVar4);
          if (iVar1 < 0) {
            FUN_0c130d20(3,0x2cb6c4a4,iVar1);
            aod_alarm_cb(iVar4);
            goto LAB_0c360d4c;
          }
        }
        iVar1 = 0;
      }
      return iVar1;
    }
    FUN_0c130d20(3,0x2cb710b8);
  }
  iVar1 = -0x13;
LAB_0c360d52:
  FUN_0c130d20(3,0x2cb710f0);
  return iVar1;
}


