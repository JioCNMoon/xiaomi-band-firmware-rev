// FUN_0c4e0cf8 @ 0xc4e0cf8  (thumb)

void FUN_0c4e0cf8(int param_1,int param_2)

{
  undefined2 uVar1;
  int iVar2;
  char *pcVar3;
  char *pcVar4;
  undefined1 *puVar5;
  undefined1 *puVar6;
  uint uVar7;
  uint uVar8;
  char cVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  uint uVar13;
  uint uStack_6c;
  undefined1 auStack_68 [68];
  
  if ((param_1 == 0) || (iVar2 = func_0x0c4c86d8(param_1,0x2cce6880), iVar2 == 0)) {
    FUN_0c130d20(3,0x2cbba564,0x2ccb08c8,0x2cd2aa20);
    return;
  }
  if (param_2 == 0) {
    FUN_0c130d20(6,0x2cbba578,0x2ccb08c8,0x2cd2aa20,0);
  }
  else {
    uStack_6c = 0;
    pcVar3 = (char *)FUN_0c4b9514(0x2cbba5b4,&uStack_6c);
    if (pcVar3 != (char *)0x0) {
      if (uStack_6c == 0) {
        FUN_0c130d20(4,0x2cbba688,0x2ccb08c8,0x2cd2aa20);
        FUN_0c130d20(6,0x2cbba598,0x2ccb08c8,0x2cd2aa20,param_2,0x2cb31d9c);
        func_0x0c4c9490(param_1,0x2cb31d9c);
      }
      else {
        uVar8 = (uint)(byte)pcVar3[uStack_6c - 1];
        uVar13 = uStack_6c;
        FUN_0c130d20(6,0x2cbba5dc,0x2ccb08c8,0x2cd2aa20,uStack_6c,uVar8);
        pcVar3[uStack_6c - 1] = '\0';
        func_0x0c4c8980(auStack_68,0,0x40);
        FUN_0c12a8bc(auStack_68,0x40,0x2cbbd668,param_2);
        uVar7 = uStack_6c;
        if (*pcVar3 == '\0') {
          FUN_0c130d20(3,0x2cbba5fc,0x2ccb08c8,0x2cd2aa00,uVar13,uVar8);
        }
        else {
          pcVar4 = (char *)FUN_0c13083c(pcVar3,auStack_68);
          if ((((pcVar4 == (char *)0x0) || (*pcVar4 == '\0')) ||
              (uVar7 <= (uint)((int)pcVar4 - (int)pcVar3))) ||
             (uVar7 <= ((int)pcVar4 - (int)pcVar3) + 2U)) {
            FUN_0c130d20(3,0x2cbba614,0x2ccb08c8,0x2cd2aa00,uVar13,uVar8);
          }
          else {
            pbVar10 = (byte *)(pcVar4 + 2);
            if (pcVar4[2] != '\0') {
              puVar5 = (undefined1 *)FUN_0c130bb0(pbVar10,10);
              if (puVar5 != (undefined1 *)0x0) {
                *puVar5 = 0;
              }
              FUN_0c130d20(6,0x2cbba650,0x2ccb08c8,0x2cd2aa00,pbVar10);
              puVar5 = (undefined1 *)FUN_0c130bb0(pbVar10,0x2c);
              uVar7 = (uint)(byte)pcVar4[2];
              if (uVar7 == 0) {
                uVar1 = 0;
                pbVar10 = (byte *)0x0;
                pbVar11 = (byte *)0x2cb88ea8;
              }
              else {
                pbVar12 = (byte *)0x0;
                cVar9 = '\x02';
                uVar1 = 0;
                do {
                  if (puVar5 == (undefined1 *)0x0) {
                    if (cVar9 == '\x02') {
                      if (uVar7 - 0x30 < 10) {
                        uVar1 = sgateway(pbVar10,0,10);
                      }
                      else {
                        uVar1 = 0;
                      }
                    }
                    else {
                      pbVar11 = pbVar10;
                      if (cVar9 == '\x03') goto LAB_0c4e0ea6;
                    }
                    break;
                  }
                  *puVar5 = 0;
                  if (cVar9 == '\x02') {
                    if (*pbVar10 - 0x30 < 10) {
                      uVar1 = sgateway(pbVar10,0,10);
                    }
                    else {
                      uVar1 = 0;
                    }
                  }
                  else if (cVar9 == '\x03') {
                    pbVar12 = pbVar10;
                  }
                  pbVar10 = puVar5 + 1;
                  puVar6 = (undefined1 *)FUN_0c130bb0(pbVar10,0x2c);
                  uVar7 = (uint)(byte)puVar5[1];
                  cVar9 = cVar9 + '\x01';
                  puVar5 = puVar6;
                } while (uVar7 != 0);
                pbVar10 = pbVar12;
                pbVar11 = pbVar10;
                if (pbVar10 == (byte *)0x0) {
                  pbVar11 = (byte *)0x2cb88ea8;
                }
              }
LAB_0c4e0ea6:
              FUN_0c130d20(6,0x2cbba664,0x2ccb08c8,0x2cd2aa20,param_2,uVar1,pbVar11);
              func_0x0c4c9490(param_1,pbVar10);
              goto LAB_0c4e0d5c;
            }
            FUN_0c130d20(3,0x2cbba630,0x2ccb08c8,0x2cd2aa00,uVar13,uVar8);
          }
        }
        FUN_0c130d20(6,0x2cbba598,0x2ccb08c8,0x2cd2aa20,param_2,0x2cb31d9c);
        func_0x0c4c9490(param_1,0x2cb31d9c);
      }
LAB_0c4e0d5c:
      aod_alarm_cb(pcVar3);
      return;
    }
    FUN_0c130d20(4,0x2cbba688,0x2ccb08c8,0x2cd2aa20);
  }
  FUN_0c130d20(6,0x2cbba598,0x2ccb08c8,0x2cd2aa20,param_2,0x2cb31d9c);
  func_0x0c4c9490(param_1,0x2cb31d9c);
  return;
}


