// FUN_0c66f0de @ 0xc66f0de  (thumb)

void FUN_0c66f0de(int param_1,int param_2,char *param_3,int param_4)

{
  char cVar1;
  byte bVar2;
  undefined1 uVar3;
  char *pcVar4;
  int iVar5;
  char *pcVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  char acStack_38 [4];
  int iStack_34;
  char cStack_30;
  undefined1 uStack_2f;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined1 uStack_24;
  
  pcVar4 = pcRam20128874;
  if (param_2 == param_4) {
    if (param_3 != (char *)0x0) {
      cVar1 = *param_3;
      iVar9 = *(int *)(param_3 + 4);
      if ((cVar1 != '\0') && (cVar1 != -0x1b)) {
        if (iVar9 == 0) {
          cStack_30 = cVar1;
          if ((1 < bRam20128848) && (bRam20128848 != 0xb)) goto LAB_0c66f156;
          goto LAB_0c66f174;
        }
        FUN_0c6608d8(iVar9);
        bVar2 = bRam20128848;
        *(int *)(param_3 + 4) = param_1;
        if ((1 < bVar2) && (bVar2 != 0xb)) {
LAB_0c66f156:
          FUN_0c66e950(0x20128880);
          FUN_0c66ef04();
          return;
        }
        goto LAB_0c66f172;
      }
      acStack_38[0] = '\0';
      iStack_34 = 0;
      if ((bRam20128848 == 1) || (pcRam20128874 == (char *)0x0)) {
        acStack_38[0] = cVar1;
        iStack_34 = iVar9;
        (*pcRam20128a0c)(0x48,acStack_38);
        return;
      }
      FUN_0c66e950(0x20128880);
      uVar3 = uRam2012884c;
      if (((ushort)(byte)pcVar4[2] != *(ushort *)(iVar9 + 2)) &&
         ((ushort)(byte)pcVar4[3] != *(ushort *)(iVar9 + 2))) {
        if (cRam20128849 != '\x02') {
          if (bRam20128848 != 0xb) {
            FUN_0c66ef04();
            cRam201288a0 = '\0';
          }
          goto LAB_0c66f1da;
        }
        if (bRam20128848 == 0xb) goto LAB_0c66f1da;
        uRam20128a10 = 0;
        iStack_34 = 0;
        goto LAB_0c66f29c;
      }
      if (bRam20128848 == 0xb) goto LAB_0c66f1da;
      uRam20128a10 = 0;
      iVar8 = *(ushort *)(iVar9 + 4) + 8;
      iStack_34 = 0;
      iVar5 = iVar9 + iVar8;
      if (cRam20128849 == '\x01') {
        cVar1 = cRam20128849;
        if ((*(byte *)(iVar9 + iVar8) & 0xf) == 10) {
          iVar5 = FUN_0c660800(0x10);
          if (iVar5 != 0) {
            *(undefined1 *)(iVar5 + 0xc) = uVar3;
            *(undefined1 *)(iVar5 + 0xd) = 0;
            *(undefined1 *)(iVar5 + 0xe) = 0;
            *(undefined1 *)(iVar5 + 0xf) = 0;
            *(undefined4 *)(iVar5 + 2) = 0x40004;
            pcVar6 = (char *)FUN_0c66ced4(0);
            if (pcVar6 == (char *)0x0) {
              cRam20128849 = '\x02';
              pcRam20128874 = pcVar6;
              FUN_0c66e924(0x20128880,0x69,1);
              goto LAB_0c66f1da;
            }
          }
          goto LAB_0c66f29c;
        }
LAB_0c66f2a0:
        acStack_38[0] = cVar1;
        param_1 = 1;
      }
      else {
        if (cRam20128849 == '\x02') {
LAB_0c66f29c:
          acStack_38[0] = '\x03';
          cVar1 = acStack_38[0];
          goto LAB_0c66f2a0;
        }
        if ((*(ushort *)(iVar9 + 2) == (ushort)(byte)pcVar4[2]) &&
           ((*pcVar4 != -0x5e || ((*(byte *)(iVar9 + iVar8) & 0xf) == 10)))) {
          acStack_38[0] = '\0';
          cRam201288a0 = '\0';
          if (bRam20128848 != 2) {
            cVar1 = acStack_38[0];
            if (bRam20128848 != 3) {
              FUN_0c6718d4();
              goto LAB_0c66f1da;
            }
            goto LAB_0c66f2a0;
          }
          iStack_34 = iVar9;
          if (sRam2012886e == 0) {
            uRam2012889c = 1;
            uRam2012884d = *(uint *)(iVar9 + iVar8);
            uRam20128851 = *(undefined4 *)(iVar5 + 4);
            uRam20128855 = *(undefined4 *)(iVar5 + 8);
            uVar7 = *(uint *)(iVar5 + 0xc);
            uRam20128859 = uVar7;
            if (((uRam2012884d & 0xff) == 4) && ((uVar7 >> 0x10 & 0xff) - 0x10 < 0x10)) {
              uRam20128859._3_1_ = (undefined1)(uVar7 >> 0x18);
              uRam20128859._0_3_ = CONCAT12(0x12,(short)uVar7);
            }
          }
        }
        else {
          if (bRam20128848 == 2) {
            if (cRam201288a0 == '\0') {
              iStack_34 = iVar9;
              FUN_0c66ef04();
              cRam201288a0 = 1;
              return;
            }
          }
          else {
            if (cRam201288a0 == '\0') {
              iStack_34 = iVar9;
              FUN_0c66ef04();
              cRam201288a0 = '\x01';
              goto LAB_0c66f1da;
            }
            param_1 = 1;
          }
          cRam201288a0 = '\0';
          acStack_38[0] = '\x03';
          iStack_34 = iVar9;
        }
      }
      iVar5 = FUN_0c67198c(pcVar4);
      if (iVar5 == 0x43) {
        if (cRam20128849 == '\t') {
          uStack_24 = 2;
        }
        else {
          uStack_24 = 8;
        }
        uStack_2c = 0;
        uStack_28 = 0;
        cStack_30 = acStack_38[0];
        uStack_2f = 2;
        if (bRam20128848 - 6 < 2) {
          uRam2012889d = 0;
LAB_0c66f2de:
          bRam20128848 = 1;
        }
        else if (bRam20128848 != 0xb) goto LAB_0c66f2de;
        cRam20128849 = '\0';
        (*pcRam20128a0c)(0x43,&cStack_30);
      }
      else {
        if (bRam20128848 - 6 < 2) {
          uRam2012889d = 0;
LAB_0c66f276:
          bRam20128848 = 1;
        }
        else if (bRam20128848 != 0xb) goto LAB_0c66f276;
        cRam20128849 = '\0';
        (*pcRam20128a0c)(iVar5,acStack_38);
      }
      if (param_1 == 0) {
        return;
      }
LAB_0c66f1da:
      FUN_0c6608d8(iVar9);
      return;
    }
    if ((1 < bRam20128848) && (bRam20128848 != 0xb)) goto LAB_0c66f156;
  }
  else {
    if (param_2 != 0x6004) {
      if (param_2 != 0x6002) {
        return;
      }
      FUN_0c66e950(0x20128880);
      if (iRam20128878 != 0) {
        FUN_0c6608d8();
        iRam20128878 = param_1;
      }
      if (iRam2012887c != 0) {
        FUN_0c6608d8();
        iRam2012887c = 0;
      }
      bRam20128848 = 0;
      FUN_0c66ce8c();
      return;
    }
    if ((1 < bRam20128848) && (bRam20128848 != 0xb)) goto LAB_0c66f156;
    if (param_3 != (char *)0x0) {
LAB_0c66f172:
      cStack_30 = *param_3;
      goto LAB_0c66f174;
    }
  }
  cStack_30 = '\x03';
LAB_0c66f174:
  uStack_2c = 0;
  (*pcRam20128a0c)(0x4b,&cStack_30);
  return;
}


