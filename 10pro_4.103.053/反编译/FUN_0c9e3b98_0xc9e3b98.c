// FUN_0c9e3b98 @ 0xc9e3b98  (thumb)

/* WARNING: Control flow encountered bad instruction data */
/* WARNING: Type propagation algorithm not settling */

int FUN_0c9e3b98(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  int iVar6;
  uint uVar7;
  int *piVar8;
  int *piVar9;
  int unaff_r8;
  uint uVar10;
  uint uVar11;
  int *unaff_r11;
  char cVar12;
  bool bVar13;
  char cVar14;
  undefined8 uVar15;
  undefined4 uVar5;
  
  if (param_3 < 1) {
    FUN_0ca3dfe4(0x2ccf600c,0x29a,0);
  }
  else {
    unaff_r11 = (int *)(param_1 + 0x10);
    iVar6 = *unaff_r11;
    iVar1 = *(int *)(param_1 + 0x14) << 0x1d;
    if (-1 < iVar1) {
      if (iVar6 < 1) {
LAB_0c9e3dc6:
        iVar1 = FUN_0ca67ca8(unaff_r11);
        if (iVar1 < 0) {
          return iVar1;
        }
      }
      else {
        iVar3 = *unaff_r11;
        if (iVar3 == iVar6) {
          bVar13 = (bool)hasExclusiveAccess(unaff_r11);
          iVar1 = 1;
          if (bVar13) {
            iVar1 = 0;
            *unaff_r11 = iVar6 + -1;
          }
        }
        if (iVar3 != iVar6 || iVar1 != 0) goto LAB_0c9e3dc6;
      }
      FUN_0c9f3454(0x200edc50);
      param_2 = param_2 + 0x18;
      piVar8 = (int *)(param_3 + -1);
      do {
        uVar7 = (uint)*(ushort *)(param_2 + -0x12);
        uVar10 = ((uVar7 ^ 0x80) << 0x18) >> 0x1f;
        uVar11 = ((uVar7 ^ 0x40) << 0x19) >> 0x1f;
        if (((*(undefined4 **)(param_1 + 4))[2] != *(int *)(param_2 + -0x18)) &&
           (*(int *)(param_2 + -0x18) != 0)) {
          if (*(char *)(param_1 + 0x20) == -1) {
            **(undefined1 **)(param_1 + 8) = (char)**(undefined4 **)(param_1 + 4);
            *(char *)(*(int *)(param_1 + 8) + 1) = (char)*(undefined4 *)(*(int *)(param_1 + 4) + 4);
            *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
            *(undefined1 *)(*(int *)(param_1 + 8) + 9) =
                 *(undefined1 *)(*(int *)(param_1 + 4) + 0xd);
            FUN_0c9ccd94(*(undefined4 *)(param_1 + 8));
          }
          else {
            FUN_0c9ccd84();
          }
          *(undefined4 *)(*(int *)(param_1 + 4) + 8) = *(undefined4 *)(param_2 + -0x18);
          if (*(char *)(param_1 + 0x20) == -1) {
            **(undefined1 **)(param_1 + 8) = (char)**(undefined4 **)(param_1 + 4);
            *(char *)(*(int *)(param_1 + 8) + 1) = (char)*(undefined4 *)(*(int *)(param_1 + 4) + 4);
            *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
            *(undefined1 *)(*(int *)(param_1 + 8) + 9) =
                 *(undefined1 *)(*(int *)(param_1 + 4) + 0xd);
            FUN_0c9ccd90(*(undefined4 *)(param_1 + 8));
            uVar7 = (uint)*(ushort *)(param_2 + -0x12);
          }
          else {
            FUN_0c9ccd3e(*(char *)(param_1 + 0x20),(*(undefined4 **)(param_1 + 4))[2]);
            uVar7 = (uint)*(ushort *)(param_2 + -0x12);
          }
        }
        uVar2 = (uint)*(byte *)(param_1 + 0x20);
        if ((uVar7 & 1) == 0) {
          cVar14 = SBORROW4(uVar2,0xff);
          if (uVar2 == 0xff) {
            **(undefined1 **)(param_1 + 8) = (char)**(undefined4 **)(param_1 + 4);
            *(char *)(*(int *)(param_1 + 8) + 1) = (char)*(undefined4 *)(*(int *)(param_1 + 4) + 4);
            *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
            *(undefined1 *)(*(int *)(param_1 + 8) + 9) =
                 *(undefined1 *)(*(int *)(param_1 + 4) + 0xd);
            iVar1 = FUN_0c9ccd98(*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_2 + -0x14),
                                 *(undefined4 *)(param_2 + -0x10),*(undefined2 *)(param_2 + -0xc));
          }
          else {
            iVar1 = FUN_0c9ccd8c(uVar2,*(undefined2 *)(param_2 + -0x14),
                                 *(undefined4 *)(param_2 + -0x10),*(undefined4 *)(param_2 + -0xc),0,
                                 uVar10,uVar11,0);
            cVar14 = '\0';
          }
        }
        else {
          cVar14 = SBORROW4(uVar2,0xff);
          if (uVar2 == 0xff) {
            **(undefined1 **)(param_1 + 8) = (char)**(undefined4 **)(param_1 + 4);
            *(char *)(*(int *)(param_1 + 8) + 1) = (char)*(undefined4 *)(*(int *)(param_1 + 4) + 4);
            *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
            *(undefined1 *)(*(int *)(param_1 + 8) + 9) =
                 *(undefined1 *)(*(int *)(param_1 + 4) + 0xd);
            iVar1 = FUN_0c9ccd9c(*(undefined4 *)(param_1 + 8),*(undefined2 *)(param_2 + -0x14),
                                 *(undefined4 *)(param_2 + -0x10),*(undefined2 *)(param_2 + -0xc));
          }
          else {
            iVar1 = FUN_0c9ccd88(uVar2,*(undefined2 *)(param_2 + -0x14),
                                 *(undefined4 *)(param_2 + -0x10),*(undefined4 *)(param_2 + -0xc),0,
                                 uVar10,uVar11,0);
          }
        }
        if (iVar1 != 0) {
          FUN_0ca4ef40(0xe03,0,0x2ccf6034,0x2ce24a8c,iVar1);
          iVar1 = FUN_0c9f2ce4(0x200edc50);
          iVar6 = *unaff_r11;
          if (-1 < *(int *)(param_1 + 0x14) << 0x1d) {
            if (-1 < iVar6) {
              if (iVar6 == 0x7fffffff) {
                return -1;
              }
              ExclusiveAccess(unaff_r11);
              iVar3 = *unaff_r11;
              if (iVar3 == iVar6) {
                *unaff_r11 = iVar6 + 1;
                iVar1 = 0;
              }
              if (iVar3 == iVar6 && iVar1 == 0) {
                return -1;
              }
            }
            FUN_0ca67ffc(unaff_r11);
            return -1;
          }
          goto LAB_0c9e3dfe;
        }
        piVar9 = (int *)((int)piVar8 + -1);
        cVar14 = SCARRY4((int)piVar9,1);
        bVar13 = piVar8 != (int *)0x0;
        param_2 = param_2 + 0x18;
        piVar8 = piVar9;
      } while (bVar13);
      FUN_0c9f2ce4(0x200edc50);
      iVar1 = *unaff_r11;
      uVar7 = *(uint *)(param_1 + 0x14);
      if ((uVar7 & 4) != 0) {
LAB_0c9e3dfe:
        bVar13 = true;
        cVar12 = '\0';
        uVar15 = FUN_0ca3dfe4(0x2ccdfc00,0x2a5);
        piVar9 = (int *)((ulonglong)uVar15 >> 0x20);
        iVar1 = (int)uVar15;
        if (bVar13 || cVar12 != cVar14) {
          *piVar8 = param_1;
          *piVar9 = param_1;
                    /* WARNING: Bad instruction - Truncating control flow here */
          halt_baddata();
        }
        bVar4 = 0;
        bVar13 = (bool)isCurrentModePrivileged();
        if (bVar13) {
          uVar5 = getBasePriority();
          bVar4 = (byte)uVar5;
        }
        bVar13 = (bool)isCurrentModePrivileged();
        if (bVar13) {
          setBasePriority(0x80);
        }
        uVar7 = (uint)bVar4;
        iVar6 = *(int *)(iVar1 + 0xc) + -1;
        *(int *)(iVar1 + 0xc) = iVar6;
        if (iVar6 == 0) {
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            setBasePriority(uVar7);
          }
          if (*(char *)(iVar1 + 0x20) == -1) {
            **(undefined1 **)(param_1 + 8) = (char)**(undefined4 **)(param_1 + 4);
            *(char *)(*(int *)(param_1 + 8) + 1) = (char)*(undefined4 *)(*(int *)(param_1 + 4) + 4);
            *(undefined4 *)(*(int *)(param_1 + 8) + 4) = *(undefined4 *)(*(int *)(param_1 + 4) + 8);
            *(undefined1 *)(*(int *)(param_1 + 8) + 9) =
                 *(undefined1 *)(*(int *)(param_1 + 4) + 0xd);
            FUN_0c9ccd94(*(undefined4 *)(param_1 + 8));
          }
          else {
            FUN_0c9ccd84(*(char *)(iVar1 + 0x20),piVar9,uVar7);
          }
          FUN_0ca67c64(param_1 + 0x10);
        }
        else {
          bVar13 = (bool)isCurrentModePrivileged();
          if (bVar13) {
            setBasePriority(uVar7);
          }
        }
        return 0;
      }
      unaff_r8 = 0;
      if (-1 < iVar1) {
        if (iVar1 == 0x7fffffff) {
          return 0;
        }
        ExclusiveAccess(unaff_r11);
        iVar6 = *unaff_r11;
        if (iVar6 == iVar1) {
          *unaff_r11 = iVar1 + 1;
          uVar7 = 0;
        }
        if (iVar6 == iVar1 && uVar7 == 0) {
          return 0;
        }
      }
      goto LAB_0c9e3dee;
    }
  }
  FUN_0ca3dfe4(0x2ccdfc00,0x274,0);
LAB_0c9e3dee:
  FUN_0ca67ffc(unaff_r11);
  return unaff_r8;
}


