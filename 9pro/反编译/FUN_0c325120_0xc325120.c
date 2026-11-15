//  @ 0xc325120  (thumb)

ushort FUN_0c325120(undefined4 *param_1)

{
  char cVar1;
  ushort uVar2;
  byte *pbVar3;
  int iVar4;
  undefined1 *puVar5;
  int *piVar6;
  int iVar7;
  int *piVar8;
  short sVar9;
  undefined4 uVar10;
  byte bVar11;
  undefined *puVar12;
  int iVar13;
  uint uVar14;
  undefined2 *puVar15;
  int *piVar16;
  byte *pbVar17;
  undefined1 uVar18;
  bool bVar19;
  undefined1 uStack_4c;
  undefined1 uStack_4b;
  ushort uStack_4a;
  undefined2 uStack_48;
  undefined2 uStack_44;
  ushort uStack_42;
  undefined2 uStack_40;
  undefined1 uStack_3e;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  byte bStack_3a;
  undefined1 uStack_39;
  byte bStack_38;
  undefined1 auStack_37 [6];
  byte bStack_31;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  byte bStack_2c;
  byte bStack_2b;
  
  piVar16 = (int *)param_1[3];
  iVar7 = *(int *)*puRam200d4e84;
  if (iVar7 == 0) {
    func_0x0c4349c0(&uStack_4c,0,6);
  }
  else {
    uStack_4c = *(undefined1 *)(iVar7 + 0x119);
    uStack_4b = *(undefined1 *)(iVar7 + 0x11a);
    uStack_4a = *(ushort *)(iVar7 + 0x11c);
    uStack_48 = *(undefined2 *)(iVar7 + 0x11e);
  }
  uVar2 = func_0x0c310bd4(0xc);
  piVar6 = piRam200d4eac;
  pbVar3 = (byte *)func_0x0c312630(*piRam200d4eac + 0x58,0,1,param_1 + 1);
  if (*(char *)((int)param_1 + 6) == '\0') {
    *(undefined1 *)((int)param_1 + 6) = 1;
    if (pbVar3 == (byte *)0x0) {
      if ((byte)uStack_48 == '\0') {
        uStack_48 = CONCAT11(uStack_48._1_1_,1);
      }
      uVar14 = func_0x0c46a728(*(undefined4 *)(*piVar6 + 0x58));
      if (uVar14 == (byte)uStack_48) goto LAB_0c32540e;
      pbVar3 = (byte *)func_0x0c30e73e(0x20);
      *pbVar3 = *(byte *)(param_1 + 1);
      pbVar3[10] = 0xff;
      pbVar3[0xb] = 0xff;
      *(undefined4 *)(pbVar3 + 0xc) = *param_1;
      if ((uVar2 != 0) && (iVar7 = func_0x0c314404(pbVar3 + 3), iVar7 != 0)) {
        pbVar3[2] = 1;
      }
      if ((piVar16 != (int *)0x0) && (*piVar16 != 0)) {
        bVar11 = *(byte *)(*piVar16 + 1);
        bVar19 = (int)((uint)bVar11 << 0x1a) < 0;
        if (bVar19) {
          bVar11 = pbVar3[2] & 0xfe | 0x10;
        }
        if (bVar19) {
          pbVar3[2] = bVar11;
        }
        if ((int)((uint)*(byte *)(*piVar16 + 1) << 0x1b) < 0) {
          pbVar3[2] = 9;
          func_0x0c4349f0(pbVar3 + 3,*piVar16 + 0xc,6);
        }
        *(int *)(pbVar3 + 0x1c) = *piVar16;
        *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) | 1;
      }
      func_0x0c30e788(*piRam200d4eac + 0x58,pbVar3);
    }
    else {
      func_0x0c30ebf8(*(undefined4 *)(pbVar3 + 0x10));
      pbVar3[0x10] = 0;
      pbVar3[0x11] = 0;
      pbVar3[0x12] = 0;
      pbVar3[0x13] = 0;
      func_0x0c070790(*(undefined4 *)(pbVar3 + 0x1c));
      pbVar3[0x1c] = 0;
      pbVar3[0x1d] = 0;
      pbVar3[0x1e] = 0;
      pbVar3[0x1f] = 0;
      puVar12 = (undefined *)*param_1;
      if (puVar12 == (undefined *)0x0) {
        *param_1 = *(undefined4 *)(pbVar3 + 0xc);
      }
      else if (puVar12 != &UNK_0c39fddd) {
        *(undefined **)(pbVar3 + 0xc) = puVar12;
      }
      if ((piVar16 != (int *)0x0) && (iVar7 = *piVar16, iVar7 != 0)) {
        iVar13 = *(int *)(pbVar3 + 0x14);
        if (iVar13 == 0) {
          *(int *)(pbVar3 + 0x1c) = iVar7;
        }
        else {
          iVar4 = func_0x0c06674e(iVar13,iVar7,0x20);
          if (iVar4 == 0) {
            func_0x0c070790(iVar7);
            *piVar16 = 0;
            goto LAB_0c3251e4;
          }
          bVar11 = *(byte *)(iVar7 + 0x1d);
          bVar19 = *(byte *)(iVar13 + 0x1d) != bVar11;
          if (bVar19) {
            bVar11 = *(byte *)((int)param_1 + 7) | 2;
          }
          if (bVar19) {
            *(byte *)((int)param_1 + 7) = bVar11;
          }
          *(int *)(pbVar3 + 0x1c) = *piVar16;
        }
        *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) | 1;
        if ((int)((uint)*(byte *)(*piVar16 + 1) << 0x1b) < 0) {
          iVar7 = func_0x0c06674e(pbVar3 + 3,*piVar16 + 0xc,6);
          if (iVar7 != 0) {
            pbVar3[2] = pbVar3[2] & 0xfb | 9;
            func_0x0c4349f0(pbVar3 + 3,*piVar16 + 0xc,6);
          }
        }
      }
    }
