// FUN_0c98f338 @ 0xc98f338  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: s1 : 0x0c98f788 */
/* WARNING: Restarted to delay deadcode elimination for space: register */

void FUN_0c98f338(int param_1)

{
  byte bVar1;
  char cVar2;
  short sVar3;
  undefined1 uVar4;
  short sVar5;
  undefined2 uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  int *piVar12;
  int *piVar13;
  int iVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  int iVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  int iVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  int iVar27;
  ushort uVar28;
  short sVar29;
  int iVar30;
  int iVar32;
  undefined4 uVar33;
  undefined8 in_d0;
  float fVar34;
  undefined8 uVar35;
  undefined8 uVar36;
  undefined8 uVar37;
  undefined8 uVar38;
  undefined8 uVar39;
  undefined8 uVar40;
  int iStack_f4;
  short sStack_e8;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined1 auStack_d0 [16];
  int iStack_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  int iStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  uint auStack_9c [7];
  undefined4 uStack_80;
  uint uStack_70;
  undefined2 uStack_64;
  undefined1 uStack_62;
  uint uStack_54;
  undefined1 uStack_44;
  int iVar31;
  
  uStack_bc = 0;
  uStack_b8 = 0;
  iStack_b4 = 0;
  uStack_b0 = 0;
  uStack_ac = 0;
  uStack_a8 = 0;
  if (*(int *)(param_1 + 0x38) == 0) {
    return;
  }
  uVar7 = func_0x0ca00e08(param_1,0,0x5a);
  auStack_9c[0] = uVar7;
  uVar8 = func_0x0ca00e08(param_1,0,0x58);
  auStack_9c[0] = uVar8;
  auStack_9c[0] = func_0x0ca00e08(param_1,0,0x59);
  uVar4 = (undefined1)auStack_9c[0];
  uVar9 = func_0x0ca00e08(param_1,0,0x5b);
  auStack_9c[0] = uVar9;
  uVar10 = func_0x0ca00e08(param_1,0,0x5e);
  auStack_9c[0] = uVar10;
  func_0x0ca01158(&uStack_ac,0x2ccaaf48,uVar7,uVar9,0,0x1fffffff,0);
  uVar35 = FUN_0c67ddd8((int)(short)uStack_ac);
  uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x3fe00000);
  uVar36 = FUN_0c67ddd8((int)*(short *)(param_1 + 0x3c));
  uVar11 = _fusion_center_update_image
                     ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar36,
                      (int)((ulonglong)uVar36 >> 0x20));
  FUN_0c6811c8(uVar11);
  func_0x0ca01158(&uStack_ac,*(undefined4 *)(param_1 + 0x38),uVar7,uVar9,0,0x1fffffff,0);
  bVar1 = *(byte *)(param_1 + 0x5a);
  uVar28 = (ushort)bVar1;
  iVar32 = *(int *)(uVar7 + 0xc);
  if (bVar1 != 0) {
    if (bVar1 == 1) {
      uVar28 = (ushort)(iVar32 / 2);
    }
    else {
      iVar27 = iVar32;
      if (bVar1 != 2) {
        iVar27 = 0;
      }
      uVar28 = (ushort)iVar27;
    }
  }
  sVar3 = *(short *)(param_1 + 0x3c) - uVar28;
  iVar27 = (*(short *)(param_1 + 0x3c) + iVar32) * 2;
  sVar5 = (short)iVar32;
  *(int *)(param_1 + 0x50) = iVar27;
  *(int *)(param_1 + 0x54) = iVar27;
  *(short *)(param_1 + 0x5e) = sVar3 + sVar5;
  *(short *)(param_1 + 0x5c) = sVar3;
  func_0x0ca00b88(auStack_9c);
  uStack_80 = *(undefined4 *)(param_1 + 0x38);
  uStack_62 = (undefined1)(uVar8 >> 0x10);
  uStack_64 = (undefined2)uVar8;
  uStack_70 = uVar7;
  uStack_54 = uVar9;
  uStack_44 = uVar4;
  iVar27 = FUN_0c98ea48(0,auStack_9c);
  iVar30 = param_1 + 0x44;
  piVar12 = (int *)func_0x0ca00c98(iVar30);
  while (piVar12 != (int *)0x0) {
    piVar13 = (int *)func_0x0ca00fb8(iVar30,piVar12);
    func_0x0ca00648(iVar30,piVar12);
    if (*piVar12 != 0) {
      func_0x0ca008e8();
    }
    if (piVar12[1] == 0) {
      *piVar12 = 0;
      func_0x0ca008d0(piVar12);
      piVar12 = piVar13;
    }
    else {
      func_0x0ca00db8(piVar12[1]);
      *piVar12 = 0;
      piVar12[1] = 0;
      func_0x0ca008d0(piVar12);
      piVar12 = piVar13;
    }
  }
  sVar29 = *(short *)(param_1 + 0x40);
  if (sVar29 < 0) {
    sVar29 = -sVar29;
  }
  iVar31 = (int)sVar29;
  uVar7 = (*pcRam2cce5c68)(*(undefined4 *)(param_1 + 0x38));
  FUN_0c98f138(param_1);
  sStack_e8 = (short)uVar9;
  if (uVar7 < 4) {
    uVar35 = FUN_0c67ddd8((int)sVar3);
    if (*(short *)(param_1 + 0x6c) == 0) goto LAB_0c98ff86;
LAB_0c98fd2a:
    uStack_dc = (undefined4)((ulonglong)uVar35 >> 0x20);
    uStack_e0 = (undefined4)uVar35;
    iStack_f4 = (int)sStack_e8;
    iVar14 = 0;
    uVar35 = 0;
    do {
      uStack_d4 = (undefined4)((ulonglong)uVar35 >> 0x20);
      uStack_d8 = (undefined4)uVar35;
      uVar7 = (uint)*(ushort *)(*(int *)(param_1 + 0x68) + iVar14 * 2);
      uVar35 = FUN_0c67ddd8((int)*(short *)(*(int *)(param_1 + 0x68) + iVar14 * 2));
      uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x3fe00000);
      uVar11 = _fusion_center_update_image
                         ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),uStack_e0,uStack_dc);
      uVar35 = FUN_0c6811c8(uVar11);
      uVar35 = fusion_center_subscribe_all((int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
      uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x40668000);
      uVar35 = _fusion_center_update_image
                         ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0x54442d11,0x400921fb);
      uVar36 = fusion_center_subscribe_all
                         ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),uStack_d8,uStack_d4);
      uVar35 = FUN_0c67ddd8(iStack_f4);
      uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x3fe00000);
      uVar15 = _fusion_center_update_image
                         ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),uStack_e0,uStack_dc);
      uVar35 = FUN_0c6811c8(uVar15);
      uVar35 = fusion_center_subscribe_all((int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
      uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x40668000);
      uVar35 = _fusion_center_update_image
                         ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0x54442d11,0x400921fb);
      uVar35 = fusion_center_subscribe_all
                         ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar36,
                          (int)((ulonglong)uVar36 >> 0x20));
      uVar11 = FUN_0c9883ec();
      iVar16 = func_0x0ca01090(0x20103274,uVar7,iVar32,uVar11,0);
      if (iVar16 == 0) goto LAB_0c98fe50;
      func_0x0ca012f8(iVar16,0);
      uVar11 = func_0x0ca00780(param_1);
      func_0x0ca01238(uVar11,iVar16);
      puVar17 = (undefined4 *)func_0x0ca004e8(iVar30);
      *puVar17 = uVar11;
      puVar17[1] = iVar16;
      FUN_0c98e448(auStack_d0,uVar11,iVar27,&uStack_bc,&iStack_b4,uVar7,iVar32);
      func_0x0ca00c38(iVar16,0);
      iVar14 = iVar14 + 1;
      iStack_b4 = iStack_b4 + uVar7 + uVar9;
    } while (iVar14 < (int)(uint)*(ushort *)(param_1 + 0x6c));
  }
  else {
    uVar36 = FUN_0c67ddd8(iVar31);
    uVar18 = (undefined4)((ulonglong)uVar36 >> 0x20);
    uVar37 = FUN_0c67ddfc((int)in_d0);
    uVar35 = FUN_0c67ddd8((int)sVar3);
    uVar24 = (undefined4)((ulonglong)uVar35 >> 0x20);
    uVar11 = (undefined4)uVar35;
    if (*(short *)(param_1 + 0x6c) == 0) {
LAB_0c98ff86:
      uStack_dc = (undefined4)((ulonglong)uVar35 >> 0x20);
      uStack_e0 = (undefined4)uVar35;
      iStack_f4 = (int)sStack_e8;
      uVar35 = FUN_0c67ddd8(iStack_f4);
      uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x3fe00000);
      uVar15 = _fusion_center_update_image
                         ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),uStack_e0,uStack_dc);
      uVar35 = 0;
    }
    else {
      iVar14 = FUN_0c67e390((int)uVar36,uVar18,(int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
      if (iVar14 == 0) goto LAB_0c98fd2a;
      uVar35 = fusion_center_subscribe_all((int)in_d0,(int)((ulonglong)in_d0 >> 0x20));
      uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x40668000);
      uVar37 = _fusion_center_update_image
                         ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0x54442d11,0x400921fb);
      uVar33 = (undefined4)((ulonglong)uVar37 >> 0x20);
      iVar14 = 0;
      uVar35 = 0;
      do {
        uStack_d4 = (undefined4)((ulonglong)uVar35 >> 0x20);
        uStack_d8 = (undefined4)uVar35;
        uVar7 = (uint)*(ushort *)(*(int *)(param_1 + 0x68) + iVar14 * 2);
        uVar35 = FUN_0c67ddd8((int)*(short *)(*(int *)(param_1 + 0x68) + iVar14 * 2));
        uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x3fe00000);
        uVar15 = _fusion_center_update_image
                           ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),uVar11,uVar24);
        uVar35 = FUN_0c6811c8(uVar15);
        uVar35 = fusion_center_subscribe_all((int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
        uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x40668000);
        uVar35 = _fusion_center_update_image
                           ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0x54442d11,0x400921fb);
        uVar35 = fusion_center_subscribe_all
                           ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),uStack_d8,uStack_d4);
        uVar20 = (undefined4)((ulonglong)uVar35 >> 0x20);
        uVar38 = FUN_0c67db3c((int)uVar36,uVar18,(int)uVar37,uVar33);
        iVar16 = FUN_0c67e3cc((int)uVar35,uVar20,(int)uVar38,(int)((ulonglong)uVar38 >> 0x20));
        if (iVar16 != 0) {
          puVar17 = (undefined4 *)func_0x0ca004e8(iVar30);
          uVar18 = FUN_0c98ea48(param_1,auStack_9c,0x2ccaaf48);
          *puVar17 = uVar18;
          puVar17[1] = 0;
          uVar35 = fusion_center_subscribe_all(uStack_d8,uStack_d4,(int)uVar37,uVar33);
          uVar36 = FUN_0c67ddd8((int)sStack_e8);
          uVar36 = _fusion_async_cb((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,0x3fe00000);
          uVar15 = _fusion_center_update_image
                             ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),uVar11,uVar24);
          break;
        }
        uVar38 = FUN_0c67ddd8((int)sStack_e8);
        uVar38 = _fusion_async_cb((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),0,0x3fe00000);
        uVar15 = _fusion_center_update_image
                           ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),uVar11,uVar24);
        uVar38 = FUN_0c6811c8(uVar15);
        uVar38 = fusion_center_subscribe_all((int)uVar38,(int)((ulonglong)uVar38 >> 0x20));
        uVar38 = _fusion_async_cb((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),0,0x40668000);
        uVar38 = _fusion_center_update_image
                           ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),0x54442d11,0x400921fb);
        uVar35 = fusion_center_subscribe_all
                           ((int)uVar38,(int)((ulonglong)uVar38 >> 0x20),(int)uVar35,uVar20);
        uVar20 = FUN_0c9883ec();
        iVar16 = func_0x0ca01090(0x20103274,uVar7,iVar32,uVar20,0);
        if (iVar16 == 0) goto LAB_0c98fe50;
        func_0x0ca012f8(iVar16,0);
        uVar20 = func_0x0ca00780(param_1);
        func_0x0ca01238(uVar20,iVar16);
        puVar17 = (undefined4 *)func_0x0ca004e8(iVar30);
        *puVar17 = uVar20;
        puVar17[1] = iVar16;
        FUN_0c98e448(auStack_d0,uVar20,iVar27,&uStack_bc,&iStack_b4,uVar7,iVar32);
        func_0x0ca00c38(iVar16,0);
        iVar14 = iVar14 + 1;
        iStack_b4 = iStack_b4 + uVar7 + uVar9;
      } while (iVar14 < (int)(uint)*(ushort *)(param_1 + 0x6c));
    }
  }
  uStack_d4 = (undefined4)((ulonglong)uVar35 >> 0x20);
  uStack_d8 = (undefined4)uVar35;
  uVar10 = uVar10 & 0xff;
  uVar36 = FUN_0c6811c8(uVar15);
  uVar15 = (undefined4)((ulonglong)uVar36 >> 0x20);
  uVar35 = fusion_center_subscribe_all((int)uVar36,uVar15);
  uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x40668000);
  uVar35 = _fusion_center_update_image
                     ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0x54442d11,0x400921fb);
  uVar35 = FUN_0c67db3c(uStack_d8,uStack_d4,(int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
  uVar18 = (undefined4)((ulonglong)uVar35 >> 0x20);
  uVar11 = (undefined4)uVar35;
  uVar35 = FUN_0c67ddd8((int)*(short *)(param_1 + 0x3e));
  uVar24 = (undefined4)((ulonglong)uVar35 >> 0x20);
  if (*(short *)(param_1 + 0x40) < 0) {
    uVar6 = FUN_0c67e40c(uVar11,uVar18);
    if (uVar10 == 2) {
      uVar37 = FUN_0c67ddd8(iVar31);
      uVar37 = FUN_0c67db3c((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),uVar11,uVar18);
      uVar37 = _fusion_async_cb((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),0,0x3fe00000);
LAB_0c98ff54:
      uVar35 = FUN_0c67db3c((int)uVar35,uVar24,(int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
    }
    else if (uVar10 == 3) {
      uVar37 = FUN_0c67ddd8(iVar31);
      uVar37 = FUN_0c67db3c((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),uVar11,uVar18);
      goto LAB_0c98ff54;
    }
    uStack_d4 = (undefined4)((ulonglong)uVar35 >> 0x20);
    uStack_d8 = (undefined4)uVar35;
    *(undefined2 *)(param_1 + 100) = uVar6;
    FUN_0c67db3c(uStack_d8,uStack_d4,uVar11,uVar18);
  }
  else {
    uVar6 = FUN_0c67e40c(uVar11,uVar18);
    if (uVar10 == 2) {
      uVar37 = FUN_0c67ddd8(iVar31);
      uVar37 = FUN_0c67db3c((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),uVar11,uVar18);
      uVar37 = _fusion_async_cb((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),0,0x3fe00000);
LAB_0c98fef2:
      uVar35 = fusion_center_subscribe_all
                         ((int)uVar35,uVar24,(int)uVar37,(int)((ulonglong)uVar37 >> 0x20));
    }
    else if (uVar10 == 3) {
      uVar37 = FUN_0c67ddd8(iVar31);
      uVar37 = FUN_0c67db3c((int)uVar37,(int)((ulonglong)uVar37 >> 0x20),uVar11,uVar18);
      goto LAB_0c98fef2;
    }
    *(undefined2 *)(param_1 + 100) = uVar6;
  }
  uVar36 = FUN_0c6813f8((int)uVar36,uVar15,0);
  uVar24 = (undefined4)((ulonglong)uVar36 >> 0x20);
  uVar6 = FUN_0c67e40c((int)uVar36,uVar24);
  *(undefined2 *)(param_1 + 0x60) = uVar6;
  uVar36 = FUN_0c67ddd8();
  uVar11 = fusion_center_subscribe_all((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),uVar11,uVar18);
  uVar36 = FUN_0c6813f8(uVar11,uVar24,0);
  uVar6 = FUN_0c67e40c((int)uVar36,(int)((ulonglong)uVar36 >> 0x20));
  *(undefined2 *)(param_1 + 0x62) = uVar6;
  uVar11 = func_0x0ca002b8(param_1);
  if (*(int *)(param_1 + 0x34) != 0) {
    func_0x0ca00540(*(int *)(param_1 + 0x34),1);
    func_0x0ca00748(param_1,*(undefined4 *)(param_1 + 0x34));
  }
  uStack_a4 = 0xe0000001;
  uStack_a0 = 0xe0000001;
  func_0x0ca010e8(param_1,0x2f,&uStack_a4);
  iStack_c0 = func_0x0ca00e08(param_1,0,0x5a);
  cVar2 = *(char *)(param_1 + 0x5a);
  iVar32 = *(int *)(iStack_c0 + 0xc);
  if (cVar2 == '\0') {
    iVar32 = 0;
  }
  else if (cVar2 == '\x01') {
    iVar32 = iVar32 >> 1;
  }
  else if (cVar2 != '\x02') {
    iVar32 = 0;
  }
  sVar3 = *(short *)(param_1 + 0x3c) - (short)iVar32;
  uVar18 = func_0x0ca00e08(param_1,0,0x5b);
  iStack_c0 = uVar18;
  uVar36 = FUN_0c67ddd8((int)sVar3);
  uVar15 = (undefined4)((ulonglong)uVar36 >> 0x20);
  uVar24 = (undefined4)uVar36;
  uVar36 = FUN_0c67ddd8((int)(short)uVar18);
  uVar36 = _fusion_async_cb((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,0x3fe00000);
  uVar18 = _fusion_center_update_image((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),uVar24,uVar15);
  uVar36 = FUN_0c6811c8(uVar18);
  uVar18 = (undefined4)((ulonglong)uVar36 >> 0x20);
  iVar32 = func_0x0ca01398(iVar30);
  if (iVar32 == 0) {
    func_0x0ca00dc0(param_1);
    iVar32 = func_0x0ca00438(param_1);
    iVar31 = func_0x0ca009b8(param_1);
    puVar17 = (undefined4 *)func_0x0ca00c98(iVar30);
    if (puVar17 != (undefined4 *)0x0) {
      uVar36 = fusion_center_subscribe_all((int)uVar36,uVar18,(int)uVar36,uVar18);
      uVar36 = _fusion_async_cb((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0,0x40668000);
      uVar36 = _fusion_center_update_image
                         ((int)uVar36,(int)((ulonglong)uVar36 >> 0x20),0x54442d11,0x400921fb);
      uVar18 = (undefined4)((ulonglong)uVar36 >> 0x20);
      iVar14 = (int)sVar5 >> 1;
      iVar16 = (int)(short)(sVar3 + (short)iVar14);
      fVar34 = (float)(longlong)(int)sVar5;
      do {
        while( true ) {
          uStack_d4 = (undefined4)((ulonglong)uVar35 >> 0x20);
          uStack_d8 = (undefined4)uVar35;
          uVar33 = *puVar17;
          if (-1 < *(short *)(param_1 + 0x40)) break;
          iVar19 = func_0x0ca011c8(uVar33);
          iVar19 = (int)*(short *)(iVar19 + 4);
          uVar35 = FUN_0c67ddd8(iVar19);
          uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x3fe00000);
          uVar20 = _fusion_center_update_image
                             ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),uVar24,uVar15);
          uVar35 = FUN_0c6811c8(uVar20);
          uVar35 = fusion_center_subscribe_all((int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
          uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x40668000);
          uVar37 = _fusion_center_update_image
                             ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0x54442d11,0x400921fb);
          uVar25 = (undefined4)((ulonglong)uVar37 >> 0x20);
          uVar35 = _fusion_async_cb((int)uVar37,uVar25,0,0x3fe00000);
          uVar38 = FUN_0c67db3c(uStack_d8,uStack_d4,(int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
          uVar22 = (undefined4)((ulonglong)uVar38 >> 0x20);
          uVar39 = FUN_0c67ddd8(iVar16);
          uVar26 = (undefined4)((ulonglong)uVar39 >> 0x20);
          uVar35 = _fusion_async_cb((int)uVar38,uVar22,0x54442d11,0x400921fb);
          uVar20 = _fusion_center_update_image
                             ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x40668000);
          uVar35 = FUN_0c682210(uVar20);
          uVar35 = _fusion_async_cb((int)uVar39,uVar26,(int)uVar35,(int)((ulonglong)uVar35 >> 0x20))
          ;
          uVar40 = FUN_0c67ddd8(iVar32 / 2);
          uVar35 = fusion_center_subscribe_all
                             ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar40,
                              (int)((ulonglong)uVar40 >> 0x20));
          uVar40 = FUN_0c67ddfc((float)(longlong)iVar19 * 0.5);
          uVar21 = FUN_0c67db3c((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar40,
                                (int)((ulonglong)uVar40 >> 0x20));
          uVar21 = FUN_0c6854d4(uVar21);
          uVar35 = FUN_0c6874a8(uVar20);
          uVar35 = _fusion_async_cb((int)uVar39,uVar26,(int)uVar35,(int)((ulonglong)uVar35 >> 0x20))
          ;
          uVar39 = FUN_0c67ddd8(iVar31 / 2);
          uVar35 = fusion_center_subscribe_all
                             ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar39,
                              (int)((ulonglong)uVar39 >> 0x20));
          uVar39 = FUN_0c67ddfc(fVar34 * 0.5);
          uVar20 = FUN_0c67db3c((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar39,
                                (int)((ulonglong)uVar39 >> 0x20));
          uVar20 = FUN_0c6854d4(uVar20);
          uVar35 = fusion_center_subscribe_all((int)uVar38,uVar22,0,0x4070e000);
          while( true ) {
            uVar26 = (undefined4)((ulonglong)uVar35 >> 0x20);
            uVar22 = (undefined4)uVar35;
            iVar23 = FUN_0c67e3cc(uVar22,uVar26,0,0x40768000);
            if (iVar23 == 0) break;
            uVar35 = FUN_0c67db3c(uVar22,uVar26,0,0x40768000);
          }
          func_0x0ca01190(0);
          func_0x0ca01140(uVar33,uVar21);
          func_0x0ca01190(1);
          func_0x0ca01370(uVar33,uVar20);
          func_0x0ca01088(uVar33,iVar19 >> 1,iVar14);
          _fusion_async_cb(uVar22,uVar26,0,0x40240000);
          uVar20 = FUN_0c67e40c();
          func_0x0ca01038(uVar33,uVar20);
          uVar35 = FUN_0c67db3c(uStack_d8,uStack_d4,(int)uVar37,uVar25);
          uVar35 = FUN_0c67db3c((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar36,uVar18);
          puVar17 = (undefined4 *)func_0x0ca00fb8(iVar30,puVar17);
          if (puVar17 == (undefined4 *)0x0) goto LAB_0c98fce4;
        }
        iVar19 = func_0x0ca011c8(uVar33);
        iVar19 = (int)*(short *)(iVar19 + 4);
        uVar35 = FUN_0c67ddd8(iVar19);
        uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x3fe00000);
        uVar20 = _fusion_center_update_image
                           ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),uVar24,uVar15);
        uVar35 = FUN_0c6811c8(uVar20);
        uVar35 = fusion_center_subscribe_all((int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
        uVar35 = _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x40668000);
        uVar37 = _fusion_center_update_image
                           ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0x54442d11,0x400921fb);
        uVar25 = (undefined4)((ulonglong)uVar37 >> 0x20);
        uVar35 = _fusion_async_cb((int)uVar37,uVar25,0,0x3fe00000);
        uVar38 = fusion_center_subscribe_all
                           ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),uStack_d8,uStack_d4);
        uVar22 = (undefined4)((ulonglong)uVar38 >> 0x20);
        uVar39 = FUN_0c67ddd8(iVar16);
        uVar26 = (undefined4)((ulonglong)uVar39 >> 0x20);
        uVar35 = _fusion_async_cb((int)uVar38,uVar22,0x54442d11,0x400921fb);
        uVar20 = _fusion_center_update_image
                           ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x40668000);
        uVar35 = FUN_0c682210(uVar20);
        uVar35 = _fusion_async_cb((int)uVar39,uVar26,(int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
        uVar40 = FUN_0c67ddd8(iVar32 / 2);
        uVar35 = fusion_center_subscribe_all
                           ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar40,
                            (int)((ulonglong)uVar40 >> 0x20));
        uVar40 = FUN_0c67ddfc((float)(longlong)iVar19 * 0.5);
        uVar21 = FUN_0c67db3c((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar40,
                              (int)((ulonglong)uVar40 >> 0x20));
        uVar21 = FUN_0c6854d4(uVar21);
        uVar35 = FUN_0c6874a8(uVar20);
        uVar35 = _fusion_async_cb((int)uVar39,uVar26,(int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
        uVar39 = FUN_0c67ddd8(iVar31 / 2);
        uVar35 = fusion_center_subscribe_all
                           ((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar39,
                            (int)((ulonglong)uVar39 >> 0x20));
        uVar39 = FUN_0c67ddfc(fVar34 * 0.5);
        uVar20 = FUN_0c67db3c((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),(int)uVar39,
                              (int)((ulonglong)uVar39 >> 0x20));
        uVar20 = FUN_0c6854d4(uVar20);
        uVar35 = fusion_center_subscribe_all((int)uVar38,uVar22,0,0x40568000);
        func_0x0ca01190(0);
        func_0x0ca01140(uVar33,uVar21);
        func_0x0ca01190(1);
        func_0x0ca01370(uVar33,uVar20);
        func_0x0ca01088(uVar33,iVar19 >> 1,iVar14);
        _fusion_async_cb((int)uVar35,(int)((ulonglong)uVar35 >> 0x20),0,0x40240000);
        uVar20 = FUN_0c67e40c();
        func_0x0ca01038(uVar33,uVar20);
        uVar35 = fusion_center_subscribe_all((int)uVar37,uVar25,uStack_d8,uStack_d4);
        uVar35 = fusion_center_subscribe_all
                           ((int)uVar36,uVar18,(int)uVar35,(int)((ulonglong)uVar35 >> 0x20));
        puVar17 = (undefined4 *)func_0x0ca00fb8(iVar30,puVar17);
      } while (puVar17 != (undefined4 *)0x0);
    }
LAB_0c98fce4:
    func_0x0ca00748(param_1,uVar11);
    if (*(int *)(param_1 + 0x34) != 0) {
      func_0x0ca000c0(*(int *)(param_1 + 0x34),1);
    }
  }
joined_r0x0c98fd00:
  if (iVar27 == 0) {
    return;
  }
  func_0x0ca008e8(iVar27);
  return;
LAB_0c98fe50:
  piVar12 = (int *)func_0x0ca00c98(iVar30);
  while (piVar12 != (int *)0x0) {
    piVar13 = (int *)func_0x0ca00fb8(iVar30,piVar12);
    func_0x0ca00648(iVar30,piVar12);
    if (*piVar12 != 0) {
      func_0x0ca008e8();
    }
    if (piVar12[1] == 0) {
      *piVar12 = 0;
      func_0x0ca008d0(piVar12);
      piVar12 = piVar13;
    }
    else {
      func_0x0ca00db8(piVar12[1]);
      *piVar12 = 0;
      piVar12[1] = 0;
      func_0x0ca008d0(piVar12);
      piVar12 = piVar13;
    }
  }
  func_0x0ca00ac0(3,0x2ccaaef0,0x292,0x2cdb9f7c,0x2ccaaf4c);
  goto joined_r0x0c98fd00;
}


