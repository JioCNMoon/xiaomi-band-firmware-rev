// FUN_0c10e7c2 @ 0xc10e7c2  (thumb)

undefined4 FUN_0c10e7c2(int param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  ushort uVar4;
  code *pcVar5;
  int iStack_9c;
  int iStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  int iStack_88;
  undefined1 uStack_84;
  undefined1 auStack_80 [8];
  uint uStack_78;
  undefined1 auStack_38 [36];
  
  uStack_78 = param_4 & 0x1ff;
  FUN_0c141fe0(0,auStack_38);
  iStack_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  iStack_88 = 0;
  uStack_84 = 1;
  iStack_9c = param_1;
  iVar2 = FUN_0c0fa06c(&iStack_9c);
  iVar1 = iStack_98;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
    if (iStack_88 != 0) {
      aod_alarm_cb();
    }
  }
  else {
    if (iStack_98 == 0) {
      FUN_0c124180(0x2cb26fbc,0x47,0);
    }
    else {
      uVar4 = *(ushort *)(iStack_98 + 0xe) & 0xf;
      if (uVar4 == 3) {
        if ((*(int *)(iStack_98 + 0x10) == 0) ||
           (pcVar5 = *(code **)(*(int *)(iStack_98 + 0x10) + 0x6c), pcVar5 == (code *)0x0)) {
          FUN_0c0fa7e4(iStack_98);
          if (iStack_88 != 0) {
            aod_alarm_cb();
          }
          iVar2 = 0x26;
          goto LAB_0c10e856;
        }
        param_1 = (*pcVar5)(iStack_98,uStack_8c,auStack_80,1);
      }
      else {
        if (uVar4 != 8) {
          FUN_0c0fa7e4(iStack_98);
          if (iStack_88 == 0) {
            return 0;
          }
          aod_alarm_cb();
          return 0;
        }
        param_1 = FUN_0c10e6f0(*(undefined4 *)(iStack_98 + 0x10),auStack_80,1,2);
      }
      FUN_0c0fa7e4(iVar1);
      if (iStack_88 != 0) {
        aod_alarm_cb();
      }
      if (-1 < param_1) {
        return 0;
      }
    }
    iVar2 = -param_1;
  }
LAB_0c10e856:
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar2;
  return 0xffffffff;
}


