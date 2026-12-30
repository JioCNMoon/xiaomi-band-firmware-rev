// FUN_0c62e424 @ 0xc62e424  (thumb)

int FUN_0c62e424(byte *param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  byte *pbVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  int iVar7;
  byte bStack_49;
  undefined4 uStack_48;
  ushort uStack_44;
  undefined2 uStack_42;
  byte *pbStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  ushort uStack_34;
  undefined2 uStack_32;
  byte *pbStack_30;
  int iStack_2c;
  
  iVar7 = 1;
  if (1 < param_2) {
    do {
      if (*(char *)param_3[iVar7] != '-') {
        if (iVar7 < param_2) {
          iVar2 = FUN_0c12bcd8(param_3[iVar7]);
          if (0xff < iVar2 - 1U) {
            FUN_0c62d438(param_1,0x2cd480c8,*param_3);
            return -1;
          }
          iVar7 = iVar7 + 1;
          goto LAB_0c62e476;
        }
        break;
      }
      iVar2 = FUN_0c62d92c(param_1,param_3 + iVar7);
      iVar7 = iVar7 + iVar2;
      if (iVar2 < 0) {
        return -1;
      }
    } while (iVar7 < param_2);
  }
  iVar2 = 1;
LAB_0c62e476:
  if (iVar7 != param_2) {
    FUN_0c62d438(param_1,0x2cd48084,*param_3);
    return -1;
  }
  iVar7 = FUN_0c62e3d0(param_1[1]);
  if (iVar7 < 0) {
    FUN_0c62d438(param_1,0x2cc07134,param_1[1]);
    return -1;
  }
  bVar1 = param_1[2];
  pbVar3 = (byte *)async_complete_screen_state_change(1,0x100);
  if (pbVar3 == (byte *)0x0) {
    uVar5 = FUN_0c12bc8c(2);
    puVar6 = (undefined4 *)FUN_0c1245bc();
    FUN_0c12b9ac(uVar5,0x2cd48068,0x2cb2e5c4,*puVar6);
    iVar4 = 0;
    goto LAB_0c62e4ec;
  }
  uStack_48 = *(undefined4 *)(param_1 + 8);
  uStack_44 = (ushort)*param_1;
  bStack_49 = bVar1;
  if (param_1[7] == 0) {
    uStack_42 = 1;
    pbStack_40 = pbVar3;
    iStack_3c = iVar2;
    iVar4 = FUN_0c62e3f4(iVar7,&uStack_48);
LAB_0c62e510:
    if (iVar4 != 0) goto LAB_0c62e4d8;
    FUN_0c62d438(param_1,0x2cc072e8,param_1[1],*param_1);
    if (param_1[7] == 0) {
      FUN_0c62d438(param_1,0x2ccacb70);
    }
    else {
      FUN_0c62d438(param_1,0x2cb6c698,bVar1);
    }
    uVar5 = FUN_0c12bc8c(1);
    FUN_0c62e5dc(uVar5,pbVar3,iVar2);
  }
  else {
    uStack_42 = 0x40;
    pbStack_40 = &bStack_49;
    iStack_3c = 1;
    uStack_32 = 1;
    uStack_38 = uStack_48;
    uStack_34 = uStack_44;
    pbStack_30 = pbVar3;
    iStack_2c = iVar2;
    if (param_1[4] == 0) {
      iVar4 = FUN_0c62e3f4(iVar7,&uStack_48,2);
      goto LAB_0c62e510;
    }
    iVar4 = FUN_0c62e3f4(iVar7,&uStack_48);
    if (iVar4 == 0) {
      iVar4 = FUN_0c62e3f4(iVar7,&uStack_38,1);
      goto LAB_0c62e510;
    }
LAB_0c62e4d8:
    FUN_0c62d438(param_1,0x2cd48044,*param_3,-iVar4);
  }
  aod_alarm_cb(pbVar3);
LAB_0c62e4ec:
  FUN_0c0f9e48(iVar7);
  return iVar4;
}


