//  @ 0xc03cd88  (thumb)

/* WARNING: Type propagation algorithm not settling */

undefined4 FUN_0c03cd88(int *param_1,sbyte *param_2)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  int *piVar5;
  sbyte sVar6;
  undefined4 uVar7;
  byte *pbVar8;
  uint uVar9;
  int *piVar10;
  undefined4 *puVar11;
  uint uVar12;
  int iVar13;
  byte bVar14;
  undefined4 uVar15;
  undefined8 uVar16;
  
  uVar16 = CONCAT44(param_2,param_1);
  if ((param_1 != (int *)0x0) && (param_2 != (sbyte *)0x0)) goto LAB_0c03cda4;
  uVar7 = 0x148;
LAB_0c03cd9e:
  do {
    while( true ) {
      uVar16 = func_0x0c064b8a(0x2c5d90c6,uVar7,0);
LAB_0c03cda4:
      piVar3 = piRam200b11d0;
      pbVar8 = (byte *)((ulonglong)uVar16 >> 0x20);
      iVar2 = (int)uVar16;
      if ((int)((uint)*(ushort *)(iVar2 + 0x1e) << 0x14) < 0) {
        return 0xfffffffd;
      }
      uVar12 = (uint)*pbVar8;
      if (uVar12 == 0) {
        return 0;
      }
      if (uVar12 < 0x20) break;
      uVar12 = 0xffffffea;
LAB_0c03cf3c:
      FUN_0c03bacc();
      if (param_1[2] != 0) {
        uVar16 = FUN_0c03bce4(param_1[2],*param_2);
        iVar2 = (int)uVar16;
        if (iVar2 != 0) {
          if (*(int *)(iVar2 + 4) == 0) {
            uVar7 = 0;
            goto LAB_0c03cf88;
          }
          if (piRam200afb14 == (int *)0x0) {
            uVar9 = 0;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              uVar9 = getBasePriority();
            }
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(0x80);
            }
            uVar16 = func_0x0c064898(0x200b1238,(int)((ulonglong)uVar16 >> 0x20),uVar9,0x80);
            puVar4 = (undefined4 *)uVar16;
            bVar1 = (bool)isCurrentModePrivileged();
            if (bVar1) {
              setBasePriority(uVar9 & 0xff);
            }
            if (puVar4 == (undefined4 *)0x0) {
              puVar4 = (undefined4 *)
                       func_0x0c0711f4(0x24,(int)((ulonglong)uVar16 >> 0x20),uVar9 & 0xff);
              if (puVar4 == (undefined4 *)0x0) goto LAB_0c03cf84;
              *(undefined1 *)(puVar4 + 8) = 1;
            }
          }
          else {
            puVar4 = (undefined4 *)func_0x0c064898(0x200b1238);
            if ((puVar4 == (undefined4 *)0x0) &&
               (puVar4 = (undefined4 *)func_0x0c064898(0x200b1240), puVar4 == (undefined4 *)0x0)) {
LAB_0c03cf84:
              uVar7 = 0xfffffff4;
              goto LAB_0c03cf88;
            }
          }
          puVar4[1] = *(undefined4 *)(iVar2 + 4);
          uVar9 = *(uint *)(iVar2 + 8);
          puVar4[2] = uVar9;
          if (-1 < *(int *)(iVar2 + 0xc) << 0x1a) {
            puVar4[2] = 1 << *param_2 | uVar9;
          }
          func_0x0c4349f0(puVar4 + 3,param_2,0x14);
          bVar14 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar7 = getBasePriority();
            bVar14 = (byte)uVar7;
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          *puVar4 = 0;
          if (param_1[0x16] == 0) {
            param_1[0x16] = (int)puVar4;
          }
          else {
            *(undefined4 **)param_1[0x17] = puVar4;
          }
          param_1[0x17] = (int)puVar4;
          if (param_1[0x21] == 0) {
            param_1[0x21] = (int)&UNK_0c0bae67;
            piVar10 = piRam200afb14;
            if (param_1 == piRam200b11d0) {
              if (piRam200afb14 == (int *)0x0) {
                FUN_0c03ae66(param_1);
                param_1[0x21] = 0;
                goto LAB_0c03d0dc;
              }
              piVar5 = piRam200afb14 + -0x36;
              param_1[0x22] = (int)piRam200afb14;
              piRam200afb14 = piVar5;
              func_0x0c4349f0(piVar5,piVar10,0xd8);
              *piRam200afb14 = (int)(piRam200afb14 + 0x36);
              piVar10 = piRam200afb14;
              piRam200afb14[0x22] = (int)&UNK_0c0f0205;
              piVar10[1] = 0x80;
            }
            else {
              iVar2 = param_1[0x23];
              param_1[0x22] = iVar2;
              param_1[0x23] = iVar2 + -0xd8;
              func_0x0c4349f0(iVar2 + -0xd8,iVar2,0xd8);
              *(int *)param_1[0x23] = (int)((int *)param_1[0x23] + 0x36);
              *(undefined **)(param_1[0x23] + 0x88) = &UNK_0c0f0205;
              *(undefined4 *)(param_1[0x23] + 4) = 0x80;
              piVar10 = (int *)param_1[0x23];
            }
            piVar10[0x23] = 0x1000000;
          }
LAB_0c03d0dc:
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority((uint)bVar14);
          }
        }
        uVar7 = 0;
