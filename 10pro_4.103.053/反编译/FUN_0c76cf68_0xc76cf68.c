// FUN_0c76cf68 @ 0xc76cf68  (thumb)

void FUN_0c76cf68(void)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  byte bVar4;
  undefined1 *puVar5;
  undefined1 uVar6;
  char *pcVar7;
  undefined1 *puVar8;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined8 uStack_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  
  puVar8 = (undefined1 *)0x200e3428;
  puVar5 = (undefined1 *)0x200e3428;
  do {
    iVar2 = FUN_0c773878(*puVar5);
    if (iVar2 != 0) {
      iVar2 = *(int *)(puVar5 + 4);
      goto LAB_0c76cfa8;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,8);
  iVar2 = 0;
LAB_0c76cfa8:
  puVar5 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar5);
    if (iVar3 != 0) {
      bVar4 = puVar5[1];
      goto LAB_0c76cfd2;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,1);
  bVar4 = 0;
LAB_0c76cfd2:
  puVar5 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar5);
    if (iVar3 != 0) {
      uVar6 = (undefined1)(((uint)*(ushort *)(puVar5 + 0x18) << 0x16) >> 0x18);
      goto LAB_0c76cffe;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,2);
  uVar6 = 0;
LAB_0c76cffe:
  puVar5 = (undefined1 *)0x200e3428;
  do {
    iVar3 = FUN_0c773878(*puVar5);
    if (iVar3 != 0) {
      uStack_50 = *(undefined8 *)(puVar5 + 0x30);
      goto LAB_0c76d03c;
    }
    puVar5 = puVar5 + 0x40;
  } while (puVar5 != (undefined1 *)0x200e3568);
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,3);
  uStack_50 = 0;
LAB_0c76d03c:
  func_0x0c596e18(&uStack_58,0,0x28);
  uStack_58 = CONCAT31(uStack_58._1_3_,uVar6);
  if (iVar2 == 0) {
    FUN_0ca4ef40(4,0,0x2cc8c3f0,0x2cca1904,0x2cddc49c);
  }
  else {
    puVar5 = (undefined1 *)0x200e3428;
    do {
      iVar3 = FUN_0c773878(*puVar5);
      if (iVar3 != 0) {
        if ((*(ushort *)(puVar5 + 8) - 2 < 2) || ((*(ushort *)(puVar5 + 8) & 0xfffffffd) == 0x81))
        goto LAB_0c76d0bc;
        goto LAB_0c76d07a;
      }
      puVar5 = puVar5 + 0x40;
    } while (puVar5 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
LAB_0c76d07a:
    pcVar7 = (char *)0x200e3428;
    do {
      iVar3 = FUN_0c773878(*pcVar7);
      if (iVar3 != 0) {
        if (*pcVar7 == '\x03') {
          FUN_0ca4ef40(4,0,0x2cc8c49c,0x2cca1904,0x2cddc49c);
          return;
        }
        goto LAB_0c76d130;
      }
      pcVar7 = pcVar7 + 0x40;
    } while (pcVar7 != (char *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0);
LAB_0c76d130:
    FUN_0c773898(iVar2,bVar4,2);
    FUN_0c76c528(2,iVar2,uStack_58,uStack_54,(undefined4)uStack_50,uStack_50._4_4_,uStack_48,
                 uStack_44,uStack_40,uStack_3c,uStack_38,uStack_34,bVar4);
    do {
      iVar2 = FUN_0c773878(*puVar8);
      if (iVar2 != 0) {
        iVar2 = *(int *)(puVar8 + 0x20) + 1;
        goto LAB_0c76d18c;
      }
      puVar8 = puVar8 + 0x40;
    } while (puVar8 != (undefined1 *)0x200e3568);
    FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,0x10);
    iVar2 = 1;
LAB_0c76d18c:
    if (4 < bVar4) {
      FUN_0ca4ef40(3,0,0x2cc8c538,0x2cca1904,0x2cddc3d0,bVar4);
      return;
    }
    if (bRam200e3429 == bVar4) {
      iVar3 = 0x200e3428;
    }
    else if (bRam200e3469 == bVar4) {
      iVar3 = 0x200e3468;
    }
    else if (bRam200e34a9 == bVar4) {
      iVar3 = 0x200e34a8;
    }
    else if (bRam200e34e9 == bVar4) {
      iVar3 = 0x200e34e8;
    }
    else {
      if (bRam200e3529 != bVar4) {
        uRam00000020 = 0;
                    /* WARNING: Does not return */
        pcVar1 = (code *)software_udf(0xff,0xc76d204);
        (*pcVar1)();
      }
      iVar3 = 0x200e3528;
    }
    *(int *)(iVar3 + 0x20) = iVar2;
  }
  return;
  while (puVar8 = puVar8 + 0x40, puVar8 != (undefined1 *)0x200e3568) {
LAB_0c76d0bc:
    iVar2 = FUN_0c773878(*puVar8);
    if (iVar2 != 0) goto LAB_0c76d10a;
  }
  FUN_0ca4ef40(6,0,0x2cc8c388,0x2cca1904,0x2cddc3fc,5);
LAB_0c76d10a:
  FUN_0ca4ef40(4,0,0x2cc8c468,0x2cca1904,0x2cddc49c);
  return;
}