LAB_0c3251e4:
    if (*(int *)(pbVar3 + 0x14) == 0) {
      if (piVar16 == (int *)0x0) {
        piVar16 = (int *)func_0x0c071170(0x14);
        param_1[3] = piVar16;
        func_0x0c4349c0(piVar16,0,0x14);
      }
      else if (*piVar16 != 0) goto LAB_0c32523a;
      puVar5 = (undefined1 *)func_0x0c071170(0x20);
      *piVar16 = (int)puVar5;
      *(undefined1 **)(pbVar3 + 0x1c) = puVar5;
      *(byte *)((int)piVar16 + 0xf) = *(byte *)((int)piVar16 + 0xf) | 1;
      func_0x0c4349c0(puVar5,0,0x20);
      *puVar5 = 0xd3;
      puVar5[2] = 7;
      *(undefined4 *)(puVar5 + 4) = 0x30;
      *(undefined4 *)(puVar5 + 8) = 0x60;
      puVar5[0x1b] = 1;
    }
    else if (piVar16 == (int *)0x0) goto LAB_0c3253cc;
LAB_0c32523a:
    uStack_44 = 7;
    if ((((byte *)*piVar16 != (byte *)0x0) && ((int)((uint)*(byte *)*piVar16 << 0x1b) < 0)) ||
       ((*(byte **)(pbVar3 + 0x14) != (byte *)0x0 &&
        ((int)((uint)**(byte **)(pbVar3 + 0x14) << 0x1b) < 0)))) {
      uStack_4a = 0x1f;
    }
    if (uStack_4a < *(ushort *)(piVar16 + 2)) {
      *(ushort *)(piVar16 + 1) = *(ushort *)(piVar16 + 2);
      if ((code *)*param_1 != (code *)0x0) {
        (*(code *)*param_1)(*(undefined1 *)(param_1 + 1),2,&uStack_44);
      }
    }
    if (uStack_4a < *(ushort *)((int)piVar16 + 10)) {
      *(ushort *)((int)piVar16 + 6) = *(ushort *)((int)piVar16 + 10);
      if ((code *)*param_1 != (code *)0x0) {
        (*(code *)*param_1)(*(undefined1 *)(param_1 + 1),3,&uStack_44,2);
      }
    }
  }
  else if (pbVar3 == (byte *)0x0) {
LAB_0c32540e:
    uVar10 = 7;
    goto LAB_0c3256ec;
  }
