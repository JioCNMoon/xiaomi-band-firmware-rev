// FUN_0c789448 @ 0xc789448  (thumb)

void FUN_0c789448(int *param_1)

{
  code *pcVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  uint uVar5;
  undefined1 *puVar6;
  undefined1 uVar7;
  char *pcVar8;
  undefined1 *puVar9;
  undefined8 uVar10;
  undefined8 unaff_d8;
  longlong lVar11;
  uint uVar12;
  uint uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined8 uStack_48;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  FUN_0c280a18();
  FUN_0c278508(param_1,0xc787b01);
  if (*param_1 != 0) {
    *(undefined4 *)(*param_1 + 0x220) = 0;
    lVar11 = FUN_0c76ba24();
    if (lVar11 == 2) {
      FUN_0ca4ef40(6,0,0x2cc94464,0x2cc93848);
      FUN_0c8da45c(0x2cc9449c,6);
      uStack_28 = (undefined4)unaff_d8;
      uStack_24 = (undefined4)((ulonglong)unaff_d8 >> 0x20);
      pcVar8 = (char *)0x200e3428;
      uStack_20 = unaff_r4;
      FUN_0c8f7474(0xf001e,0);
      puVar6 = (undefined1 *)0x200e3428;
      do {
        iVar3 = FUN_0c773878(*puVar6);
        if (iVar3 != 0) {
          iVar3 = *(int *)(puVar6 + 4);
          goto LAB_0c76d290;
        }
        puVar6 = puVar6 + 0x40;
      } while (puVar6 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
      iVar3 = 0;
LAB_0c76d290:
      puVar6 = (undefined1 *)0x200e3428;
      do {
        iVar4 = FUN_0c773878(*puVar6);
        if (iVar4 != 0) {
          uVar5 = (uint)(byte)puVar6[1];
          goto LAB_0c76d2bc;
        }
        puVar6 = puVar6 + 0x40;
      } while (puVar6 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
      uVar5 = 0;
LAB_0c76d2bc:
      puVar6 = (undefined1 *)0x200e3428;
      do {
        iVar4 = FUN_0c773878(*puVar6);
        if (iVar4 != 0) {
          uVar7 = (undefined1)(((uint)*(ushort *)(puVar6 + 0x18) << 0x16) >> 0x18);
          goto LAB_0c76d2ec;
        }
        puVar6 = puVar6 + 0x40;
      } while (puVar6 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
      uVar7 = 0;
LAB_0c76d2ec:
      puVar6 = (undefined1 *)0x200e3428;
      do {
        iVar4 = FUN_0c773878(*puVar6);
        if (iVar4 != 0) {
          uStack_48 = *(undefined8 *)(puVar6 + 0x30);
          goto LAB_0c76d31a;
        }
        puVar6 = puVar6 + 0x40;
      } while (puVar6 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
      uStack_48 = 0;
LAB_0c76d31a:
      func_0x0c596e18(&uStack_50,0,0x28);
      uStack_50 = CONCAT71(uStack_50._1_7_,uVar7);
      if (iVar3 == 0) {
        FUN_0ca4ef40(4,0,0x2cc8c3f0,0x2cca1904,0x2cddc4ac);
        return;
      }
      do {
        iVar4 = FUN_0c773878(*pcVar8);
        if (iVar4 != 0) {
          if (*pcVar8 == '\x06') {
            FUN_0ca4ef40(4,0,0x2cc8c414,0x2cca1904,0x2cddc4ac);
            return;
          }
          goto LAB_0c76d356;
        }
        pcVar8 = pcVar8 + 0x40;
      } while (pcVar8 != (char *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
LAB_0c76d356:
      iVar4 = FUN_0c773298();
      uVar2 = uStack_24;
      if (iVar4 != 0) {
        FUN_0ca4ef40(6,0,0x2cc8c434,0x2cca1904,0x2cddc4ac);
        uStack_58 = uVar5;
        FUN_0c76c528(0xb,iVar3,(undefined4)uStack_50,uStack_50._4_4_,(undefined4)uStack_48,
                     uStack_48._4_4_,uStack_40,uStack_3c,uStack_38,uStack_34,uStack_30,uStack_2c);
        return;
      }
      uStack_24 = uStack_20;
      puVar9 = (undefined1 *)0x200e3428;
      uStack_2c = uStack_28;
      uStack_28 = uVar2;
      puVar6 = (undefined1 *)0x200e3428;
      do {
        iVar3 = FUN_0c773878(*puVar6);
        if (iVar3 != 0) {
          iVar3 = *(int *)(puVar6 + 4);
          goto LAB_0c76cfa8;
        }
        puVar6 = puVar6 + 0x40;
      } while (puVar6 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
      iVar3 = 0;
LAB_0c76cfa8:
      puVar6 = (undefined1 *)0x200e3428;
      do {
        iVar4 = FUN_0c773878(*puVar6);
        if (iVar4 != 0) {
          uVar5 = (uint)(byte)puVar6[1];
          goto LAB_0c76cfd2;
        }
        puVar6 = puVar6 + 0x40;
      } while (puVar6 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
      uVar5 = 0;
LAB_0c76cfd2:
      puVar6 = (undefined1 *)0x200e3428;
      uVar12 = uVar5;
      do {
        iVar4 = FUN_0c773878(*puVar6);
        if (iVar4 != 0) {
          uVar7 = (undefined1)(((uint)*(ushort *)(puVar6 + 0x18) << 0x16) >> 0x18);
          goto LAB_0c76cffe;
        }
        puVar6 = puVar6 + 0x40;
      } while (puVar6 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
      uVar7 = 0;
LAB_0c76cffe:
      puVar6 = (undefined1 *)0x200e3428;
      do {
        iVar4 = FUN_0c773878(*puVar6);
        if (iVar4 != 0) {
          uVar10 = *(undefined8 *)(puVar6 + 0x30);
          goto LAB_0c76d03c;
        }
        puVar6 = puVar6 + 0x40;
      } while (puVar6 != (undefined1 *)0x200e3568);
      FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
      uVar10 = 0;
LAB_0c76d03c:
      func_0x0c596e18(&uStack_58,0,0x28);
      uStack_58 = CONCAT31(uStack_58._1_3_,uVar7);
      uStack_50 = uVar10;
      if (iVar3 == 0) {
        FUN_0ca4ef40(4,0,0x2cc8c3f0,0x2cca1904,0x2cddc49c);
      }
      else {
        puVar6 = (undefined1 *)0x200e3428;
        do {
          iVar4 = FUN_0c773878(*puVar6);
          if (iVar4 != 0) {
            if ((*(ushort *)(puVar6 + 8) - 2 < 2) ||
               ((*(ushort *)(puVar6 + 8) & 0xfffffffd) == 0x81)) goto LAB_0c76d0bc;
            goto LAB_0c76d07a;
          }
          puVar6 = puVar6 + 0x40;
        } while (puVar6 != (undefined1 *)0x200e3568);
        FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
LAB_0c76d07a:
        pcVar8 = (char *)0x200e3428;
        do {
          iVar4 = FUN_0c773878(*pcVar8);
          if (iVar4 != 0) {
            if (*pcVar8 == '\x03') {
              FUN_0ca4ef40(4,0,0x2cc8c49c,0x2cca1904,0x2cddc49c);
              return;
            }
            goto LAB_0c76d130;
          }
          pcVar8 = pcVar8 + 0x40;
        } while (pcVar8 != (char *)0x200e3568);
        FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
LAB_0c76d130:
        FUN_0c773898(iVar3,uVar5,2);
        FUN_0c76c528(2,iVar3,uStack_58,uStack_54,(undefined4)uStack_50,uStack_50._4_4_,
                     (undefined4)uStack_48,uStack_48._4_4_,uStack_40,uStack_3c,uStack_38,uStack_34,
                     uVar5);
        do {
          iVar3 = FUN_0c773878(*puVar9);
          if (iVar3 != 0) {
            iVar3 = *(int *)(puVar9 + 0x20) + 1;
            goto LAB_0c76d18c;
          }
          puVar9 = puVar9 + 0x40;
        } while (puVar9 != (undefined1 *)0x200e3568);
        FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0x10);
        iVar3 = 1;
LAB_0c76d18c:
        if (4 < uVar5) {
          FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc3d0,uVar12);
          return;
        }
        if (bRam200e3429 == uVar5) {
          iVar4 = 0x200e3428;
        }
        else if (bRam200e3469 == uVar5) {
          iVar4 = 0x200e3468;
        }
        else if (bRam200e34a9 == uVar5) {
          iVar4 = 0x200e34a8;
        }
        else if (bRam200e34e9 == uVar5) {
          iVar4 = 0x200e34e8;
        }
        else {
          if (bRam200e3529 != uVar5) {
            uRam00000020 = 0;
                    /* WARNING: Does not return */
            pcVar1 = (code *)software_udf(0xff,0xc76d204);
            (*pcVar1)();
          }
          iVar4 = 0x200e3528;
        }
        *(int *)(iVar4 + 0x20) = iVar3;
      }
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc94438,0x2cc93848);
  }
  return;
  while (puVar9 = puVar9 + 0x40, puVar9 != (undefined1 *)0x200e3568) {
LAB_0c76d0bc:
    iVar3 = FUN_0c773878(*puVar9);
    if (iVar3 != 0) goto LAB_0c76d10a;
  }
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
LAB_0c76d10a:
  FUN_0ca4ef40(4,0,0x2cc8c468,0x2cca1904,0x2cddc49c);
  return;
}


