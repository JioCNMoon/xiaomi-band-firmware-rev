// FUN_0c03c26c @ 0xc03c26c  (thumb)

undefined4 FUN_0c03c26c(uint param_1,int *param_2,undefined4 *param_3,undefined4 param_4)

{
  bool bVar1;
  uint uVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  int *piVar5;
  uint extraout_r1;
  int iVar6;
  undefined4 *puVar7;
  int unaff_r5;
  byte bVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  
  iVar9 = iRam200b11d0;
  if ((iRam200b11d0 == 0) || (unaff_r5 = *(int *)(iRam200b11d0 + 8), uVar2 = param_1, unaff_r5 == 0)
     ) {
    uVar2 = FUN_0c064b8a(0x2c5d8f66,0xca,0,0x200b11d0,param_4);
  }
  if (uVar2 < 0x20) {
    uVar11 = FUN_0c03bce4(unaff_r5,uVar2);
    uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
    puVar3 = (undefined4 *)uVar11;
    if (param_3 != (undefined4 *)0x0) {
      if (puVar3 == (undefined4 *)0x0) {
        *param_3 = 0;
        param_3[1] = 0;
        param_3[2] = 0;
      }
      else {
        *param_3 = puVar3[1];
        param_3[1] = puVar3[2];
        param_3[2] = puVar3[3];
      }
    }
    if (param_2 != (int *)0x0) {
      if ((param_1 == 0x11) && (param_2[2] << 0x1d < 0)) {
        uVar2 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar2 = getBasePriority();
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        iVar6 = *(int *)(iVar9 + 8);
        *(byte *)(iVar6 + 0xc) = *(byte *)(iVar6 + 0xc) | 1;
        iVar9 = *(int *)(iVar9 + 8);
        piVar5 = (int *)*(int *)(iVar9 + 0x14);
        while (piVar5 != (int *)0x0) {
          iVar6 = *piVar5;
          FUN_0c03a4f4(piVar5,uVar2);
          piVar5 = (int *)iVar6;
          uVar2 = extraout_r1;
        }
        *(undefined4 *)(iVar9 + 0x14) = 0;
        uVar2 = uVar2 & 0xff;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(uVar2);
        }
      }
      iVar9 = *param_2;
      if (iVar9 == 0) {
        if (puVar3 != (undefined4 *)0x0) {
          puVar10 = *(undefined4 **)(unaff_r5 + 0x38);
          if (puVar10 != (undefined4 *)0x0) {
            if (puVar3 == puVar10) {
              *(undefined4 *)(unaff_r5 + 0x38) = *puVar10;
              if (puVar3 == *(undefined4 **)(unaff_r5 + 0x3c)) {
                *(undefined4 *)(unaff_r5 + 0x3c) = 0;
              }
            }
            else {
              do {
                if (puVar3 == (undefined4 *)*puVar10) {
                  FUN_0c478604(puVar10,unaff_r5 + 0x38);
                }
                puVar10 = (undefined4 *)*puVar10;
              } while (puVar10 != (undefined4 *)0x0);
            }
          }
          FUN_0c03a5b8(puVar3);
        }
      }
      else {
        if (puVar3 == (undefined4 *)0x0) {
          bVar8 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar4 = getBasePriority();
            bVar8 = (byte)uVar4;
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          puVar3 = (undefined4 *)FUN_0c064898(0x200b1230,uVar2);
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority((uint)bVar8);
          }
          while (puVar3 == (undefined4 *)0x0) {
            uVar11 = FUN_0c0711f4(0x60);
            uVar2 = (uint)((ulonglong)uVar11 >> 0x20);
            puVar3 = (undefined4 *)uVar11;
            if (puVar3 != (undefined4 *)0x0) {
              uVar2 = 0;
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                uVar2 = getBasePriority();
              }
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                setBasePriority(0x80);
              }
              puVar10 = puVar3;
              do {
                puVar7 = puVar10;
                *puVar7 = 0;
                puVar10 = puVar7;
                if (puRam200b1230 != (undefined4 *)0x0) {
                  *puRam200b1234 = puVar7;
                  puVar10 = puRam200b1230;
                }
                puRam200b1230 = puVar10;
                puVar10 = puVar7 + 6;
                puRam200b1234 = puVar7;
              } while (puVar3 + 0x18 != puVar7 + 6);
              bVar1 = (bool)isCurrentModePrivileged();
              if (bVar1) {
                setBasePriority(uVar2 & 0xff);
              }
            }
            bVar8 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar4 = getBasePriority();
              bVar8 = (byte)uVar4;
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x80);
            }
            puVar3 = (undefined4 *)FUN_0c064898(0x200b1230,uVar2);
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority((uint)bVar8);
            }
          }
          *(char *)(puVar3 + 5) = (char)param_1;
          *puVar3 = 0;
          if (*(int *)(unaff_r5 + 0x38) == 0) {
            *(undefined4 **)(unaff_r5 + 0x38) = puVar3;
          }
          else {
            **(undefined4 **)(unaff_r5 + 0x3c) = puVar3;
          }
          *(undefined4 **)(unaff_r5 + 0x3c) = puVar3;
        }
        puVar3[1] = iVar9;
        puVar3[2] = param_2[1];
        puVar3[3] = param_2[2];
        puVar3[4] = param_2[3];
      }
    }
    uVar4 = 0;
  }
  else {
    puVar3 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    *puVar3 = 0x16;
    uVar4 = 0xffffffff;
  }
  return uVar4;
}


