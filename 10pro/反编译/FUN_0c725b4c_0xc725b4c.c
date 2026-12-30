// FUN_0c725b4c @ 0xc725b4c  (thumb)

undefined4 FUN_0c725b4c(int param_1)

{
  code *pcVar1;
  undefined2 uVar2;
  ushort *puVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  ushort *puVar8;
  undefined2 *puVar9;
  int iVar10;
  uint uVar11;
  
  iVar10 = *(int *)(param_1 + 0x2c);
  uVar2 = *(undefined2 *)(*(int *)(iVar10 + 0x2f4) + 0xe);
  if (*(short *)(param_1 + 2) == 0) {
    uVar11 = FUN_0c714708(0x2cc2a054);
    if (1 < uVar11) {
      FUN_0c6427d0(0x2cc2a53c,0x2cd9f074,uVar2,*(undefined1 *)(param_1 + 10));
    }
  }
  else {
    FUN_0c642828(*(undefined4 *)(iVar10 + 0x2f0));
    if ((*(short **)(param_1 + 0x18) == (short *)0x0) || (**(short **)(param_1 + 0x18) == 0)) {
      FUN_0c642850(*(undefined4 *)(iVar10 + 0x2f0));
    }
    else {
      FUN_0c642850(*(undefined4 *)(iVar10 + 0x2f0));
      iVar10 = *(int *)(param_1 + 0x2c);
      FUN_0c642828(*(undefined4 *)(iVar10 + 0x2f0));
      puVar8 = *(ushort **)(param_1 + 0x18);
      if (puVar8 == (ushort *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc725d72);
        (*pcVar1)();
      }
      uVar11 = (uint)*puVar8;
      if (uVar11 == 0) {
        uVar4 = *(undefined4 *)(iVar10 + 0x2f0);
      }
      else {
        uVar7 = 0;
        puVar8 = puVar8 + 1;
        puVar3 = puVar8 + uVar11;
        do {
          puVar8 = puVar8 + 1;
          if (*puVar8 == 0xffff) {
            uVar7 = uVar7 + 1 & 0xffff;
          }
        } while (puVar8 != puVar3);
        uVar4 = *(undefined4 *)(iVar10 + 0x2f0);
        if (uVar11 != uVar7) {
          FUN_0c642850(uVar4);
          uVar11 = FUN_0c714708(0x2cc2a054);
          if (1 < uVar11) {
            FUN_0c6427d0(0x2cc2a594,0x2cd9f074,uVar2,*(undefined1 *)(param_1 + 10));
          }
          goto LAB_0c725bdc;
        }
      }
      FUN_0c642850(uVar4);
    }
    puVar9 = *(undefined2 **)(param_1 + 0x18);
    if (puVar9 == (undefined2 *)0x0) {
      iVar10 = hidd_receive_report_cb(((*(ushort *)(param_1 + 0xc) - 2) * 0x8000 >> 0x10) * 2 + 4);
      *(int *)(param_1 + 0x18) = iVar10;
      if (iVar10 == 0) {
        iVar10 = FUN_0c714708(0x2cc2a054);
        if (iVar10 != 0) {
          FUN_0c6427d0(0x2cc2a394,0x2cd9f074,uVar2,0x555);
        }
        goto LAB_0c725bdc;
      }
      *(undefined2 *)(iVar10 + 2) = 1;
      puVar9 = *(undefined2 **)(param_1 + 0x18);
    }
    *puVar9 = 0;
    if (*(short *)(param_1 + 6) != 0) {
      *(undefined2 *)(param_1 + 6) = 0;
      puVar5 = (undefined1 *)hidd_receive_report_cb(*(ushort *)(param_1 + 0xc) + 2);
      if (puVar5 == (undefined1 *)0x0) {
        iVar10 = FUN_0c714708(0x2cc2a054);
        if (iVar10 != 0) {
          FUN_0c6427d0(0x2cc2a394,0x2cd9f074,uVar2,0x564);
        }
      }
      else {
        *puVar5 = 0;
        puVar5[1] = 0;
        iVar10 = FUN_0c725a04(puVar5 + 2,param_1);
        if (iVar10 == 0) {
          iVar10 = FUN_0c714708(0x2cc2a054);
          if (iVar10 != 0) {
            FUN_0c6427d0(0x2cc2a600,0x2cd9f074,uVar2);
          }
        }
        else {
          uVar11 = FUN_0c714708(0x2cc2a054);
          if (1 < uVar11) {
            FUN_0c6427d0(0x2cc2a634,0x2cd9f074,uVar2,*(undefined1 *)(param_1 + 10),
                         *(undefined2 *)(*(int *)(param_1 + 0x18) + 2));
          }
          uVar11 = FUN_0c714708(0x2cc2a054);
          if (4 < uVar11) {
            FUN_0c6427f4(0x2cc2a698,*(ushort **)(param_1 + 0x18) + 2,
                         (**(ushort **)(param_1 + 0x18) & 0x7fff) << 1);
          }
          iVar10 = FUN_0c72527c(param_1,puVar5,iVar10);
          if (iVar10 == 0) {
            FUN_0c5f9cf0(puVar5);
            uVar11 = FUN_0c714708(0x2cc2a054);
            if (3 < uVar11) {
              FUN_0c6427d0(0x2cc2a704,0x2cd9f074,uVar2);
            }
            FUN_0c641e00(*(undefined4 *)(param_1 + 0x1c),6000,param_1);
            uVar11 = FUN_0c714708(0x2cc2a054);
            if (uVar11 < 4) {
              return 0;
            }
            FUN_0c6427d0(0x2cc2a744,0x2cd9f074,uVar2,6);
            return 0;
          }
          iVar6 = FUN_0c714708(0x2cc2a054);
          if (iVar6 != 0) {
            FUN_0c6427d0(0x2cc2a6c0,0x2cd9f074,uVar2,iVar10);
          }
        }
        FUN_0c5f9cf0(puVar5);
      }
    }
  }
LAB_0c725bdc:
  uVar11 = FUN_0c714708(0x2cc2a054);
  if (1 < uVar11) {
    FUN_0c6427d0(0x2cc2a784,0x2cd9f074,uVar2,*(undefined1 *)(param_1 + 10));
  }
  FUN_0c7258a0(param_1,2);
  return 2;
}


