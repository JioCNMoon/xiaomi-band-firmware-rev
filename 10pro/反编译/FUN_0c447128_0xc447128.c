// FUN_0c447128 @ 0xc447128  (thumb)

void FUN_0c447128(int param_1)

{
  code *pcVar1;
  char cVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  undefined4 uVar10;
  int iVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined8 in_stack_ffffffc0;
  undefined4 uStack_2c;
  
  uVar6 = (undefined4)((ulonglong)in_stack_ffffffc0 >> 0x20);
  FUN_0c130d20(6,0x2cb8b664,0x2cb9720c,0x2cd1f06c);
  if (*(int *)(param_1 + 0x1c) == 0) {
    FUN_0c130d20(4,0x2cb8b68c,0x2cb9720c,0x2cd1f06c);
    return;
  }
  pcVar9 = *(char **)(param_1 + 0x18);
  if (*pcVar9 == '\x14') {
    FUN_0c130d20(6,0x2cb96fc4,0x2cb9720c,0x2cd1f06c,pcVar9[1]);
    uRam2010ff14 = (uint)*(ushort *)(pcVar9 + 0x10);
    uVar12 = CONCAT44(uVar6,uRam2010ff14);
    FUN_0c130d20(6,0x2cb9736c,0x2cb9720c,0x2cd1f06c,uRam2010ff14);
    if (pcVar9[1] == '\x0f') {
      FUN_0c130d20(6,0x2cb97174,0x2cb9720c,0x2cd1f06c,uVar12);
      uVar12 = *(undefined8 *)(pcVar9 + 0x10);
      uVar13 = *(undefined8 *)piRam2010ff28;
      FUN_0c130d20(6,0x2cb9738c,0x2cb9720c,0x2cd1f06c,uVar13,uVar12);
      iVar11 = iRam2010ff2c;
      if (iRam2010ff48 == 0) {
        FUN_0c130d20(4,0x2cb973d8,0x2cb9720c,0x2cd1f06c,uVar13,uVar12);
      }
      else {
        iVar8 = *(int *)(pcVar9 + 0x10);
        iVar7 = *(int *)(pcVar9 + 0x14);
        if (iVar8 != 0 || iVar7 != 0) {
          if (iVar7 != piRam2010ff28[1] || iVar8 != *piRam2010ff28) {
            FUN_0c130d20(4,0x2cb97404,0x2cb9720c,0x2cd1f06c,*piRam2010ff28,piRam2010ff28[1],iVar8,
                         iVar7);
            return;
          }
        }
        if (iRam2010ff2c != 0) {
          FUN_0c130d20(6,0x2cb9744c,0x2cb9720c,0x2cd1f0b0,uVar13,uVar12);
          if (*(short *)(iRam2010ff2c + 8) != 0) {
            iVar7 = 0;
            do {
              aod_alarm_cb(*(undefined4 *)(*(int *)(iVar11 + 0xc) + iVar7 * 0x20 + 8));
              iVar7 = iVar7 + 1;
            } while (iVar7 < (int)(uint)*(ushort *)(iRam2010ff2c + 8));
          }
          aod_alarm_cb(*(undefined4 *)(iVar11 + 0xc));
          aod_alarm_cb(iVar11);
          iRam2010ff2c = 0;
        }
        iRam2010ff48 = 0;
        iVar11 = FUN_0c4468f0(pcVar9 + 0x10);
        iRam2010ff2c = iVar11;
        if (iRam2010ff38 == 0 && iRam2010ff3c == 0) {
          FUN_0c130d20(4,0x2cb97140,0x2cb9720c,0x2cd1f06c,uVar13,uVar12);
        }
        else {
          FUN_0c4480e0(iRam2010ff38);
          if (*(short *)(iVar11 + 8) == 0) {
            FUN_0c447db8(uRam2010ff20);
          }
          else if ((iRam2010ff2c == 0) || (*(short *)(iRam2010ff2c + 8) == 0)) {
            FUN_0c130d20(3,0x2cb97474,0x2cb9720c,0x2cd1f008,uVar13,uVar12);
          }
          else {
            FUN_0c447060(uRam2010ff20);
          }
        }
      }
    }
    else if (pcVar9[1] == '\x11') {
      FUN_0c130d20(6,0x2cb97494,0x2cb9720c,0x2cd1f06c,uVar12);
      cVar2 = pcVar9[0x10];
      uRam2010ff30 = 0;
      FUN_0c130d20(6,0x2cb974b8,0x2cb9720c,0x2cd1f06c,cVar2);
      if ((iRam2010ff24 != 0) && (cVar2 == '\0')) {
        func_0x0c4c8a30(uRam2010ff20);
        func_0x0c4c8960(uRam2010ff20,0x10);
        func_0x0c4c84c8(uRam2010ff20,0xc);
        func_0x0c4c93c0(uRam2010ff20,0x40,0);
        uVar6 = uRam2010ff20;
        if ((iRam2010ff2c == 0) || ((int)(uint)*(ushort *)(iRam2010ff2c + 8) <= iRam2010ff4c)) {
          uVar3 = func_0x0c4c8d58(uRam2010ff20,0);
          func_0x0c4c7fa0(uVar3,0x2cb974dc);
          func_0x0c4c9188(uVar3,2,0,0x40);
          uVar6 = func_0x0c4c8f30(uVar6);
          func_0x0c4c8420(uVar6,0x144);
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc4474a8);
          (*pcVar1)();
        }
        iVar11 = *(int *)(iRam2010ff2c + 0xc) + iRam2010ff4c * 0x20;
        uVar3 = func_0x0c4c8d58(uRam2010ff20,0);
        func_0x0c4c7fa0(uVar3,0x2cb974dc);
        func_0x0c4c9188(uVar3,2,0,0x40);
        uVar4 = func_0x0c4c8f30(uVar6);
        func_0x0c4c8420(uVar4,0x144);
        FUN_0c130d20(6,0x2cb97500,0x2cb9720c,0x2cd1f05c,*(undefined4 *)(iVar11 + 8));
        uVar10 = *(undefined4 *)(iVar11 + 8);
        uVar5 = FUN_0c125c38(0x2cb97524);
        func_0x0c4c8d60(uVar4,0x2cb4c494,uVar10,uVar5);
        uVar5 = Keyboard(0x2010cf28);
        func_0x0c4c8e78(uVar4,uVar5,0);
        func_0x0c4c8ef0(uVar4,uVar3,0xe,0,0x18);
        func_0x0c4c8830(uVar4,2,0);
        uVar6 = FUN_0c988474(uVar6);
        func_0x0c4c8628(uVar6,0x144,0x58);
        uVar3 = FUN_0c125c38(0x2cb9753c);
        FUN_0c988688(uVar6,uVar3);
        func_0x0c4c8ef0(uVar6,uVar4,0xe,0,0x18);
        uStack_2c = CONCAT13(uStack_2c._3_1_,0x220000);
        uStack_2c = CONCAT22(uStack_2c._2_2_,0x2222);
        FUN_0c988510(uVar6,uStack_2c);
        func_0x0c4c8500(uVar6,100,0);
        uVar3 = Keyboard(0x2010cf10);
        func_0x0c4c8e78(uVar6,uVar3,0);
        func_0x0c4c83f0(uVar6,&UNK_0c50765d,7,0);
        iRam2010ff24 = 0;
      }
    }
  }
  else {
    FUN_0c130d20(3,0x2cb87abc,0x2cb9720c,0x2cd1f06c);
  }
  return;
}


