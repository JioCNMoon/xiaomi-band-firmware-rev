// FUN_0c22a360 @ 0xc22a360  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c22a360(void)

{
  undefined1 uVar1;
  byte bVar2;
  int *piVar3;
  byte bVar4;
  undefined4 *puVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined4 uVar9;
  char cVar10;
  int *piVar11;
  ushort uVar12;
  uint uVar13;
  undefined8 uVar14;
  uint uVar15;
  undefined4 uVar16;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined2 uStack_24;
  undefined1 uStack_22;
  
  uVar14 = clearExcept(0x2c69d94d,0x405);
  uVar13 = (uint)uVar14;
  if ((int)uVar13 < 0) {
    puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
    FUN_0c06b0e8(3,0x2c69d8bf,0x2c69cf80,0x2c6a1160,uVar13,*puVar5);
    uVar15 = uVar13;
  }
  else {
    uVar15 = 0;
    uVar7 = FUN_0c2fe1f4(uVar13,(int)((ulonglong)uVar14 >> 0x20),0,0,0);
    if ((int)uVar7 < 0) {
      puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      uVar9 = *puVar5;
      uVar16 = 0x2c69d8fd;
LAB_0c22a4ce:
      FUN_0c06b0e8(3,uVar16,0x2c69cf80,0x2c6a1160,uVar7,uVar9);
      uVar15 = uVar7;
    }
    else {
      uVar7 = FUN_0c2ff458(uVar13,0x200cb068,0x398);
      if (uVar7 != 0x398) {
        puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
        uVar9 = *puVar5;
        uVar16 = 0x2c69fbe7;
        goto LAB_0c22a4ce;
      }
    }
    FUN_0c2fdba4(uVar13);
  }
  uVar13 = 0;
  piRam200cb3dc = (int *)0x0;
  piRam200cb3e0 = (int *)0x0;
  func_0x0c4349c0(0x200cb070,0,0x90);
  if (iRam200cb068 == 0x4d414e41) {
    iVar6 = clearExcept(0x2c69d8a5,0x407);
    if (iVar6 < 0) {
      puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
      FUN_0c06b0e8(3,0x2c69d8bf,0x2c69cf80,0x2c6a0cf3,iVar6,*puVar5);
    }
    else {
      while( true ) {
        if (uRam200cb104 <= (uVar13 & 0xffff)) break;
        uVar14 = FUN_0c07110c(1,0x108);
        piVar11 = (int *)uVar14;
        if (piVar11 == (int *)0x0) {
          FUN_0c06b0e8(3,0x2c69fc12,0x2c69cf80,0x2c6a0cf3,uVar13 & 0xffff);
          break;
        }
        iVar8 = FUN_0c2fe1f4(iVar6,(int)((ulonglong)uVar14 >> 0x20),uVar13 << 8,0,0);
        if (iVar8 < 0) {
          puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar9 = *puVar5;
          uVar16 = 0x2c69d8fd;
LAB_0c22a524:
          FUN_0c06b0e8(3,uVar16,0x2c69cf80,0x2c6a0cf3,iVar8,uVar9);
          FUN_0c070790(piVar11);
          break;
        }
        iVar8 = FUN_0c2ff458(iVar6,piVar11 + 2,0x100);
        if (iVar8 != 0x100) {
          puVar5 = (undefined4 *)nfc_app_bridge_sem_timedwait();
          uVar9 = *puVar5;
          uVar16 = 0x2c69fc2b;
          goto LAB_0c22a524;
        }
        if (piRam200cb3dc == (int *)0x0) {
          piRam200cb3dc = piVar11;
          *piVar11 = (int)piVar11;
          piVar11[1] = 0;
        }
        else {
          *piVar11 = *piRam200cb3dc;
          piVar11[1] = (int)piRam200cb3dc;
          *piRam200cb3dc = (int)piVar11;
          piRam200cb3dc = piVar11;
        }
        uVar13 = uVar13 + 1;
      }
      FUN_0c2fdba4(iVar6);
    }
    bVar2 = bRam200cb3e9;
    uVar13 = (uint)bRam200cb3e9;
    uVar16 = 0x200cb3ea;
    uVar15 = uVar13;
    FUN_0c06b0e8(3,0x2c69fc52,0x2c69cf80,0x2c6a163d,uVar13,0x200cb3ea);
    if (uVar13 < 0xb) {
      if ((bRam200cb3e9 == uVar13) && (iVar6 = FUN_0c436b78(0x200cb3ea,0x200cb3ea), iVar6 != 0)) {
        if (cRam200cb070 == '\x02') {
          FUN_0c06b0e8(3,0x2c69fc6d,0x2c69cf80,0x2c6a163d,uVar15,uVar16);
          goto LAB_0c22a402;
        }
        if (cRam200cb070 == '\x03') goto LAB_0c22a402;
      }
      uVar12 = 0;
      for (piVar11 = piRam200cb3dc;
          (piVar3 = piRam200cb3e0, bVar4 = bRam200cb3e9, uVar12 < uRam200cb104 &&
          (piVar11 != (int *)0x0)); piVar11 = (int *)piVar11[1]) {
        iVar6 = FUN_0c436b78(piVar11 + 0xe,0x200cb3ea);
        uVar12 = uVar12 + 1;
        piVar3 = piVar11;
        bVar4 = bVar2;
        if (iVar6 != 0) break;
      }
      bRam200cb3e9 = bVar4;
      piRam200cb3e0 = piVar3;
      circlularOut();
    }
    else {
      FUN_0c06b0e8(3,0x2c69cfa7,0x2c69cf80,0x2c6a163d,uVar13,uVar16);
      uVar15 = uVar13;
    }
  }
  else {
    iRam200cb068 = 0x4d414e41;
    uRam200cb06e = 0;
    uRam200cb06c = 1;
    bRam200cb3e9 = 0;
  }
LAB_0c22a402:
  uRam200cb3e4 = 0;
  uRam200cb100 = 5;
  uRam200cb108 = 10;
  piVar11 = piRam200cb3e0;
  if (piRam200cb3e0 != (int *)0x0) {
    piVar11 = (int *)0x1;
  }
  cVar10 = '\v';
  cRam200cb070 = (char)((int)piVar11 << 2);
  FUN_0c06b0e8(6,0x2c69fc8a,0x2c69cf80,0x2c6a139d,uVar15);
  uStack_2c = uRam2c6a0bf8;
  uStack_28 = uRam2c6a0bfc;
  uStack_24 = uRam2c6a0c00;
  uStack_22 = uRam2c6a0c02;
  puVar5 = &uStack_2c;
  do {
    uVar1 = *(undefined1 *)puVar5;
    iVar6 = is_hour(0x12,uVar1,&UNK_0c2a9845,0);
    if (iVar6 == 0) {
      FUN_0c06b0e8(3,0x2c69fc98,0x2c69cf80,0x2c6a1288,uVar1);
      goto LAB_0c22a472;
    }
    cVar10 = cVar10 + -1;
    puVar5 = (undefined4 *)((int)puVar5 + 1);
  } while (cVar10 != '\0');
  puRam200cb7fc = &UNK_0c2a9625;
  iVar6 = is_hour(2,0x3e,&UNK_0c2a9845,0);
  if (iVar6 == 0) {
    uVar16 = 3;
    uVar9 = 0x2c69fcbe;
  }
  else {
    uVar16 = 6;
    uVar9 = 0x2c69fce2;
  }
  FUN_0c06b0e8(uVar16,uVar9,0x2c69cf80,0x2c6a1288);
LAB_0c22a472:
  puRam200cb778 = &UNK_0c2a8171;
  FUN_0c3dbca6(0x2c64afbc,&UNK_0c2a8225,0);
  if ((char)uRam200cb06c == '\x01') {
    FUN_0c2ea340(&uStack_2c,2);
    if ((char)uStack_2c != '\x02') {
      *_FUN_0c22a684 = 1;
    }
  }
  bg_grad_stop(9,&UNK_0c2a8195,0);
  return;
}


