// FUN_0c782e40 @ 0xc782e40  (thumb)

undefined4
FUN_0c782e40(undefined1 param_1,uint param_2,int param_3,undefined1 *param_4,undefined4 param_5,
            int param_6,undefined4 param_7,uint param_8)

{
  undefined1 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  byte bVar7;
  int iVar8;
  uint uVar9;
  char cVar10;
  byte *pbVar11;
  int iVar12;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar2 = (int *)async_complete_screen_state_change(1,param_3 + 0xc);
  if (piVar2 == (int *)0x0) {
    return 0xffffffff;
  }
  *(undefined1 *)((int)piVar2 + 0xd) = 0xff;
  *piVar2 = param_3;
  if (bRam2013c498 < 0xf) {
    cVar10 = bRam2013c498 + 1;
  }
  else {
    cVar10 = '\0';
  }
  *(undefined1 *)(piVar2 + 3) = param_1;
  piVar2[1] = 4;
  bRam2013c498 = cVar10;
  *(char *)((int)piVar2 + 0xe) = cVar10;
  bVar7 = (byte)param_2;
  if (param_2 < 0x80) {
    iVar6 = 10;
    iVar5 = 9;
    iVar3 = 0x13;
    iVar12 = 0xb;
    iVar4 = 8;
  }
  else {
    iVar6 = 0xb;
    iVar5 = 10;
    iVar3 = 0x14;
    iVar12 = 0xc;
    iVar4 = 9;
    bVar7 = bVar7 | 0x80;
    *(char *)(piVar2 + 4) = (char)(param_2 >> 7);
  }
  uVar1 = *param_4;
  *(byte *)((int)piVar2 + 0xf) = bVar7;
  iVar8 = *(int *)(param_4 + 4);
  *(undefined1 *)((int)piVar2 + iVar4 + 8) = uVar1;
  *(undefined1 *)((int)piVar2 + iVar5 + 8) = param_4[1];
  *(char *)((int)piVar2 + iVar6 + 8) = (char)iVar8;
  func_0x0c4c8db0(iVar3 + (int)piVar2,*(undefined4 *)(param_4 + 0x10),iVar8);
  iVar8 = iVar8 + iVar12;
  iVar3 = *(int *)(param_4 + 8);
  *(char *)((int)piVar2 + iVar8 + 8) = (char)iVar3;
  iVar12 = iVar8 + 1;
  if (iVar3 != 0) {
    func_0x0c4c8db0(iVar8 + 9 + (int)piVar2,*(undefined4 *)(param_4 + 0x14),iVar3);
    iVar12 = iVar12 + iVar3;
  }
  iVar3 = *(int *)(param_4 + 0xc);
  pbVar11 = *(byte **)(param_4 + 0x18);
  *(char *)((int)piVar2 + iVar12 + 8) = (char)iVar3;
  iVar12 = iVar12 + 1;
  if (iVar3 != 0) {
    iVar4 = 0;
    do {
      uVar9 = (uint)*pbVar11;
      *(byte *)((int)piVar2 + iVar12 + 8) = *pbVar11;
      iVar4 = iVar4 + 1;
      func_0x0c4c8db0(iVar12 + 9 + (int)piVar2,pbVar11 + 1,uVar9);
      iVar12 = iVar12 + 1 + uVar9;
      pbVar11 = pbVar11 + uVar9 + 1;
    } while (iVar4 != iVar3);
  }
  *(char *)((int)piVar2 + iVar12 + 9) = cVar10 + (char)(param_6 << 4);
  *(undefined1 *)((int)piVar2 + iVar12 + 8) = 0xfe;
  iVar3 = iVar12 + 2;
  if (param_6 != 0) {
    func_0x0c4c8db0((int)piVar2 + iVar12 + 10,param_5,param_6);
    iVar3 = iVar3 + param_6;
  }
  iVar12 = iVar3 + 1;
  if (param_8 < 0x80) {
    *(byte *)((int)piVar2 + iVar3 + 8) = (byte)param_8;
    if (param_8 == 0) goto LAB_0c782f5e;
  }
  else {
    *(byte *)((int)piVar2 + iVar3 + 8) = (byte)param_8 | 0x80;
    iVar12 = iVar3 + 2;
    *(char *)((int)piVar2 + iVar3 + 9) = (char)(param_8 >> 7);
  }
  func_0x0c4c8db0((int)piVar2 + iVar12 + 8,param_7,param_8);
LAB_0c782f5e:
  iVar12 = FUN_0c788534();
  if (iVar12 == 0) {
    aod_alarm_cb(piVar2);
    return 0xffffffff;
  }
  uStack_38 = uRam2cda0d18;
  uStack_34 = uRam2cda0d1c;
  uStack_30 = uRam2cda0d20;
  uStack_2c = uRam2cda0d24;
  (**(code **)(iVar12 + 0x48))(0,piVar2,&uStack_38);
  return 0;
}


