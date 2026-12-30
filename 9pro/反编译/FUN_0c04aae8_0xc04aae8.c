// FUN_0c04aae8 @ 0xc04aae8  (thumb)

uint FUN_0c04aae8(uint *param_1,byte *param_2,uint param_3)

{
  short sVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  char cVar5;
  short sVar6;
  code *pcVar7;
  uint uVar8;
  uint uVar9;
  byte bVar10;
  byte *pbVar12;
  int iVar13;
  undefined4 uVar11;
  
  iVar13 = *(int *)(param_1[4] + 0x1c);
  uVar4 = ftp_entry_path(iVar13 + 0x68);
  if (-1 < (int)uVar4) {
    bVar2 = false;
    uVar9 = 0;
LAB_0c04ab10:
    uVar4 = uVar9;
    if (param_3 <= uVar4) goto LAB_0c04ab16;
    sVar1 = *(short *)(iVar13 + 0x7a);
    if ((int)*(short *)(iVar13 + 0x78) != (int)sVar1) {
      sVar6 = sVar1 + 1;
      bVar10 = *(byte *)(*(int *)(iVar13 + 0x80) + (int)sVar1);
      if (*(short *)(iVar13 + 0x7c) <= sVar6) {
        sVar6 = 0;
      }
      *(short *)(iVar13 + 0x7a) = sVar6;
      uVar8 = *(uint *)(iVar13 + 8);
      if ((uVar8 & 0x1c0) != 0) {
        if (bVar10 == 10) {
          if ((int)(uVar8 << 0x19) < 0) {
LAB_0c04abd0:
            uVar9 = uVar4;
            if ((int)(uVar8 << 0x18) < 0) goto LAB_0c04ab10;
            bVar10 = 0xd;
          }
        }
        else if (bVar10 == 0xd) {
          if (-1 < (int)(uVar8 << 0x17)) goto LAB_0c04abd0;
          bVar10 = 10;
        }
      }
      pbVar12 = param_2 + 1;
      *param_2 = bVar10;
      uVar9 = uVar4 + 1;
      param_2 = pbVar12;
      if (*(int *)(iVar13 + 0x10) << 0x1c < 0) {
        if (bVar10 == 0x1b) {
          cVar5 = '\x02';
        }
        else {
          if (*(char *)(iVar13 + 1) == '\x02') {
            if (bVar10 != 0x5b) {
              *(undefined1 *)(iVar13 + 1) = 0;
              goto LAB_0c04abf6;
            }
LAB_0c04ac14:
            if (*(char *)(iVar13 + 1) == '\0') {
              if (bVar10 == 10) {
                FUN_0c048efa(iVar13,0xd,1);
              }
              FUN_0c048efa(iVar13,bVar10,1);
              bVar2 = true;
            }
          }
          else {
LAB_0c04abf6:
            if (bVar10 < 0x20) {
              if (bVar10 == 10) goto LAB_0c04ac14;
            }
            else if (bVar10 != 0x7f) goto LAB_0c04ac14;
          }
          if (*(char *)(iVar13 + 1) == '\0') goto LAB_0c04ab10;
          cVar5 = *(char *)(iVar13 + 1) + -1;
        }
        *(char *)(iVar13 + 1) = cVar5;
      }
      goto LAB_0c04ab10;
    }
    if (uVar4 != 0) goto LAB_0c04ab16;
    if (param_1[4] == 0) {
      uVar4 = 0xffffffb3;
      goto LAB_0c04ab16;
    }
    if ((*param_1 & 0x40) != 0) {
      uVar4 = 0xfffffff5;
      goto LAB_0c04ab16;
    }
    bVar10 = 0;
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      uVar11 = getBasePriority();
      bVar10 = (byte)uVar11;
    }
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      setBasePriority(0x80);
    }
    pcVar7 = *(code **)(*(int *)(iVar13 + 0xac) + 0x18);
    (*pcVar7)(iVar13,0,pcVar7,0x80);
    uVar8 = (uint)bVar10;
    uVar9 = 0;
    if (*(short *)(iVar13 + 0x78) != *(short *)(iVar13 + 0x7a)) {
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        setBasePriority(uVar8);
      }
      (**(code **)(*(int *)(iVar13 + 0xac) + 0x18))(iVar13,1);
      goto LAB_0c04ab10;
    }
    pcVar7 = *(code **)(*(int *)(iVar13 + 0xac) + 0x28);
    if (pcVar7 != (code *)0x0) {
      (*pcVar7)(iVar13);
    }
    (**(code **)(*(int *)(iVar13 + 0xac) + 0x18))(iVar13,1);
    if (*(short *)(iVar13 + 0x78) != *(short *)(iVar13 + 0x7a)) {
      bVar3 = (bool)isCurrentModePrivileged();
      if (bVar3) {
        setBasePriority(uVar8);
      }
      goto LAB_0c04ab10;
    }
    uVar4 = (uint)*(byte *)(iVar13 + 0xb5);
    if (param_3 <= *(byte *)(iVar13 + 0xb5)) {
      uVar4 = param_3;
    }
    *(char *)(iVar13 + 0xb4) = (char)uVar4;
    if (*(byte *)(iVar13 + 0xb6) == 0) {
      uVar4 = FUN_0c03c074(iVar13 + 0x20);
    }
    else {
      uVar4 = at_activities_dispatch
                        (iVar13 + 0x20,((uint)*(byte *)(iVar13 + 0xb6) * 100000 + 99) / 100);
    }
    bVar3 = (bool)isCurrentModePrivileged();
    if (bVar3) {
      setBasePriority(uVar8);
    }
    if (-1 < (int)uVar4) goto LAB_0c04ab10;
LAB_0c04ab16:
    if (bVar2) {
      pcVar7 = *(code **)(*(int *)(iVar13 + 0xac) + 0x2c);
      if (pcVar7 != (code *)0x0) {
        (*pcVar7)(iVar13);
      }
      (**(code **)(*(int *)(iVar13 + 0xac) + 0x34))(iVar13,1);
    }
    bVar10 = 0;
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      uVar11 = getBasePriority();
      bVar10 = (byte)uVar11;
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority(0x80);
    }
    pcVar7 = *(code **)(*(int *)(iVar13 + 0xac) + 0x28);
    if (pcVar7 != (code *)0x0) {
      (*pcVar7)(iVar13);
    }
    bVar2 = (bool)isCurrentModePrivileged();
    if (bVar2) {
      setBasePriority((uint)bVar10);
    }
    (**(code **)(*(int *)(iVar13 + 0xac) + 0x18))(iVar13,1);
    FUN_0c069e8c(iVar13 + 0x68);
  }
  return uVar4;
}


