// FUN_0c9ab8dc @ 0xc9ab8dc  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c9a975c) */
/* WARNING: Removing unreachable block (ram,0x0c9a97c2) */
/* WARNING: Removing unreachable block (ram,0x0c9a97ca) */
/* WARNING: Removing unreachable block (ram,0x0c9a97d0) */
/* WARNING: Removing unreachable block (ram,0x0c9a97d4) */
/* WARNING: Removing unreachable block (ram,0x0c9a97de) */
/* WARNING: Removing unreachable block (ram,0x0c9a97e8) */
/* WARNING: Removing unreachable block (ram,0x0c9a9772) */
/* WARNING: Removing unreachable block (ram,0x0c9a97fa) */
/* WARNING: Removing unreachable block (ram,0x0c9a9778) */
/* WARNING: Removing unreachable block (ram,0x0c9a9780) */
/* WARNING: Removing unreachable block (ram,0x0c9a9788) */
/* WARNING: Removing unreachable block (ram,0x0c9a9794) */
/* WARNING: Removing unreachable block (ram,0x0c9a979c) */
/* WARNING: Removing unreachable block (ram,0x0c9a9806) */
/* WARNING: Removing unreachable block (ram,0x0c9a9816) */
/* WARNING: Removing unreachable block (ram,0x0c9a97b6) */
/* WARNING: Removing unreachable block (ram,0x0c9a981e) */
/* WARNING: Removing unreachable block (ram,0x0c9a97b8) */
/* WARNING: Removing unreachable block (ram,0x0c9a97fe) */

void FUN_0c9ab8dc(int param_1,int param_2,char *param_3)

