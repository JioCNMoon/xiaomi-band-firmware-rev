// FUN_0c726bd0 @ 0xc726bd0  (thumb)

undefined4 FUN_0c726bd0(void)

{
  code *pcVar1;
  undefined1 *puVar2;
  int iVar3;
  uint uVar4;
  ushort *puVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined2 *puVar8;
  ushort *puVar9;
  ushort *unaff_r4;
  undefined4 unaff_r5;
  ushort unaff_r6;
  bool in_ZR;
  bool in_CY;
  undefined8 uVar10;
  
  if (in_CY && !in_ZR) {
    FUN_0c6427d0(0x2cc2b200,0x2cd9f094);
  }
  if (unaff_r6 < *unaff_r4) {
    if (unaff_r4[1] != *unaff_r4) {
      iVar3 = *(int *)(unaff_r4 + 0x16);
      FUN_0c642828(*(undefined4 *)(iVar3 + 0x2f0));
      if ((*(short **)(unaff_r4 + 0xc) == (short *)0x0) || (**(short **)(unaff_r4 + 0xc) == 0)) {
        FUN_0c642850(*(undefined4 *)(iVar3 + 0x2f0));
        goto LAB_0c726d10;
      }
      FUN_0c642850(*(undefined4 *)(iVar3 + 0x2f0));
      iVar3 = *(int *)(unaff_r4 + 0x16);
      FUN_0c642828(*(undefined4 *)(iVar3 + 0x2f0));
      puVar9 = *(ushort **)(unaff_r4 + 0xc);
      if (puVar9 == (ushort *)0x0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc726f10);
        (*pcVar1)();
      }
      uVar4 = (uint)*puVar9;
      if (uVar4 == 0) {
        uVar6 = *(undefined4 *)(iVar3 + 0x2f0);
      }
      else {
        uVar7 = 0;
        puVar9 = puVar9 + 1;
        puVar5 = puVar9 + uVar4;
        do {
          puVar9 = puVar9 + 1;
          if (*puVar9 == 0xffff) {
            uVar7 = uVar7 + 1 & 0xffff;
          }
        } while (puVar5 != puVar9);
        uVar6 = *(undefined4 *)(iVar3 + 0x2f0);
        if (uVar4 != uVar7) {
          FUN_0c642850(uVar6);
          goto LAB_0c726d10;
        }
      }
      FUN_0c642850(uVar6);
    }
    puVar8 = *(undefined2 **)(unaff_r4 + 0xc);
    if (puVar8 == (undefined2 *)0x0) {
      iVar3 = hidd_receive_report_cb(((unaff_r4[6] - 2) * 0x8000 >> 0x10) * 2 + 4);
      *(int *)(unaff_r4 + 0xc) = iVar3;
      if (iVar3 == 0) {
        iVar3 = FUN_0c714708(0x2cc2a054);
        if (iVar3 == 0) {
          return 1;
        }
        FUN_0c6427d0(0x2cc2a394,0x2cd9f094);
        return 1;
      }
      *(undefined2 *)(iVar3 + 2) = 1;
      puVar8 = *(undefined2 **)(unaff_r4 + 0xc);
    }
    *puVar8 = 0;
    puVar2 = (undefined1 *)hidd_receive_report_cb((unaff_r4[6] - 2 & 0xfffe) + 6);
    if (puVar2 == (undefined1 *)0x0) {
      iVar3 = FUN_0c714708(0x2cc2a054);
      if (iVar3 != 0) {
        FUN_0c6427d0(0x2cc2a394,0x2cd9f094);
      }
    }
    else {
      *puVar2 = 0;
      puVar2[1] = 0;
      iVar3 = FUN_0c725a04(puVar2 + 2);
      if (iVar3 == 0) {
        iVar3 = FUN_0c714708(0x2cc2a054);
        if (iVar3 != 0) {
          FUN_0c6427d0(0x2cc2a600,0x2cd9f094);
        }
      }
      else {
        uVar4 = FUN_0c714708(0x2cc2a054);
        if (3 < uVar4) {
          FUN_0c6427d0(0x2cc2b2cc,0x2cd9f094);
        }
        uVar4 = FUN_0c714708(0x2cc2a054);
        if (4 < uVar4) {
          FUN_0c6427f4(0x2cc2a698,*(ushort **)(unaff_r4 + 0xc) + 2,
                       (**(ushort **)(unaff_r4 + 0xc) & 0x7fff) << 1);
        }
        iVar3 = FUN_0c72527c();
        if (iVar3 == 0) {
          uVar4 = FUN_0c714708(0x2cc2a054);
          if (3 < uVar4) {
            FUN_0c6427d0(0x2cc2a704,0x2cd9f094);
          }
          FUN_0c5f9cf0(puVar2);
LAB_0c726d10:
          FUN_0c641e00(*(undefined4 *)(unaff_r4 + 0xe),6000);
          uVar4 = FUN_0c714708(0x2cc2a054);
          if (3 < uVar4) {
            FUN_0c6427d0(0x2cc2a744,0x2cd9f094);
            return unaff_r5;
          }
          return unaff_r5;
        }
        uVar4 = FUN_0c714708(0x2cc2a054);
        if (3 < uVar4) {
          FUN_0c6427d0(0x2cc2b324,0x2cd9f094);
        }
      }
      FUN_0c5f9cf0(puVar2);
    }
  }
  else {
    puVar2 = (undefined1 *)hidd_receive_report_cb(6);
    if (puVar2 == (undefined1 *)0x0) {
      iVar3 = FUN_0c714708(0x2cc2a054);
      if (iVar3 != 0) {
        FUN_0c6427d0(0x2cc2a394,0x2cd9f094);
      }
    }
    else {
      *(undefined1 *)(unaff_r4 + 7) = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
      uVar10 = FUN_0c725a04(puVar2 + 2);
      *(undefined1 *)(unaff_r4 + 7) = 5;
      if ((int)uVar10 == 0) {
        FUN_0c5f9cf0(puVar2,(int)((ulonglong)uVar10 >> 0x20),0);
        iVar3 = FUN_0c714708(0x2cc2a054);
        if (iVar3 != 0) {
          FUN_0c6427d0(0x2cc2b248,0x2cd9f094);
        }
      }
      else {
        iVar3 = FUN_0c72527c();
        if (iVar3 == 0) {
          FUN_0c5f9cf0(puVar2);
          FUN_0c7258a0();
          return unaff_r5;
        }
        FUN_0c5f9cf0(puVar2);
        iVar3 = FUN_0c714708(0x2cc2a054);
        if (iVar3 != 0) {
          FUN_0c6427d0(0x2cc2b280,0x2cd9f094);
        }
      }
      FUN_0c7258a0();
    }
  }
  return 1;
}


