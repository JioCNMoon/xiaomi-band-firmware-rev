// FUN_0c5bbcbc @ 0xc5bbcbc  (thumb)

void FUN_0c5bbcbc(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined8 uVar5;
  undefined4 uStack_1d4;
  uint uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined2 auStack_1bc [2];
  undefined1 uStack_1b8;
  undefined2 uStack_1b6;
  undefined4 uStack_1b4;
  undefined4 auStack_170 [2];
  undefined1 auStack_168 [328];
  
  func_0x0c4c8980(auStack_170,0,0x150);
  func_0x0c4c8980(auStack_1bc,0,0x4c);
  if (param_1 == 0) {
    uStack_1b4 = 0;
    uStack_1d0 = 0;
    iVar1 = 0;
  }
  else {
    iVar1 = FUN_0c31ae94(0x2cbede74,0);
    if (iVar1 != 0) {
      iVar1 = 1;
    }
    FUN_0c130d20(4,0x2cbd8574,0x2cbe9948,0x2cd3fd20,iVar1);
    uStack_1d0 = *(uint *)(param_1 + 4) & 0xffff;
    uStack_1b4 = *(undefined4 *)(param_1 + 8);
  }
  FUN_0c130d20(4,0x2cbef674,0x2cbe9948,0x2cd3fb94,iVar1);
  FUN_0c130d20(4,0x2cbef68c,0x2cbe9948,0x2cd3fb94,uStack_1d0);
  auStack_1bc[0] = 0x13;
  auStack_170[0] = 0x71505;
  uStack_1b8 = (undefined1)iVar1;
  uStack_1b6 = (undefined2)uStack_1d0;
  func_0x0c4c8db0(auStack_168,auStack_1bc,0x4c);
  iVar4 = 0;
  FUN_0c9e5204(auStack_170,0);
  FUN_0c130d20(4,0x2cbed950,0x2cbe9948,0x2cd401cc,uStack_1d0);
  uStack_1cc = 0;
  uStack_1c8 = 0;
  uStack_1c4 = 0;
  uStack_1c0 = 0;
  uStack_1d4 = 6;
  uVar5 = FUN_0c131664(0);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  FUN_0c9e447c(8,uVar2,(int)uVar5,uVar2,0,&uStack_1d4,6);
  FUN_0c130d20(4,0x2cbed950,0x2cbe9948,0x2cd401cc,iVar1);
  uStack_1cc = 0;
  uStack_1c8 = 0;
  uStack_1c4 = 0;
  uStack_1c0 = 0;
  uStack_1d4 = 6;
  uStack_1d0 = iVar1;
  uVar5 = FUN_0c131664(0);
  uVar2 = (undefined4)((ulonglong)uVar5 >> 0x20);
  FUN_0c9e447c(8,uVar2,(int)uVar5,uVar2,0,&uStack_1d4,6);
  if (param_1 != 0) {
    iVar1 = *(int *)(param_1 + 4);
    iVar3 = *(int *)(param_1 + 8);
    if (0 < iVar1) {
      do {
        while (*(int *)(iVar3 + iVar4 * 4) == 0) {
          iVar4 = iVar4 + 1;
          if (iVar1 <= iVar4) {
            if (iVar3 == 0) goto LAB_0c5bbdfa;
            goto LAB_0c5bbdf4;
          }
        }
        aod_alarm_cb();
        *(undefined4 *)(*(int *)(param_1 + 8) + iVar4 * 4) = 0;
        iVar1 = *(int *)(param_1 + 4);
        iVar4 = iVar4 + 1;
        iVar3 = *(int *)(param_1 + 8);
      } while (iVar4 < iVar1);
    }
    if (iVar3 != 0) {
LAB_0c5bbdf4:
      aod_alarm_cb(iVar3);
    }
LAB_0c5bbdfa:
    aod_alarm_cb(param_1);
  }
  return;
}


