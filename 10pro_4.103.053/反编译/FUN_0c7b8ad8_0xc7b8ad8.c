// FUN_0c7b8ad8 @ 0xc7b8ad8  (thumb)

void FUN_0c7b8ad8(undefined4 param_1,undefined4 param_2)

{
  code *pcVar1;
  byte bVar2;
  undefined1 uVar3;
  int iVar4;
  byte *pbVar5;
  int iVar6;
  uint *puVar7;
  undefined4 uVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  byte *pbVar12;
  byte *pbVar13;
  undefined4 uVar14;
  uint uStack_54;
  undefined4 auStack_50 [11];
  
  iVar4 = func_0x0c596b58();
  pbVar5 = (byte *)func_0x0c595db0(param_2);
  if (pbVar5 == (byte *)0x0) {
    return;
  }
  if (iVar4 == 0) {
    return;
  }
  if (1 < *pbVar5) {
    return;
  }
  iVar4 = FUN_0c7b0cb0();
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc9bdbc,0x2cc93848,0x2cde5310);
    return;
  }
  iVar4 = FUN_0c7b0cb0();
  if (iVar4 == 0) goto LAB_0c7b90fc;
  if (*(int *)(iVar4 + 0x9c) == 0) {
LAB_0c7b8ee2:
    FUN_0ca4ef40(3,0,0x2cc9bdd0,0x2cc93848,0x2cde5310);
    return;
  }
  iVar4 = FUN_0c7b0cb0();
  if (iVar4 == 0) goto LAB_0c7b90fc;
  iVar4 = func_0x0c597068(*(undefined4 *)(iVar4 + 0x9c));
  if (iVar4 == 0) goto LAB_0c7b8ee2;
  FUN_0ca4ef40(6,0,0x2cc9bdf4,0x2cc93848,0x2cde5310,*pbVar5);
  if (*pbVar5 == 0) {
    iVar4 = FUN_0c7b0cb0();
    if (iVar4 != 0) {
      iVar4 = *(int *)(iVar4 + 0x9c);
      if (iVar4 != 0) {
        func_0x0c5972e8(iVar4);
        func_0x0c596cf0(iVar4,1);
      }
      bRam200e5684 = 0xff;
      return;
    }
                    /* WARNING: Does not return */
    pcVar1 = (code *)software_udf(0xff,0xc7b90f2);
    (*pcVar1)();
  }
  if (*pbVar5 != 1) {
    return;
  }
  iVar4 = FUN_0c7b0cb0();
  if (iVar4 == 0) goto LAB_0c7b90fc;
  if (*(int *)(iVar4 + 0x9c) == 0) {
    return;
  }
  uVar10 = (uint)bRam200e5684;
  if (pbVar5[1] != uVar10) {
    FUN_0ca4ef40(6,0,0x2cc9be18,0x2cc93848,0x2cde52f4,uVar10,(uint)pbVar5[1]);
    iVar4 = FUN_0c7b0cb0();
    if (iVar4 == 0) goto LAB_0c7b90fc;
    func_0x0c5972e8(*(undefined4 *)(iVar4 + 0x9c));
    iVar4 = FUN_0c7b0cb0();
    if (iVar4 == 0) goto LAB_0c7b90fc;
    func_0x0c596cf0(*(undefined4 *)(iVar4 + 0x9c),1);
    uVar10 = (uint)pbVar5[1];
  }
  if (uVar10 - 2 < 3) {
    iVar4 = FUN_0c7b0cb0();
    if (iVar4 == 0) {
LAB_0c7b90fc:
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc7b90fe);
      (*pcVar1)();
    }
    uVar14 = *(undefined4 *)(iVar4 + 0x9c);
    iVar4 = FUN_0c7b0cb0();
    if (iVar4 != 0) {
      bVar2 = pbVar5[1];
      iVar4 = FUN_0c7b0cb0();
      if (((iVar4 == 0) || (iVar4 = *(int *)(iVar4 + 4), iVar4 == 0)) ||
         (iVar6 = FUN_0c7b0cb0(), iVar6 == 0)) {
LAB_0c7b9092:
        uStack_54 = 0;
      }
      else {
        iVar6 = FUN_0c7b0cb0();
        if (iVar6 == 0) {
LAB_0c7b90da:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b90dc);
          (*pcVar1)();
        }
        if (*(int *)(iVar6 + 0xa8) == 0) goto LAB_0c7b9092;
        (**(code **)(iVar4 + 0xc4))(iVar4,bVar2);
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) goto LAB_0c7b90da;
        puVar7 = (uint *)func_0x0c595db0(**(undefined4 **)(iVar4 + 0xa8));
        if (puVar7 == (uint *)0x0) goto LAB_0c7b9092;
        uStack_54 = *puVar7;
      }
      pbVar13 = pbVar5 + 2;
      pbVar12 = pbVar5 + 0x42;
      if (pbVar5[2] == 0) {
        pbVar13 = (byte *)0x2ccef414;
      }
      if (pbVar5[0x42] == 0) {
        pbVar12 = (byte *)0x2ccef414;
      }
      iVar4 = func_0x0c596478(uVar14);
      if (iVar4 == 0) {
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 != 0) {
          iVar4 = iVar4 + 0x54;
        }
        iVar6 = FUN_0c7b0cb0();
        if (iVar6 == 0) {
          uRam0000004d = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b911a);
          (*pcVar1)();
        }
        *(undefined1 *)(iVar6 + 0xa1) = *(undefined1 *)(iVar4 + 0x4c);
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) {
          uRam0000004c = 0;
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b9114);
          (*pcVar1)();
        }
        *(undefined1 *)(iVar4 + 0xa0) = 7;
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b910e);
          (*pcVar1)();
        }
        uVar3 = *(undefined1 *)(iVar4 + 0xa1);
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) {
LAB_0c7b90d0:
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b90d4);
          (*pcVar1)();
        }
        iVar4 = FUN_0c7b8270(auStack_50,uVar3,*(undefined1 *)(iVar4 + 0xa0));
        if ((iVar4 != 0) && (iVar4 = FUN_0c7b8300(auStack_50), iVar4 == 4)) {
          FUN_0c7b87c8();
        }
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b90f6);
          (*pcVar1)();
        }
        if (*(int *)(iVar4 + 0x70) != 0) {
          iVar4 = FUN_0c7b0cb0();
          if (iVar4 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc7b911e);
            (*pcVar1)();
          }
          uVar11 = *(undefined4 *)(iVar4 + 0x70);
          uVar8 = FUN_0c7b8220(1,7);
          func_0x0c5963e8(uVar11,uVar8);
        }
        uVar8 = func_0x0c5965a8(uVar14);
        func_0x0c5963e8(uVar8,0x2cc9be44);
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b9132);
          uRam00000034 = uVar8;
          (*pcVar1)();
        }
        *(undefined4 *)(iVar4 + 0x88) = uVar8;
        uVar8 = func_0x0c595bb0(uVar14);
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b912e);
          uRam00000030 = uVar8;
          (*pcVar1)();
        }
        *(undefined4 *)(iVar4 + 0x84) = uVar8;
        func_0x0c596248(uVar8,0x14c,0x8a);
        func_0x0c597290(uVar8,2,0,0x9c);
        func_0x0c597288(uVar8,0);
        func_0x0c5975c0(uVar8,0);
        func_0x0c595bc8(uVar8,0);
        func_0x0c596568(uVar8,0);
        func_0x0c595d88(uVar8,0);
        func_0x0c5964b8(uVar8,0x10);
        uStack_54 = uStack_54 & 0xffffff;
        func_0x0c5964d0(uVar8,uStack_54,0);
        uVar11 = func_0x0c597170(uVar8);
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b912a);
          uRam00000038 = uVar11;
          (*pcVar1)();
        }
        *(undefined4 *)(iVar4 + 0x8c) = uVar11;
        func_0x0c595b38(uVar11,1,0);
        FUN_0c909364(uVar11,0x2011a100,0xff,0);
        func_0x0c5966a0(uVar11,0x1c1c1c,0);
        func_0x0c596670(uVar11,0x35);
        func_0x0c595c20(uVar11,pbVar13);
        func_0x0c597290(uVar11,1,0x18);
        uVar11 = func_0x0c597170(uVar8);
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b9124);
          uRam0000003c = uVar11;
          (*pcVar1)();
        }
        *(undefined4 *)(iVar4 + 0x90) = uVar11;
        func_0x0c595b38(uVar11,1,0);
        FUN_0c909364(uVar11,0x20119f5c,0xff,0);
        func_0x0c5966a0(uVar11,0x1c1c1c,0);
        func_0x0c596670(uVar11,0x25);
        func_0x0c595c20(uVar11,pbVar12);
        func_0x0c597290(uVar11,1,0x18,0x4d);
        uVar11 = func_0x0c5965a8(uVar8);
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b9108);
          uRam00000044 = uVar11;
          (*pcVar1)();
        }
        *(undefined4 *)(iVar4 + 0x98) = uVar11;
        func_0x0c5963e8(uVar11,0x2cc9be74);
        func_0x0c597290(uVar11,8,0xfffffff0,0);
        uVar8 = func_0x0c5965a8(uVar8);
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b9102);
          uRam00000040 = uVar8;
          (*pcVar1)();
        }
        *(undefined4 *)(iVar4 + 0x94) = uVar8;
        if (pbVar5[1] == 2) {
          uVar11 = 0x2cc9bea0;
        }
        else {
          uVar11 = 0x2cc9bed4;
        }
        func_0x0c5963e8(uVar8,uVar11);
        if (pbVar5[1] == 2) {
          uVar11 = 0x59;
        }
        else {
          uVar11 = 0x21;
        }
        func_0x0c597290(uVar8,3,0xfffffff0,uVar11);
        func_0x0c5964b8(uVar14,1);
      }
      else {
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b90fa);
          (*pcVar1)();
        }
        if (*(int *)(iVar4 + 0x8c) != 0) {
          func_0x0c595c20(*(int *)(iVar4 + 0x8c),pbVar13);
        }
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b90d8);
          (*pcVar1)();
        }
        if (*(int *)(iVar4 + 0x90) != 0) {
          func_0x0c595c20(*(int *)(iVar4 + 0x90),pbVar12);
        }
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b90ec);
          (*pcVar1)();
        }
        if (*(int *)(iVar4 + 0x84) != 0) {
          auStack_50[0] = CONCAT13(auStack_50[0]._3_1_,(undefined3)uStack_54);
          func_0x0c5964d0(*(int *)(iVar4 + 0x84),auStack_50[0],0);
        }
      }
      goto LAB_0c7b8edc;
    }
    uVar14 = 0x2cde52d0;
  }
  else {
    iVar4 = FUN_0c7b0cb0();
    if (iVar4 == 0) goto LAB_0c7b90fc;
    uVar14 = *(undefined4 *)(iVar4 + 0x9c);
    iVar4 = FUN_0c7b0cb0();
    if (iVar4 != 0) {
      if (pbVar5[2] == 0) {
        pbVar12 = (byte *)0x2ccef414;
      }
      else {
        pbVar12 = pbVar5 + 2;
      }
      iVar4 = func_0x0c596478(uVar14);
      if (iVar4 == 0) {
        func_0x0c596f60(uVar14,0xb2,0);
        uVar8 = func_0x0c5965a8(uVar14);
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b90e8);
          uRam00000028 = uVar8;
          (*pcVar1)();
        }
        *(undefined4 *)(iVar4 + 0x7c) = uVar8;
        iVar4 = FUN_0c7b0cb0();
        if (iVar4 != 0) {
          uVar11 = FUN_0c7b8220(2,*(undefined1 *)(iVar4 + 0xa0));
          func_0x0c5963e8(uVar8,uVar11);
          func_0x0c597290(uVar8,2,0,0x4a);
          uVar8 = func_0x0c597170(uVar8);
          iVar4 = FUN_0c7b0cb0();
          if (iVar4 == 0) {
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc7b90e2);
            uRam0000002c = uVar8;
            (*pcVar1)();
          }
          *(undefined4 *)(iVar4 + 0x80) = uVar8;
          func_0x0c595b38(uVar8,2,0);
          FUN_0c909364(uVar8,0x20119f74,0xff,0);
          func_0x0c596248(uVar8,0xf4,0x2a);
          func_0x0c595c20(uVar8,pbVar12);
          func_0x0c597290(uVar8,9,0,0);
          func_0x0c5964b8(uVar14,1);
          goto LAB_0c7b8edc;
        }
        goto LAB_0c7b90d0;
      }
      iVar4 = FUN_0c7b0cb0();
      if (iVar4 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc7b90ce);
        (*pcVar1)();
      }
      iVar6 = *(int *)(iVar4 + 0x7c);
      iVar4 = FUN_0c7b0cb0();
      if (iVar4 == 0) {
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc7b90ca);
        (*pcVar1)();
      }
      iVar4 = *(int *)(iVar4 + 0x80);
      if ((iVar6 != 0) && (iVar4 != 0)) {
        iVar9 = FUN_0c7b0cb0();
        if (iVar9 == 0) {
                    /* WARNING: Does not return */
          pcVar1 = (code *)software_udf(0xff,0xc7b90c6);
          (*pcVar1)();
        }
        uVar14 = FUN_0c7b8220(2,*(undefined1 *)(iVar9 + 0xa0));
        func_0x0c5963e8(iVar6,uVar14);
        func_0x0c595c20(iVar4,pbVar12);
      }
      goto LAB_0c7b8edc;
    }
    uVar14 = 0x2cde52a0;
  }
  FUN_0ca4ef40(3,0,0x2cc9bdbc,0x2cc93848,uVar14);
LAB_0c7b8edc:
  bRam200e5684 = pbVar5[1];
  return;
}


