// FUN_0c9d6308 @ 0xc9d6308  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c9d6308(int param_1)

{
  char *pcVar1;
  byte bVar2;
  undefined4 *puVar3;
  undefined1 uVar4;
  undefined2 uVar5;
  short sVar6;
  int iVar7;
  int iVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  undefined1 *puVar11;
  int iVar12;
  uint uVar13;
  uint uVar14;
  undefined1 auStack_220 [256];
  undefined1 auStack_120 [260];
  
  if (param_1 == 0) {
    FUN_0c130d20(3,0x2ccb4588,0x2cb8991c,0x2cdbf054);
    return;
  }
  iVar7 = FUN_0c9b8990();
  if (((iVar7 == 0) || (*(char *)(iVar7 + 0x93) == '\0')) ||
     (iVar7 = FUN_0c9b8a34(param_1), iVar7 == 0)) {
    return;
  }
  if ((*(uint *)(iVar7 + 0x2c) == 0) || (*(int *)(iVar7 + 0x28) == 0)) {
    if ((*(uint *)(iVar7 + 0x24) != 0) &&
       ((*(int *)(iVar7 + 0x20) != 0 && (*(uint *)(iVar7 + 0x1c) < *(uint *)(iVar7 + 0x24))))) {
      func_0x0ca00c08(auStack_120,0);
      FUN_0c9bb0c0(param_1,auStack_120);
      cz0J(auStack_120,*(undefined4 *)(*(int *)(iVar7 + 0x20) + *(int *)(iVar7 + 0x1c) * 4));
      puVar11 = (undefined1 *)async_complete_screen_state_change(1,0x1c);
      if (puVar11 == (undefined1 *)0x0) {
        FUN_0c130d20(3,0x2ccaf9f8,0x2cb8991c,0x2cdbf02c);
        FUN_0c9c7c64(*(undefined4 *)(param_1 + 0x4c),0);
      }
      else {
        iVar8 = FUN_0c4062cc(auStack_120);
        if (iVar8 == 0) {
          aod_alarm_cb(puVar11);
          FUN_0c130d20(3,0x2ccafa3c,0x2cb8991c,0x2cdbf02c);
          FUN_0c9c7c64(*(undefined4 *)(param_1 + 0x4c),0);
        }
        else {
          uVar4 = FUN_0c9883ec();
          puVar11[1] = uVar4;
          uVar5 = FUN_0c404d00();
          *(undefined2 *)(puVar11 + 4) = uVar5;
          uVar5 = FUN_0c404d10();
          *(undefined2 *)(puVar11 + 6) = uVar5;
          *puVar11 = 0x19;
          sVar6 = FUN_0c404d00();
          iVar12 = func_0x0ca00dd8(puVar11[1]);
          *(short *)(puVar11 + 8) = (short)(iVar12 + 7 >> 3) * sVar6;
          *(int *)(puVar11 + 0x10) = iVar8;
          iVar8 = func_0x0ca00dd8(puVar11[1]);
          uVar10 = *(undefined4 *)(param_1 + 0x4c);
          *(uint *)(puVar11 + 0xc) =
               (uint)*(ushort *)(puVar11 + 6) *
               (uint)*(ushort *)(puVar11 + 4) * ((uint)(iVar8 << 0x15) >> 0x18);
          iVar8 = FUN_0c9c7c64(uVar10,puVar11);
          if (iVar8 < 0) {
            if (*(int *)(puVar11 + 0x10) != 0) {
              aod_alarm_cb();
            }
            aod_alarm_cb(puVar11);
          }
        }
      }
    }
  }
  else if (*(uint *)(iVar7 + 0x1c) < *(uint *)(iVar7 + 0x2c)) {
    func_0x0ca00c08(auStack_220,0,0x100);
    FUN_0c9bb0c0(param_1,auStack_220,0x100);
    iVar8 = func_0x0ca00c88(auStack_220);
    puVar9 = (undefined4 *)
             FUN_0c130c04(auStack_220 + iVar8,
                          *(undefined4 *)
                           (*(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x1c) * 0x10 + 4));
    puVar3 = _FUN_0c9d6558;
    uVar4 = *(undefined1 *)(_FUN_0c9d6558 + 1);
    *puVar9 = *_FUN_0c9d6558;
    *(undefined1 *)(puVar9 + 1) = uVar4;
    if (*(int *)(*(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x1c) * 0x10 + 8) == 0) {
      setpause(*(undefined4 *)(param_1 + 0x4c),auStack_220);
    }
    else {
      func_0x0ca00c08(auStack_120,0);
      FUN_0c9bb0c0(param_1,auStack_120);
      iVar8 = func_0x0ca00c88(auStack_120);
      puVar9 = (undefined4 *)
               FUN_0c130c04(auStack_120 + iVar8,
                            *(undefined4 *)
                             (*(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x1c) * 0x10 + 8));
      uVar10 = *puVar3;
      *(undefined1 *)(puVar9 + 1) = uVar4;
      *puVar9 = uVar10;
      setpause(*(undefined4 *)(param_1 + 0x4c),auStack_220,auStack_120);
    }
    if (*(int *)(iVar7 + 0x2c) != 0) {
      iVar12 = 0;
      iVar8 = *(int *)(iVar7 + 0x28);
      do {
        iVar12 = iVar12 + 1;
        if ((*(int *)(iVar8 + 8) != 0) ||
           (pcVar1 = (char *)(iVar8 + 0xc), iVar8 = iVar8 + 0x10, *pcVar1 != '\0')) {
          uVar13 = *(uint *)(iVar7 + 8);
          bVar2 = *(byte *)(*(int *)(iVar7 + 0x28) + *(int *)(iVar7 + 0x1c) * 0x10 + 0xc);
          goto LAB_0c9d6418;
        }
      } while (iVar12 != *(int *)(iVar7 + 0x2c));
    }
    uVar13 = *(uint *)(iVar7 + 8);
    bVar2 = (byte)uVar13;
LAB_0c9d6418:
    uVar14 = (uint)bVar2;
    if (uVar14 != uVar13) {
      if (*(uint *)(iVar7 + 4) <= uVar14) {
        uVar14 = 0;
      }
      *(uint *)(iVar7 + 8) = uVar14;
      FUN_0c9b9200(param_1,iVar7);
      OPEN_ACTIVITY_GOAL(*(undefined4 *)(param_1 + 0x4c),*(undefined4 *)(iVar7 + 8));
    }
  }
  FUN_0c9b91f0(iVar7);
  return;
}


