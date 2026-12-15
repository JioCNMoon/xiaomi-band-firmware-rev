// FUN_0c9a3f8c @ 0xc9a3f8c  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9a7bf2) */

int FUN_0c9a3f8c(int param_1,int param_2,int param_3)

{
  byte bVar1;
  short sVar2;
  byte bVar3;
  ushort uVar4;
  undefined4 *puVar5;
  byte bVar6;
  byte bVar7;
  int *piVar8;
  uint uVar9;
  int *piVar10;
  int *piVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  int iVar15;
  
  piVar11 = *(int **)(param_3 + 4);
  if (param_2 - 0x6000U < 2) {
    iVar15 = FUN_0c9a7d2c(0x2011ebb4);
    if (param_2 != 0x6000) {
      cRam2011eb54 = 0;
      uRam2011ebd0 = 0;
      uRam200ec2a5 = 0;
      if ((((cRam200ec2a2 == '\0' && cRam200ec2a3 == '\0') && cRam200ec2a4 == '\0') &&
           cRam200ec2a6 == '\0') && (cRam200ec2a1 != '\0')) {
                    /* WARNING: Could not recover jumptable at 0x0c9a7be8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        iVar15 = (**(code **)(iRam200ec288 + 8))();
        return iVar15;
      }
      return 0;
    }
    uRam2011ebd0 = (undefined1)param_1;
    uRam2011ebd1 = *(undefined1 *)(param_3 + 3);
    if (cRam2011eb54 == '\x01') {
      FUN_0c9a50d0(0x41,0);
    }
    else if (cRam2011eb54 == '\0') {
      cRam2011eb54 = 3;
      return iVar15;
    }
    uRam2011eb56 = 3;
    FUN_0c9a18dc(0x2011eb56);
    if (cRam2011ef08 == '\0') {
      uRam2011ebdf = 1;
      iVar15 = FUN_0c9a543c(1,0,3,0,0);
      return iVar15;
    }
    iVar15 = FUN_0c9a543c(1,0,2,1,&stack0xffffffef);
    if (iVar15 == 0) {
      uRam2011ebe0 = 1;
    }
    return iVar15;
  }
  if ((param_2 != 0x6003) || (piVar11 == (int *)0x0)) {
    return param_1;
  }
  if (((cRam2011eb54 == '\x02') || (cRam2011eb54 == '\b')) &&
     (FUN_0c9a7d2c(0x2011ebb4), cRam2011ebb0 != '\0')) {
    FUN_0c9a7d0c(0x2011ebb4,0x514,*puRam200ec1dc);
  }
  uVar9 = (uint)*(ushort *)(piVar11 + 1);
  uVar12 = *(ushort *)((int)piVar11 + 2);
  bVar3 = *(byte *)((int)piVar11 + uVar9 + 8);
  iVar15 = (int)piVar11 + uVar9 + 9;
  uVar13 = bVar3 & 0x7f;
  if (uVar12 != 0) {
    uVar12 = uVar12 - 1;
  }
  uVar14 = bRam2011ebd7 & 1;
  if ((bRam2011ebd7 & 1) == 0) {
    if ((-1 < (int)((uint)bRam2011ebd7 << 0x1e)) || (uVar13 != 0x19)) {
      bVar7 = *(byte *)((int)piVar11 + uVar9 + 9) >> 6;
      bVar1 = *(byte *)((int)piVar11 + uVar9 + 9);
      bVar6 = bVar1 & 0x3f;
      uRam2011eebe = CONCAT11(bVar1,bVar7) & 0x3fff;
      if ((uVar13 != 0x16) && (uVar13 != 10)) goto LAB_0c9a4010;
      uRam2011ee4c = CONCAT11(bVar1,bVar7) & 0x3fff;
      goto LAB_0c9a4018;
    }
    if (((int)((uint)bRam2011ebd8 << 0x1f) < 0) || (-1 < (int)((uint)bRam2011ebd8 << 0x1e))) {
      FUN_0c9a3e50(iVar15,uVar12,0x19);
      if ((char)bVar3 < '\0') goto LAB_0c9a42f4;
LAB_0c9a43ac:
      uVar14 = 1;
    }
    else {
      if (-1 < (char)bVar3) goto LAB_0c9a43ac;
LAB_0c9a42f4:
      bRam2011ebd7 = bRam2011ebd7 & 0xfd;
      bRam2011ebd8 = bRam2011ebd8 & 0xfd;
      iVar15 = iRam2011ed14;
      cRam2011ebd5 = (char)uVar14;
      uVar12 = uRam2011ebe4;
    }
LAB_0c9a430c:
    uVar4 = uRam2011ee4e;
joined_r0x0c9a405a:
    uRam2011eebe = uVar4;
    if (cRam2011eb54 == '\x04') {
      if (cRam2011ebd5 == '\0') {
        if (uVar14 == 1) goto FUN_0c99cc54;
      }
      else {
        if (cRam200ec278 != '\0') {
LAB_0c9a434e:
          cRam200ec278 = '\0';
          FUN_0c9a7d2c(0x2011ebb4);
          FUN_0c9a7d0c(0x2011ebb4,0x514,30000);
        }
        if (uVar14 == 1) {
FUN_0c99cc54:
          if (piVar11 == (int *)0x0) {
            return 0xffff;
          }
          piVar10 = piVar11 + -2;
          piVar8 = piVar11;
          if ((-1 < (int)piVar11 << 0x1f) && (*(byte *)(piVar11 + -1) < 4)) {
            piVar8 = (int *)((uint)*(ushort *)((uint)*(byte *)(piVar11 + -1) * 0x10 + 0x2011e560) +
                            (int)piVar11);
          }
          if (((int)piVar8 << 0x1f < 0) || (*piVar8 != -0x22452246)) {
            return 0xffff;
          }
          if (*(char *)((int)piVar11 + -3) != '\x01') {
            return 0xfffc;
          }
          if (3 < *(byte *)(piVar11 + -1)) {
            return 0xfffd;
          }
          FUN_0c99d024();
          uVar9 = (uint)*(byte *)(piVar11 + -1);
          puVar5 = *(undefined4 **)(uVar9 * 0x10 + 0x2011e55c);
          if (puVar5 == (undefined4 *)0x0) {
            *(int **)(uVar9 * 0x10 + 0x2011e558) = piVar10;
          }
          else {
            *puVar5 = piVar10;
          }
          *(int **)(uVar9 * 0x10 + 0x2011e55c) = piVar10;
          iVar15 = (uVar9 + 2) * 0x10;
          piVar11[-2] = 0;
          *(undefined1 *)((int)piVar11 + -3) = 0;
          sVar2 = *(short *)(iVar15 + 0x2011e544);
          if (sVar2 != 0) {
            *(short *)(iVar15 + 0x2011e544) = sVar2 + -1;
          }
          goto FUN_0c991ab4;
        }
        if (cRam2011eb54 != '\x04') goto LAB_0c9a4066;
      }
LAB_0c9a419e:
      if (((char)uRam2011eebe == '\x02') ||
         ((cRam2011ebd9 != '\0' && ((char)uRam2011eebe == '\x01')))) {
        FUN_0c9a7d2c(0x2011ebb4);
        cRam200ec278 = '\x01';
        if (uRam2011eebe._1_1_ == '\x11') {
          if (cRam2011ebd9 == '\x01') {
            FUN_0c9a7d0c(0x2011ebb4,0x514,3000);
          }
        }
        else {
          cRam2011eb54 = '\x03';
        }
      }
    }
    else if (uVar14 == 1) goto FUN_0c99cc54;
LAB_0c9a4066:
    if (uVar13 == 1) goto LAB_0c9a424a;
    if ((bVar3 & 0x7e) != 0) {
LAB_0c9a42a2:
      FUN_0c9a2c14(uVar13,iVar15,uVar12);
    }
LAB_0c9a4076:
    if ((char)uRam2011eebe != '\x02') goto LAB_0c9a4080;
LAB_0c9a4204:
    cRam2011ebd9 = '\0';
  }
  else {
    if ((uVar13 == 0x16) || (uVar13 == 10)) {
      if (-1 < (int)((uint)bRam2011ebd8 << 0x1f)) {
        FUN_0c9a3e50(iVar15,uVar12,uVar13);
      }
      uVar4 = uRam2011ee4c;
      if ((char)bVar3 < '\0') {
        cRam2011ebd5 = '\0';
        bRam2011ebd7 = bRam2011ebd7 & 0xfe;
        bRam2011ebd8 = bRam2011ebd8 & 0xfe;
        uVar14 = 0;
        iVar15 = iRam2011ed18;
        uVar4 = uRam2011ee4c;
        uVar12 = uRam2011ed1c;
      }
      goto joined_r0x0c9a405a;
    }
    bVar7 = *(byte *)((int)piVar11 + uVar9 + 9) >> 6;
    bVar1 = *(byte *)((int)piVar11 + uVar9 + 9);
    bVar6 = bVar1 & 0x3f;
    uRam2011eebe = CONCAT11(bVar1,bVar7) & 0x3fff;
LAB_0c9a4010:
    if (uVar13 == 0x19) {
      uRam2011ee4e = CONCAT11(bVar6,bVar7);
      uRam2011ebe4 = 0;
    }
LAB_0c9a4018:
    iVar15 = (int)piVar11 + uVar9 + 10;
    if (uVar12 != 0) {
      uVar12 = uVar12 - 1;
    }
    uRam2011ebd6 = 0;
    uRam2011ed1c = 0;
    if (-1 < (char)bVar3) {
      uVar14 = 1;
      cRam2011ebd5 = '\x01';
      FUN_0c9a3f00(uVar13);
      FUN_0c9a3e50(iVar15,uVar12,uVar13);
LAB_0c9a403e:
      uVar4 = uRam2011ee4c;
      if (((uVar13 != 0x16) && (uVar4 = uRam2011ee4c, uVar13 != 10)) &&
         (uVar4 = uRam2011eebe, uVar13 == 0x19)) goto LAB_0c9a430c;
      goto joined_r0x0c9a405a;
    }
    uVar14 = bVar3 & 0x7e;
    if ((bVar3 & 0x7e) == 0) goto LAB_0c9a403e;
    if ((bVar7 != 1) || (bVar6 == 0x11)) {
      uVar14 = 0;
      goto LAB_0c9a403e;
    }
    FUN_0c9a3f00(uVar13);
    FUN_0c9a3e50(iVar15,uVar12,uVar13);
    uVar14 = 0;
    if (uVar13 == 0x19) {
      bRam2011ebd7 = bRam2011ebd7 & 0xfd;
      bRam2011ebd8 = bRam2011ebd8 & 0xfd;
      iVar15 = iRam2011ed14;
      goto LAB_0c9a430c;
    }
    if ((uVar13 == 10) || (uVar13 == 0x16)) {
      uVar14 = 0;
      bRam2011ebd7 = bRam2011ebd7 & 0xfe;
      bRam2011ebd8 = bRam2011ebd8 & 0xfe;
      iVar15 = iRam2011ed18;
      uVar4 = uRam2011ee4c;
      goto joined_r0x0c9a405a;
    }
    if (cRam2011eb54 == '\x04') {
      if ((cRam2011ebd5 != '\0') && (cRam200ec278 != '\0')) {
        uVar14 = 0;
        goto LAB_0c9a434e;
      }
      goto LAB_0c9a419e;
    }
    if (uVar13 != 1) goto LAB_0c9a42a2;
LAB_0c9a424a:
    if ((char)uRam2011eebe == '\0') {
      FUN_0c9a2a98(iVar15);
      goto LAB_0c9a4076;
    }
    if ((char)uRam2011eebe == '\x02') {
      FUN_0c9a2f10(iVar15,uVar12 & 0xff);
      goto LAB_0c9a4076;
    }
LAB_0c9a4080:
    if (((cRam2011ebd9 != '\0') && ((char)uRam2011eebe == '\x01')) && (uRam2011eebe._1_1_ != '\x11')
       ) goto LAB_0c9a4204;
  }
  *piVar11 = 0x515;
  FUN_0c99d024();
  FUN_0c99cd68(0,*(undefined1 *)(iRam200ec27c + 2),piVar11);
FUN_0c991ab4:
  if (iRam2011e540 != 0) {
    iVar15 = FUN_0ca46318();
    if (iVar15 == 0) {
      iVar15 = 0;
    }
    else {
      iVar15 = 0xf6;
    }
    return iVar15;
  }
  return 1;
}


