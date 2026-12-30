// FUN_0c112444 @ 0xc112444  (thumb)

undefined4 FUN_0c112444(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  code *pcVar5;
  undefined4 uStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  int iStack_18;
  undefined1 uStack_14;
  
  iStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  iStack_18 = 0;
  uStack_14 = 1;
  uStack_2c = param_1;
  iVar2 = FUN_0c0fa06c(&uStack_2c);
  iVar1 = iStack_28;
  if (iVar2 < 0) {
    iVar2 = -iVar2;
    goto LAB_0c112484;
  }
  if (iStack_28 == 0) {
    iVar2 = FUN_0c124180(0x2cb272c8,0x54,0);
LAB_0c11252e:
    iVar2 = -iVar2;
  }
  else {
    uVar4 = *(ushort *)(iStack_28 + 0xe) & 0xf;
    if (uVar4 == 3) {
      if (*(int *)(iStack_28 + 0x10) == 0) {
        if (*(int *)(iStack_28 + 8) == 0) {
          iVar2 = 6;
        }
        else {
          iVar2 = 0x27;
        }
      }
      else {
        pcVar5 = *(code **)(*(int *)(iStack_28 + 0x10) + 0x58);
        if (pcVar5 != (code *)0x0) {
          iVar2 = (*pcVar5)(iStack_28,uStack_1c);
          if (-1 < iVar2) goto LAB_0c1124b2;
          goto LAB_0c11252e;
        }
        iVar2 = 0x26;
      }
    }
    else if (*(int *)(iStack_28 + 8) == 0) {
      if ((int)((0x442U >> uVar4) << 0x1f) < 0) {
        pcVar5 = *(code **)(*(int *)(iStack_28 + 0x10) + 0x2c);
joined_r0x0c112518:
        if (pcVar5 != (code *)0x0) {
          iVar2 = (*pcVar5)(iStack_28);
          if (iVar2 < 0) {
            iVar2 = -iVar2;
          }
          else {
LAB_0c1124f0:
            FUN_0c0fa00c();
            iVar2 = FUN_0c0fa824(param_1);
            HQDqD();
            if ((-1 < iVar2) || (iVar2 == -0x10)) {
LAB_0c1124b2:
              FUN_0c0fa7e4(iVar1);
              if (iStack_18 != 0) {
                aod_alarm_cb();
              }
              return 0;
            }
            iVar2 = -iVar2;
          }
          goto LAB_0c11247e;
        }
      }
      else {
        if (uVar4 == 2) {
          pcVar5 = *(code **)(*(int *)(iStack_28 + 0x10) + 0x18);
          goto joined_r0x0c112518;
        }
        if ((*(ushort *)(iStack_28 + 0xe) & 7) == 0) goto LAB_0c1124f0;
      }
      iVar2 = 6;
    }
    else {
      iVar2 = 0x27;
    }
  }
LAB_0c11247e:
  FUN_0c0fa7e4(iVar1);
LAB_0c112484:
  if (iStack_18 != 0) {
    aod_alarm_cb();
  }
  piVar3 = (int *)FUN_0c1245bc();
  *piVar3 = iVar2;
  return 0xffffffff;
}


