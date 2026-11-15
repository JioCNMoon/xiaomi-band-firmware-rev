// alipay_rx_data @ 0xc0fa728  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c17a7ee) */

int * alipay_rx_data(int param_1,char *param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  int iVar8;
  int unaff_r5;
  undefined4 *unaff_r6;
  int iVar9;
  int unaff_r7;
  int *unaff_r8;
  int iVar10;
  undefined4 unaff_r9;
  undefined4 *puVar11;
  int *piVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined4 *puStack_44;
  byte *pbStack_40;
  undefined1 auStack_38 [8];
  undefined1 uStack_30;
  
  uVar1 = CONCAT44(param_2,param_1);
  uVar14 = CONCAT44(param_2,param_1);
  bVar13 = *param_2 == '>';
  if (bVar13) {
    puVar11 = (undefined4 *)(*(int *)(param_1 + 0xc) + -0x10);
  }
  else {
    puVar11 = *(undefined4 **)param_3[0x1a];
  }
  if (bVar13) {
    *(undefined4 **)(param_1 + 0xc) = puVar11;
  }
  if (bVar13) {
    param_2 = param_2 + 1;
  }
  bVar13 = (*(byte *)(puVar11 + 2) & 0x1f) != 6;
  if (bVar13) {
    unaff_r8 = (int *)0x0;
  }
  piVar12 = (int *)0x1;
  pbStack_40 = (byte *)(param_2 + -1);
  if (!bVar13) {
    unaff_r8 = (int *)*puVar11;
    uVar14 = uVar1;
  }
  do {
    uVar3 = (undefined4)uVar14;
    pbStack_40 = pbStack_40 + 1;
    uVar5 = (uint)*pbStack_40;
    if (uVar5 == 0) {
      iVar2 = func_0x0c0667a4(param_2,0x66);
      if (iVar2 != 0) {
        uVar3 = puVar11[1];
        puVar6 = *(undefined4 **)(param_1 + 0xc);
        *puVar6 = *puVar11;
        puVar6[1] = uVar3;
        *(undefined1 *)(puVar6 + 2) = *(undefined1 *)(puVar11 + 2);
        *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
      }
      iVar2 = func_0x0c0667a4(param_2,0x4c);
      if (iVar2 != 0) {
        if ((unaff_r8 == (int *)0x0) || ((char)unaff_r8[1] == '&')) {
          *(undefined1 *)(*(int *)(param_1 + 0xc) + 8) = 0;
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
        }
        else {
          iVar10 = unaff_r8[3];
          iVar2 = *(int *)(iVar10 + 0x28);
          uVar3 = tileview_event_cb(param_1);
          puVar11 = *(undefined4 **)(param_1 + 0xc);
          *puVar11 = uVar3;
          *(undefined1 *)(puVar11 + 2) = 0x45;
          *(int *)(param_1 + 0xc) = *(int *)(param_1 + 0xc) + 0x10;
          uStack_30 = 0x11;
          for (iVar9 = 0; iVar9 < *(int *)(iVar10 + 0x18); iVar9 = iVar9 + 1) {
            iVar8 = (int)*(char *)(*(int *)(iVar10 + 0x40) + iVar9);
            if (iVar8 == -0x80) {
              iVar2 = wxpay_appid(iVar10,iVar9);
            }
            else {
              iVar2 = iVar2 + iVar8;
            }
            calendar_destroy(param_1,uVar3,iVar2,iVar2 >> 0x1f,auStack_38);
          }
        }
      }
      return piVar12;
    }
    if (0x75 < uVar5) goto LAB_0c0fa7e2;
    if (0x65 < uVar5) {
      puVar6 = (undefined4 *)(uVar5 - 0x66);
      puVar4 = &UNK_0c0fa7f4;
      switch(puVar6) {
      case (undefined4 *)0x0:
        puStack_44 = unaff_r6;
        uVar14 = func_0x0c14da68(uVar3,0x18);
        piVar12 = (int *)uVar14;
        if (piVar12 == (int *)0x0) {
          func_0x0c14c0d0(uVar3,(int)((ulonglong)uVar14 >> 0x20),unaff_r5,puStack_44);
          piVar12 = (int *)0xffffffff;
        }
        else {
          iVar9 = *(int *)(unaff_r5 + 0x28);
          piVar12[2] = (int)param_3;
          piVar12[3] = unaff_r5;
          piVar12[4] = unaff_r7;
          piVar12[5] = 0;
          iVar2 = *(int *)(iVar9 + 0xc);
          *(int **)(iVar2 + 4) = piVar12;
          *piVar12 = iVar2;
          piVar12[1] = iVar9 + 0xc;
          *(int **)(iVar9 + 0xc) = piVar12;
          param_3[10] = piVar12;
          param_3[0xc] = unaff_r9;
          piVar12 = (int *)0x0;
          param_3[0xb] = *(int *)(iVar9 + 8) + unaff_r7;
        }
        return piVar12;
      case (undefined4 *)0x1:
      case (undefined4 *)0x2:
      case (undefined4 *)0x3:
      case (undefined4 *)0x4:
      case (undefined4 *)0x5:
      case (undefined4 *)0x7:
      case (undefined4 *)0x9:
      case (undefined4 *)0xa:
      case (undefined4 *)0xb:
      case (undefined4 *)0xd:
        return (int *)0x0;
      case (undefined4 *)0x6:
        uVar14 = func_0x0c486028(*(undefined4 *)((ulonglong)uVar14 >> 0x20));
        puStack_44 = (undefined4 *)((ulonglong)uVar14 >> 0x20);
        puVar4 = (undefined *)uVar14;
        uVar14 = func_0x0c486028(*param_3);
        puVar6 = puStack_44;
      case (undefined4 *)0xf:
        piVar12 = (int *)func_0x0c17a806((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),puVar4,puVar6)
        ;
        return piVar12;
      case (undefined4 *)0x8:
        iVar2 = func_0x0c15273c(uVar3,&puStack_44,*puVar6,*(undefined4 *)(uVar5 - 0x62));
        if (iVar2 == 0) {
          if (((int)puStack_44 - 1U < 2) || (puStack_44 == (undefined4 *)0x4)) {
            piVar12 = (int *)0x1;
          }
          else {
            piVar12 = (int *)0x0;
          }
        }
        else {
          piVar12 = (int *)0x0;
        }
        return piVar12;
      case (undefined4 *)0xc:
        iVar2 = param_3[1];
        *(int **)(iVar2 + 4) = piVar12;
        *piVar12 = iVar2;
        piVar12[1] = (int)(param_3 + 1);
        param_3[1] = piVar12;
        iVar2 = param_3[3];
        *(int **)(iVar2 + 4) = unaff_r8;
        *unaff_r8 = iVar2;
        unaff_r8[1] = (int)(param_3 + 3);
        param_3[3] = unaff_r8;
        param_3[5] = 1;
        return (int *)0x0;
      case (undefined4 *)0xe:
        piVar12 = (int *)func_0x0c14ad54(param_1,param_3);
        return piVar12;
      }
      goto LAB_0c0fa7e2;
    }
    if (uVar5 != 0x4c) {
      if (uVar5 == 0x53) {
        if ((unaff_r8 == (int *)0x0) || ((char)unaff_r8[1] == '&')) {
          uVar3 = 0x2c65c437;
          param_3[4] = 0x2c64aa16;
          param_3[5] = 4;
          uVar7 = 0xffffffff;
          param_3[7] = 0xffffffff;
        }
        else {
          iVar2 = unaff_r8[3];
          if (*(int *)(iVar2 + 0x4c) == 0) {
            param_3[4] = 0x2c64aa1b;
            uVar5 = 2;
          }
          else {
            param_3[4] = *(int *)(iVar2 + 0x4c) + 0x10;
            iVar9 = *(int *)(iVar2 + 0x4c);
            if (*(char *)(iVar9 + 4) == '\x04') {
              uVar5 = (uint)*(byte *)(iVar9 + 7);
            }
            else {
              uVar5 = *(uint *)(iVar9 + 0xc);
            }
          }
          param_3[5] = uVar5;
          iVar9 = *(int *)(iVar2 + 0x28);
          uVar3 = 0x2c692e1e;
          param_3[7] = iVar9;
          if (iVar9 != 0) {
            uVar3 = 0x2c64adb1;
          }
          uVar7 = *(undefined4 *)(iVar2 + 0x2c);
        }
        param_3[3] = uVar3;
        param_3[8] = uVar7;
        uVar14 = func_0x0c101310(param_3 + 0xb,param_3[4],param_3[5]);
      }
      else {
LAB_0c0fa7e2:
        piVar12 = (int *)0x0;
      }
    }
  } while( true );
}