{
  char cVar1;
  bool bVar2;
  byte bVar3;
  char *pcVar4;
  undefined1 uVar5;
  int iVar6;
  int iVar7;
  char *pcVar8;
  uint uVar9;
  int iVar10;
  char acStack_38 [4];
  int iStack_34;
  char cStack_30;
  undefined1 uStack_2f;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  pcVar4 = pcRam2011f3dc;
  if (param_1 != 0) {
    return;
  }
  if (param_2 == 0x6003) {
    if (param_3 == (char *)0x0) {
      if ((bRam2011f3b0 < 2) || (bRam2011f3b0 == 0xb)) goto LAB_0c9aba1a;
    }
    else {
      cVar1 = *param_3;
      iVar6 = *(int *)(param_3 + 4);
      if ((cVar1 == '\0') || (cVar1 == -0x1b)) {
        acStack_38[0] = '\0';
        iStack_34 = 0;
        if ((bRam2011f3b0 == 1) || (pcRam2011f3dc == (char *)0x0)) {
          acStack_38[0] = cVar1;
          iStack_34 = iVar6;
          (*pcRam2011f574)(0x48,acStack_38);
          return;
        }
        FUN_0c9ab144(0x2011f3e8);
        uVar5 = uRam2011f3b4;
        if (((ushort)(byte)pcVar4[2] != *(ushort *)(iVar6 + 2)) &&
           ((ushort)(byte)pcVar4[3] != *(ushort *)(iVar6 + 2))) {
          if (cRam2011f3b1 != '\x02') {
            if (bRam2011f3b0 != 0xb) {
              FUN_0c9ab700();
              cRam2011f408 = '\0';
            }
            goto LAB_0c9ab9e6;
          }
          if (bRam2011f3b0 == 0xb) goto LAB_0c9ab9e6;
          uRam2011f578 = 0;
          iStack_34 = 0;
          goto LAB_0c9abaa8;
        }
        if (bRam2011f3b0 == 0xb) goto LAB_0c9ab9e6;
        uRam2011f578 = 0;
        iVar10 = *(ushort *)(iVar6 + 4) + 8;
        iStack_34 = 0;
        iVar7 = iVar6 + iVar10;
        if (cRam2011f3b1 == '\x01') {
          cVar1 = cRam2011f3b1;
          if ((*(byte *)(iVar6 + iVar10) & 0xf) == 10) {
            iVar7 = FUN_0c99cb7c(0x10);
            if (iVar7 != 0) {
              *(undefined1 *)(iVar7 + 0xc) = uVar5;
              *(undefined1 *)(iVar7 + 0xd) = 0;
              *(undefined1 *)(iVar7 + 0xe) = 0;
              *(undefined1 *)(iVar7 + 0xf) = 0;
              *(undefined4 *)(iVar7 + 2) = 0x40004;
              pcVar8 = (char *)FUN_0c9a961c(0);
              if (pcVar8 == (char *)0x0) {
                cRam2011f3b1 = '\x02';
                pcRam2011f3dc = pcVar8;
                FUN_0c9ab118(0x2011f3e8,0x69,1);
                goto LAB_0c9ab9e6;
              }
            }
            goto LAB_0c9abaa8;
          }
LAB_0c9abaac:
          acStack_38[0] = cVar1;
          bVar2 = true;
        }
        else {
          if (cRam2011f3b1 == '\x02') {
LAB_0c9abaa8:
            acStack_38[0] = '\x03';
            cVar1 = acStack_38[0];
            goto LAB_0c9abaac;
          }
          bVar2 = false;
          if ((*(ushort *)(iVar6 + 2) == (ushort)(byte)pcVar4[2]) &&
             ((*pcVar4 != -0x5e || ((*(byte *)(iVar6 + iVar10) & 0xf) == 10)))) {
            acStack_38[0] = '\0';
            cRam2011f408 = '\0';
            if (bRam2011f3b0 != 2) {
              cVar1 = acStack_38[0];
              if (bRam2011f3b0 != 3) {
                FUN_0c9ae0d0();
                goto LAB_0c9ab9e6;
              }
              goto LAB_0c9abaac;
            }
            iStack_34 = iVar6;
            if (sRam2011f3d6 == 0) {
              uRam2011f404 = 1;
              uRam2011f3b5 = *(uint *)(iVar6 + iVar10);
              uRam2011f3b9 = *(undefined4 *)(iVar7 + 4);
              uRam2011f3bd = *(undefined4 *)(iVar7 + 8);
              uVar9 = *(uint *)(iVar7 + 0xc);
              uRam2011f3c1 = uVar9;
              if (((uRam2011f3b5 & 0xff) == 4) && ((uVar9 >> 0x10 & 0xff) - 0x10 < 0x10)) {
                uRam2011f3c1._3_1_ = (undefined1)(uVar9 >> 0x18);
                uRam2011f3c1._0_3_ = CONCAT12(0x12,(short)uVar9);
              }
            }
          }
          else {
            if (bRam2011f3b0 == 2) {
              if (cRam2011f408 == '\0') {
                iStack_34 = iVar6;
                FUN_0c9ab700();
                cRam2011f408 = 1;
                return;
              }
            }
            else {
              if (cRam2011f408 == '\0') {
                iStack_34 = iVar6;
                FUN_0c9ab700();
                cRam2011f408 = '\x01';
                goto LAB_0c9ab9e6;
              }
              bVar2 = true;
            }
            cRam2011f408 = '\0';
            acStack_38[0] = '\x03';
            iStack_34 = iVar6;
          }
        }
        iVar7 = FUN_0c9ae1a0(pcVar4);
        if (iVar7 == 0x43) {
          if (cRam2011f3b1 == '\t') {
            uVar5 = 2;
          }
          else {
            uVar5 = 8;
          }
          uStack_2c = 0;
          uStack_28 = 0;
          cStack_30 = acStack_38[0];
          uStack_2f = 2;
          uStack_24 = CONCAT31(uStack_24._1_3_,uVar5);
          if (bRam2011f3b0 - 6 < 2) {
            cRam2011f405 = '\0';
LAB_0c9abaea:
            bRam2011f3b0 = 1;
          }
          else if (bRam2011f3b0 != 0xb) goto LAB_0c9abaea;
          cRam2011f3b1 = '\0';
          (*pcRam2011f574)(0x43,&cStack_30);
        }
        else {
          if (bRam2011f3b0 - 6 < 2) {
            cRam2011f405 = '\0';
LAB_0c9aba82:
            bRam2011f3b0 = 1;
          }
          else if (bRam2011f3b0 != 0xb) goto LAB_0c9aba82;
          cRam2011f3b1 = '\0';
          (*pcRam2011f574)(iVar7,acStack_38);
        }
        if (!bVar2) {
          return;
        }
LAB_0c9ab9e6:
        FUN_0c99cc54(iVar6);
        return;
      }
      if (iVar6 == 0) {
        cStack_30 = cVar1;
        if ((bRam2011f3b0 < 2) || (bRam2011f3b0 == 0xb)) goto LAB_0c9ab942;
      }
      else {
        FUN_0c99cc54(iVar6);
        bVar3 = bRam2011f3b0;
        param_3[4] = '\0';
        param_3[5] = '\0';
        param_3[6] = '\0';
        param_3[7] = '\0';
        if ((bVar3 < 2) || (bVar3 == 0xb)) goto LAB_0c9ab940;
      }
    }
  }
  else {
    if (param_2 != 0x6004) {
      if (param_2 != 0x6002) {
        return;
      }
      FUN_0c9ab144(0x2011f3e8);
      if (iRam2011f3e0 != 0) {
        FUN_0c99cc54();
        iRam2011f3e0 = 0;
      }
      if (iRam2011f3e4 != 0) {
        FUN_0c99cc54();
        iRam2011f3e4 = 0;
      }
      bRam2011f3b0 = 0;
      uRam2011f190 = 0;
      return;
    }
    if ((bRam2011f3b0 < 2) || (bRam2011f3b0 == 0xb)) {
      if (param_3 != (char *)0x0) {
LAB_0c9ab940:
        cStack_30 = *param_3;
        goto LAB_0c9ab942;
      }
LAB_0c9aba1a:
      cStack_30 = '\x03';
LAB_0c9ab942:
      uStack_2c = 0;
      (*pcRam2011f574)(0x4b,&cStack_30);
      return;
    }
  }
  FUN_0c9ab144(0x2011f3e8);
  pcVar4 = pcRam2011f3dc;
  if ((cRam2011f408 == '\0') && (uRam2011f578 < 5)) {
    uRam2011f578 = uRam2011f578 + 1;
    iVar6 = FUN_0c99cb7c(*(short *)(iRam2011f3e0 + 2) + 0xc);
    if (iVar6 != 0) {
      func_0x0cbbb388(iVar6,iRam2011f3e0,
                      (uint)*(ushort *)(iRam2011f3e0 + 4) + (uint)*(ushort *)(iRam2011f3e0 + 2) + 8)
      ;
      iVar6 = FUN_0c9a961c(0,iVar6);
      if (iVar6 == 0) {
        uRam2011f400 = FUN_0c99d334(1,0x96,0x69);
        uRam2011f3fe = 1;
        return;
      }
    }
  }
  iVar6 = FUN_0c9ae1a0(pcVar4);
  if (cRam2011f408 == '\0') {
    uVar9 = (uint)bRam2011f3b0;
    cStack_30 = -0x4e;
    if (iVar6 != 0x43) {
      if (uVar9 != 0) {
        if (uVar9 - 6 < 2) {
          cRam2011f405 = cRam2011f408;
        }
        else if (uVar9 == 0xb) goto LAB_0c9ab736;
        bRam2011f3b0 = 1;
      }
LAB_0c9ab736:
      uStack_2c = 0;
      cRam2011f3b1 = 0;
      (*pcRam2011f574)(iVar6,&cStack_30);
      return;
    }
    uStack_28 = CONCAT22(uStack_28._2_2_,0x2b2);
    if (uVar9 - 6 < 2) {
      cRam2011f405 = cRam2011f408;
    }
    else if (uVar9 == 0xb) goto LAB_0c9ab7d0;
    bRam2011f3b0 = 1;
  }
  else {
    bRam2011f3b0 = 0xb;
    cStack_30 = '\x01';
    if (iVar6 != 0x43) goto LAB_0c9ab736;
    uStack_28 = CONCAT22(uStack_28._2_2_,0x201);
  }
LAB_0c9ab7d0:
  uStack_20 = 0;
  cRam2011f3b1 = 0;
  uStack_24 = uStack_20;
  (*pcRam2011f574)(0x43,&uStack_28);
  return;
}


