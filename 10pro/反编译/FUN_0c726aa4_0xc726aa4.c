// FUN_0c726aa4 @ 0xc726aa4  (thumb)

undefined4 FUN_0c726aa4(ushort *param_1,ushort *param_2,uint param_3)

{
  code *pcVar1;
  undefined2 uVar2;
  ushort uVar3;
  ushort uVar4;
  uint uVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  int iVar8;
  ushort *puVar9;
  ushort *puVar10;
  undefined2 *puVar11;
  int iVar12;
  uint uVar13;
  undefined8 uVar14;
  
  uVar2 = *(undefined2 *)(*(int *)(*(int *)(param_1 + 0x16) + 0x2f4) + 0xe);
  uVar5 = FUN_0c714708(0x2cc2a054);
  if (3 < uVar5) {
    FUN_0c6427d0(0x2cc2b0e4,0x2cd9f094,uVar2);
  }
  if (param_1[6] + 2 < param_3) {
    iVar12 = FUN_0c714708(0x2cc2a054);
    if (iVar12 != 0) {
      FUN_0c6427d0(0x2cc2b120,0x2cd9f094,uVar2,(char)param_1[5],param_1[6] + 2,param_3);
    }
  }
  else {
    iVar12 = *(int *)(param_1 + 0x16);
    FUN_0c642828(*(undefined4 *)(iVar12 + 0x2f0));
    if ((*(short **)(param_1 + 0xc) == (short *)0x0) || (**(short **)(param_1 + 0xc) == 0)) {
      FUN_0c642850(*(undefined4 *)(iVar12 + 0x2f0));
    }
    else {
      FUN_0c642850(*(undefined4 *)(iVar12 + 0x2f0));
      iVar12 = *(int *)(param_1 + 0x16);
      uVar4 = *param_2;
      FUN_0c642828(*(undefined4 *)(iVar12 + 0x2f0));
      puVar10 = *(ushort **)(param_1 + 0xc);
      if (puVar10 == (ushort *)0x0) {
LAB_0c726b16:
        FUN_0c642850(*(undefined4 *)(iVar12 + 0x2f0));
        uVar5 = FUN_0c714708(0x2cc2a054);
        if (uVar5 < 2) {
          return 1;
        }
        FUN_0c6427d0(0x2cc2b178,0x2cd9f094,uVar2,(char)param_1[5]);
        return 1;
      }
      puVar9 = puVar10 + 1;
      puVar10 = puVar9 + *puVar10;
      do {
        if (puVar10 == puVar9) goto LAB_0c726b16;
        puVar9 = puVar9 + 1;
      } while (*puVar9 != uVar4);
      FUN_0c642850(*(undefined4 *)(iVar12 + 0x2f0));
    }
    iVar12 = FUN_0c726958(param_2,param_1,param_3);
    if (iVar12 != 0) {
      iVar12 = FUN_0c714708(0x2cc2a054);
      if (iVar12 == 0) {
        return 1;
      }
      FUN_0c6427d0(0x2cc2b1c4,0x2cd9f094,uVar2,(char)param_1[5]);
      return 1;
    }
    iVar12 = *(int *)(param_1 + 0x16);
    FUN_0c642828(*(undefined4 *)(iVar12 + 0x2f0));
    if ((*(short **)(param_1 + 0xc) == (short *)0x0) || (**(short **)(param_1 + 0xc) == 0)) {
      FUN_0c642850(*(undefined4 *)(iVar12 + 0x2f0));
    }
    else {
      FUN_0c642850(*(undefined4 *)(iVar12 + 0x2f0));
      iVar12 = *(int *)(param_1 + 0x16);
      uVar4 = *param_2;
      FUN_0c642828(*(undefined4 *)(iVar12 + 0x2f0));
      puVar10 = *(ushort **)(param_1 + 0xc);
      if (puVar10 == (ushort *)0x0) {
LAB_0c726ba4:
        FUN_0c642850(*(undefined4 *)(iVar12 + 0x2f0));
      }
      else {
        puVar9 = puVar10 + 1;
        uVar5 = 0;
        do {
          uVar13 = uVar5;
          if (*puVar10 == uVar13) goto LAB_0c726ba4;
          puVar9 = puVar9 + 1;
          uVar5 = uVar13 + 1;
        } while (*puVar9 != uVar4);
        puVar10[uVar13 + 2] = 0xffff;
        FUN_0c642850(*(undefined4 *)(iVar12 + 0x2f0));
      }
    }
    uVar4 = param_1[6];
    uVar3 = param_1[2];
    param_1[3] = param_1[3] + 1;
    uVar5 = FUN_0c714708(0x2cc2a054);
    uVar13 = (int)((uint)uVar3 + (uint)uVar4 + -1) / (int)(uint)uVar4 & 0xffff;
    if (3 < uVar5) {
      FUN_0c6427d0(0x2cc2b200,0x2cd9f094,uVar2,param_1[1],*param_1,param_1[3],uVar13);
    }
    if (*param_1 <= uVar13) {
      puVar6 = (undefined1 *)hidd_receive_report_cb(6);
      if (puVar6 == (undefined1 *)0x0) {
        iVar12 = FUN_0c714708(0x2cc2a054);
        if (iVar12 == 0) {
          return 1;
        }
        FUN_0c6427d0(0x2cc2a394,0x2cd9f094,uVar2,0x4cc);
        return 1;
      }
      *(undefined1 *)(param_1 + 7) = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      uVar14 = FUN_0c725a04(puVar6 + 2,param_1);
      *(undefined1 *)(param_1 + 7) = 5;
      if ((int)uVar14 == 0) {
        FUN_0c5f9cf0(puVar6,(int)((ulonglong)uVar14 >> 0x20),0);
        iVar12 = FUN_0c714708(0x2cc2a054);
        if (iVar12 != 0) {
          FUN_0c6427d0(0x2cc2b248,0x2cd9f094,uVar2);
        }
      }
      else {
        iVar12 = FUN_0c72527c(param_1,puVar6);
        if (iVar12 == 0) {
          FUN_0c5f9cf0(puVar6);
          FUN_0c7258a0(param_1,0);
          return 0;
        }
        FUN_0c5f9cf0(puVar6);
        iVar8 = FUN_0c714708(0x2cc2a054);
        if (iVar8 != 0) {
          FUN_0c6427d0(0x2cc2b280,0x2cd9f094,uVar2,iVar12);
        }
      }
      FUN_0c7258a0(param_1,0);
      return 1;
    }
    if ((uint)param_1[1] != (uint)*param_1) {
      iVar12 = *(int *)(param_1 + 0x16);
      FUN_0c642828(*(undefined4 *)(iVar12 + 0x2f0));
      if ((*(short **)(param_1 + 0xc) == (short *)0x0) || (**(short **)(param_1 + 0xc) == 0)) {
        FUN_0c642850(*(undefined4 *)(iVar12 + 0x2f0));
        goto LAB_0c726d10;
      }
      FUN_0c642850(*(undefined4 *)(iVar12 + 0x2f0));
      iVar12 = *(int *)(param_1 + 0x16);
      FUN_0c642828(*(undefined4 *)(iVar12 + 0x2f0));
      puVar10 = *(ushort **)(param_1 + 0xc);
      if (puVar10 == (ushort *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc726f10);
        (*pcVar1)();
      }
      uVar5 = (uint)*puVar10;
      if (uVar5 == 0) {
        uVar7 = *(undefined4 *)(iVar12 + 0x2f0);
      }
      else {
        uVar13 = 0;
        puVar10 = puVar10 + 1;
        puVar9 = puVar10 + uVar5;
        do {
          puVar10 = puVar10 + 1;
          if (*puVar10 == 0xffff) {
            uVar13 = uVar13 + 1 & 0xffff;
          }
        } while (puVar9 != puVar10);
        uVar7 = *(undefined4 *)(iVar12 + 0x2f0);
        if (uVar5 != uVar13) {
          FUN_0c642850(uVar7);
          goto LAB_0c726d10;
        }
      }
      FUN_0c642850(uVar7);
    }
    puVar11 = *(undefined2 **)(param_1 + 0xc);
    if (puVar11 == (undefined2 *)0x0) {
      iVar12 = hidd_receive_report_cb(((param_1[6] - 2) * 0x8000 >> 0x10) * 2 + 4);
      *(int *)(param_1 + 0xc) = iVar12;
      if (iVar12 == 0) {
        iVar12 = FUN_0c714708(0x2cc2a054);
        if (iVar12 == 0) {
          return 1;
        }
        FUN_0c6427d0(0x2cc2a394,0x2cd9f094,uVar2,0x4fd);
        return 1;
      }
      *(undefined2 *)(iVar12 + 2) = 1;
      puVar11 = *(undefined2 **)(param_1 + 0xc);
    }
    *puVar11 = 0;
    puVar6 = (undefined1 *)hidd_receive_report_cb((param_1[6] - 2 & 0xfffe) + 6);
    if (puVar6 == (undefined1 *)0x0) {
      iVar12 = FUN_0c714708(0x2cc2a054);
      if (iVar12 != 0) {
        FUN_0c6427d0(0x2cc2a394,0x2cd9f094,uVar2,0x50c);
      }
    }
    else {
      *puVar6 = 0;
      puVar6[1] = 0;
      iVar12 = FUN_0c725a04(puVar6 + 2,param_1);
      if (iVar12 == 0) {
        iVar12 = FUN_0c714708(0x2cc2a054);
        if (iVar12 != 0) {
          FUN_0c6427d0(0x2cc2a600,0x2cd9f094,uVar2);
        }
      }
      else {
        uVar5 = FUN_0c714708(0x2cc2a054);
        if (3 < uVar5) {
          FUN_0c6427d0(0x2cc2b2cc,0x2cd9f094,uVar2,**(undefined2 **)(param_1 + 0xc),
                       (*(undefined2 **)(param_1 + 0xc))[1]);
        }
        uVar5 = FUN_0c714708(0x2cc2a054);
        if (4 < uVar5) {
          FUN_0c6427f4(0x2cc2a698,*(ushort **)(param_1 + 0xc) + 2,
                       (**(ushort **)(param_1 + 0xc) & 0x7fff) << 1);
        }
        iVar12 = FUN_0c72527c(param_1,puVar6,iVar12);
        if (iVar12 == 0) {
          uVar5 = FUN_0c714708(0x2cc2a054);
          if (3 < uVar5) {
            FUN_0c6427d0(0x2cc2a704,0x2cd9f094,uVar2);
          }
          FUN_0c5f9cf0(puVar6);
LAB_0c726d10:
          FUN_0c641e00(*(undefined4 *)(param_1 + 0xe),6000,param_1);
          uVar5 = FUN_0c714708(0x2cc2a054);
          if (3 < uVar5) {
            FUN_0c6427d0(0x2cc2a744,0x2cd9f094,uVar2,6);
            return 0;
          }
          return 0;
        }
        uVar5 = FUN_0c714708(0x2cc2a054);
        if (3 < uVar5) {
          FUN_0c6427d0(0x2cc2b324,0x2cd9f094,uVar2,iVar12);
        }
      }
      FUN_0c5f9cf0(puVar6);
    }
  }
  return 1;
}