LAB_0c3253cc:
  cVar1 = *(char *)((int)param_1 + 6);
  piVar16 = (int *)param_1[3];
  iVar7 = (uint)*pbVar3 + (uint)*(ushort *)(param_1 + 2) * 0x10000;
  if (cVar1 == '\x01') {
    if (uVar2 == 0) {
      puVar15 = (undefined2 *)0x0;
      if ((piVar16 == (int *)0x0) ||
         (puVar15 = (undefined2 *)*piVar16, puVar15 == (undefined2 *)0x0)) goto LAB_0c3255f6;
      puVar15 = (undefined2 *)func_0x0c071170(0x10);
      pbVar17 = (byte *)*piVar16;
      bVar11 = *pbVar17;
      if (bVar11 < 0x87) {
        if (bVar11 < 0x81) {
          if (bVar11 == 0x15) {
LAB_0c325650:
            uVar18 = 4;
          }
          else {
            uVar18 = 1;
            if (bVar11 != 0x1d) {
              uVar18 = 3;
            }
          }
        }
        else {
          switch(bVar11) {
          case 0x81:
            uVar18 = 0;
            break;
          case 0x82:
          case 0x86:
            goto LAB_0c32565c;
          default:
            uVar18 = 3;
            break;
          case 0x85:
            goto LAB_0c325650;
          }
        }
      }
      else if (bVar11 == 0xd2) {
LAB_0c32565c:
        uVar18 = 2;
      }
      else if (bVar11 == 0xd3) {
        uVar18 = 0;
      }
      else {
        uVar18 = 3;
      }
      *(undefined1 *)(puVar15 + 2) = uVar18;
      *(undefined1 *)((int)puVar15 + 5) = 0;
      uVar14 = *(uint *)(pbVar17 + 4);
      if (0x3fff < uVar14) {
        uVar14 = 0x4000;
      }
      *puVar15 = (short)uVar14;
      uVar14 = *(uint *)(pbVar17 + 8);
      if (0x3fff < uVar14) {
        uVar14 = 0x4000;
      }
      puVar15[1] = (short)uVar14;
      *(byte *)(puVar15 + 3) = pbVar17[0x12];
      func_0x0c4349f0((int)puVar15 + 7,pbVar17 + 0x13,6);
      *(byte *)((int)puVar15 + 0xd) = pbVar17[2];
      *(byte *)(puVar15 + 7) = pbVar17[0x19];
      *piVar16 = 0;
      func_0x0c426cec(0,0);
      uVar10 = func_0x0c071170(0x10);
      func_0x0c4349f0(uVar10,puVar15,0x10);
      func_0x0c30ef08(puRam200d4e84,&UNK_0c396a6d,&UNK_0c396a6d,uVar10,1);
LAB_0c3255f6:
      func_0x0c426cec(1,2);
      func_0x0c070790(puVar15);
      bVar11 = pbVar3[2];
      uVar2 = bVar11 & 2;
      if ((bVar11 & 2) != 0) {
        return 0;
      }
      pbVar3[2] = bVar11 | 2;
      if (*(code **)(pbVar3 + 0xc) == (code *)0x0) {
        return 0;
      }
      (**(code **)(pbVar3 + 0xc))(*(undefined1 *)(param_1 + 1),uVar2,uVar2,uVar2);
      return uVar2;
    }
    if (((int)((uint)pbVar3[1] << 0x1e) < 0) &&
       ((int)((uint)*(byte *)((int)param_1 + 7) << 0x1e) < 0)) {
      uVar10 = 0xd;
      *(byte *)((int)param_1 + 7) = *(byte *)((int)param_1 + 7) & 0xfd;
      goto LAB_0c325400;
    }
    if ((int)((uint)pbVar3[1] << 0x1f) < 0) {
      if (*(byte **)(pbVar3 + 0x14) == (byte *)0x0) {
        bVar11 = 1;
      }
      else {
        bVar11 = **(byte **)(pbVar3 + 0x14) & 9;
      }
      if (((piVar16 != (int *)0x0) &&
          (((*piVar16 != 0 || (0xfb < *(ushort *)(piVar16 + 2))) ||
           (0xfb < *(ushort *)((int)piVar16 + 10))))) ||
         (((int)((uint)pbVar3[2] << 0x1f) < 0 && (bVar11 != 0)))) {
        FUN_0c323638(param_1,iVar7,6);
        return 0;
      }
    }
    if ((piVar16 != (int *)0x0) && (*piVar16 != 0)) {
      *(undefined1 *)((int)param_1 + 6) = 3;
      pbVar3 = (byte *)*piVar16;
      uStack_44 = CONCAT11(uStack_44._1_1_,(char)iVar7);
      uStack_42 = *pbVar3 & 0x3f;
      if (-1 < (int)((uint)*pbVar3 << 0x1b)) {
        uStack_42 = uStack_42 | (ushort)((pbVar3[1] & 3) << 5);
      }
      bStack_3a = pbVar3[2];
      if ((int)((uint)pbVar3[1] << 0x1a) < 0) {
        uStack_39 = 0;
      }
      else {
        uStack_39 = 1;
        if ((pbVar3[1] & 0x10) == 0) {
          uStack_39 = func_0x0c314404();
        }
      }
      uStack_40 = *(undefined2 *)(pbVar3 + 4);
      uStack_3e = (undefined1)((uint)*(undefined4 *)(pbVar3 + 4) >> 0x10);
      uVar10 = *(undefined4 *)(pbVar3 + 8);
      uStack_3d = (undefined1)uVar10;
      uStack_3c = (undefined1)((uint)uVar10 >> 8);
      uStack_3b = (undefined1)((uint)uVar10 >> 0x10);
      bStack_38 = pbVar3[0x12];
      func_0x0c4349f0(auStack_37,pbVar3 + 0x13,6);
      bStack_31 = pbVar3[0x19];
      bStack_2c = pbVar3[0x1e];
      uStack_30 = *(undefined2 *)(pbVar3 + 0x1a);
      uStack_2e = *(undefined2 *)(pbVar3 + 0x1c);
      bStack_2b = pbVar3[0x1f];
      FUN_0c3235b4(iVar7,0x1695a036,&uStack_44,0x1a,&UNK_0c3a0559);
      *piVar16 = 0;
      return 0;
    }
    if ((int)((uint)pbVar3[2] << 0x1f) < 0) {
      pbVar3[2] = pbVar3[2] & 0xfe;
      FUN_0c323710(param_1,iVar7,pbVar3 + 3);
      return 0;
    }
    *(undefined1 *)((int)param_1 + 6) = 4;
    if (piVar16 != (int *)0x0) goto LAB_0c32566e;
LAB_0c325540:
    if ((int)((uint)*(byte *)((int)param_1 + 7) << 0x1d) < 0) {
      uVar10 = 0xe;
LAB_0c325400:
      FUN_0c323608(param_1,iVar7,uVar10);
      return 0;
    }
    bVar11 = pbVar3[1];
    if ((bVar11 & 1) == 0) {
      FUN_0c323638(param_1,iVar7,7);
      return bVar11 & 1;
    }
  }
  else {
    if (piVar16 != (int *)0x0) {
      if (cVar1 == '\x04') {
LAB_0c32566e:
        sVar9 = (short)piVar16[2];
        if (((short)piVar16[1] != sVar9) || ((int)((uint)*(byte *)((int)piVar16 + 0xf) << 0x1b) < 0)
           ) {
          piVar8 = piVar16 + 1;
          piVar6 = piVar16 + 4;
          if (uVar2 == 0) goto LAB_0c3256a8;
          bVar11 = *(byte *)((int)piVar16 + 0xf);
          uVar10 = 0x8a9a037;
          goto LAB_0c325692;
        }
        *(undefined1 *)((int)param_1 + 6) = 5;
      }
      else if (cVar1 != '\x05') goto LAB_0c3256e4;
      sVar9 = *(short *)((int)piVar16 + 10);
      if ((*(short *)((int)piVar16 + 6) != sVar9) ||
         ((int)((uint)*(byte *)((int)piVar16 + 0xf) << 0x1a) < 0)) {
        piVar6 = (int *)((int)piVar16 + *(ushort *)(piVar16 + 2) + 0x10);
        piVar8 = (int *)((int)piVar16 + 6);
        if (uVar2 == 0) {
LAB_0c3256a8:
          FUN_0c3237b8();
          return uVar2;
        }
        bVar11 = *(byte *)((int)piVar16 + 0xf);
        uVar10 = 0x8a9a038;
LAB_0c325692:
        FUN_0c323800(iVar7,bVar11 & 1,piVar6,piVar8,sVar9,uVar10);
        return 0;
      }
    }
LAB_0c3256e4:
    if (uVar2 != 0) goto LAB_0c325540;
  }
  uVar10 = 0;
LAB_0c3256ec:
  renderPage(param_1,uVar10,1);
  return 1;
}