LAB_0c03cf88:
        FUN_0c03b900();
        bVar14 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar15 = getBasePriority();
          bVar14 = (byte)uVar15;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        if ((char)param_1[7] == '\x06') {
          func_0x0c4349f0(param_1 + 0x1a,param_2,0x14);
          param_1[0x15] = 0;
          if (param_1[0xc] != 0) {
            FUN_0c03c938(param_1 + 10);
          }
          iVar13 = *param_1;
          piVar10 = (int *)param_1[1];
          iVar2 = iVar13;
          if (piVar10 != (int *)0x0) {
            *piVar10 = iVar13;
            iVar2 = iRam200b2848;
          }
          iRam200b2848 = iVar2;
          if (iVar13 == 0) {
            iVar13 = 0x200b2848;
          }
          *(int **)(iVar13 + 4) = piVar10;
          *param_1 = 0;
          param_1[1] = 0;
          iVar2 = FUN_0c03b590(param_1);
          if (iVar2 != 0) {
            func_0x0c06ec7c(param_1,piVar3);
          }
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar14);
        }
        if (uVar12 != 0) {
          return 0xffffffea;
        }
        bVar14 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar15 = getBasePriority();
          bVar14 = (byte)uVar15;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        if ((char)param_1[7] == '\x05') {
          FUN_0c03c1dc(param_1,4);
        }
        if (*(byte *)(param_1 + 7) - 7 < 2) {
          FUN_0c03b5f8(param_1,4);
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar14);
          return uVar7;
        }
        return uVar7;
      }
      uVar7 = 0x46;
    }
    uVar12 = *(uint *)(iVar2 + 0x50) >> uVar12 & 1;
    if (uVar12 == 0) goto LAB_0c03cf3c;
    bVar14 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar7 = getBasePriority();
      bVar14 = (byte)uVar7;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if ((*(char *)(iVar2 + 0x1c) == '\x06') &&
       ((uVar12 = (uint)*pbVar8, 0x1f < uVar12 ||
        ((int)((*(uint *)(iVar2 + 0x54) >> uVar12) << 0x1f) < 0)))) {
      func_0x0c4349f0(param_1 + 0x1a,param_2,0x14);
      param_1[0x15] = 0;
      if (param_1[0xc] != 0) {
        FUN_0c03c938(param_1 + 10);
      }
      iVar13 = *param_1;
      piVar10 = (int *)param_1[1];
      iVar2 = iVar13;
      if (piVar10 != (int *)0x0) {
        *piVar10 = iVar13;
        iVar2 = iRam200b2848;
      }
      iRam200b2848 = iVar2;
      if (iVar13 == 0) {
        iVar13 = 0x200b2848;
      }
      *(int **)(iVar13 + 4) = piVar10;
      *param_1 = 0;
      param_1[1] = 0;
      iVar2 = FUN_0c03b590(param_1);
      if (iVar2 != 0) {
        func_0x0c06ec7c(param_1,piVar3);
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (!bVar1) {
        return 0;
      }
      setBasePriority((uint)bVar14);
      return 0;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar14);
    }
    iVar2 = param_1[2];
    if (iVar2 != 0) {
      bVar14 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar7 = getBasePriority();
        bVar14 = (byte)uVar7;
      }
      sVar6 = -0x80;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      for (piVar3 = *(int **)(iVar2 + 0x40);
          (piVar3 != (int *)0x0 && (sVar6 = *(sbyte *)(piVar3 + 1), sVar6 != *param_2));
          piVar3 = (int *)*piVar3) {
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority((uint)bVar14);
      }
      if (piVar3 != (int *)0x0) {
        func_0x0c4349f0(piVar3 + 1,param_2,0x14,(uint)bVar14);
        return 0;
      }
      if (piRam200afb14 == (int *)0x0) {
        bVar14 = 0;
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          uVar7 = getBasePriority();
          bVar14 = (byte)uVar7;
        }
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority(0x80);
        }
        puVar4 = (undefined4 *)func_0x0c064898(0x200b1250,sVar6,*param_2,0x80);
        bVar1 = (bool)isCurrentModePrivileged();
        if (bVar1) {
          setBasePriority((uint)bVar14);
        }
        if (puVar4 != (undefined4 *)0x0) goto LAB_0c03cea6;
        puVar4 = (undefined4 *)func_0x0c0711f4(0x1c);
        if (puVar4 != (undefined4 *)0x0) {
          *(undefined1 *)(puVar4 + 6) = 1;
LAB_0c03cea6:
          func_0x0c4349f0(puVar4 + 1,param_2,0x14);
          bVar14 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar7 = getBasePriority();
            bVar14 = (byte)uVar7;
          }
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority(0x80);
          }
          *puVar4 = 0;
          if (*(int *)(iVar2 + 0x40) == 0) {
            *(undefined4 **)(iVar2 + 0x40) = puVar4;
            puVar11 = (undefined4 *)0x0;
          }
          else {
            puVar11 = *(undefined4 **)(iVar2 + 0x44);
            *puVar11 = puVar4;
          }
          *(undefined4 **)(iVar2 + 0x44) = puVar4;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            setBasePriority((uint)bVar14);
          }
          iVar2 = FUN_0c03bce4(param_1[2],*(undefined1 *)(puVar4 + 1),puVar11,(uint)bVar14);
          if ((iVar2 != 0) && (*(int *)(iVar2 + 0xc) << 0x18 < 0)) {
            puVar4[5] = *(undefined4 *)(iVar2 + 0x10);
            (**(code **)(iVar2 + 4))(*(undefined1 *)(puVar4 + 1),puVar4 + 1,0);
          }
          return 0;
        }
      }
      else {
        puVar4 = (undefined4 *)func_0x0c064898(0x200b1250,sVar6);
        if ((puVar4 != (undefined4 *)0x0) ||
           (puVar4 = (undefined4 *)func_0x0c064898(0x200b1248), puVar4 != (undefined4 *)0x0))
        goto LAB_0c03cea6;
      }
      uVar7 = 0x120;
      goto LAB_0c03cd9e;
    }
    uVar7 = 0xfd;
  } while( true );
}


