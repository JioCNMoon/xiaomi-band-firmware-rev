// FUN_0c6f6f60 @ 0xc6f6f60  (thumb)

void FUN_0c6f6f60(undefined4 param_1,undefined4 param_2)

{
  char cVar1;
  ushort uVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  undefined1 *puVar8;
  int iVar9;
  undefined4 uVar10;
  uint *puVar11;
  uint *puVar12;
  byte bVar13;
  uint uVar14;
  int unaff_r4;
  int iVar15;
  int iVar16;
  char acStack_1e0 [8];
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  undefined4 auStack_1c8 [2];
  undefined1 auStack_1c0 [392];
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  uint uStack_28;
  int iStack_24;
  undefined4 uStack_20;
  
  puVar8 = (undefined1 *)func_0x0c595db0(param_2);
  if (puVar8 == (undefined1 *)0x0) {
    return;
  }
  switch(*puVar8) {
  case 0:
    uRam20109af0 = *(undefined4 *)(puVar8 + 4);
    break;
  case 1:
    cVar1 = puVar8[0x14];
    if (cVar1 == '\x03') {
      uStack_20 = 0x2cdd5034;
      FUN_0ca4ef40(6,0,0x2cc779e4,0x2cc0608c);
      return;
    }
    iVar9 = *(int *)(puVar8 + 8);
    if (iVar9 == 0) {
      uStack_20 = 0x2cdd5034;
      FUN_0ca4ef40(3,0,0x2cc77a1c,0x2cc0608c);
      return;
    }
    bVar13 = puVar8[0x15];
    bVar3 = cVar1 == '\x01';
    if (iVar9 == 0) {
      FUN_0ca4ef40(3,0,0x2cc7773c,0x2cc0608c,0x2cdd5020);
      return;
    }
    puVar11 = (uint *)func_0x0c597308();
    if (puVar11 == (uint *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc76a90,0x2cc0608c,0x2cdd5020);
      return;
    }
    uRam20109b00 = bVar3;
    cRam20109b04 = cVar1 == '\x02';
    func_0x0c596e18(&uStack_1d8,0,0x1b0);
    if (cVar1 == '\x02') {
      uVar7 = func_0x0c595b18(iVar9);
      if (uVar7 < 2) {
        if (cRam20109b04 == '\0') goto LAB_0c6f5846;
        goto LAB_0c6f58aa;
      }
      cRam20109b02 = '\x01';
      FUN_0c8a99ac(&uStack_1d8,0x140002);
    }
    else {
LAB_0c6f5846:
      iVar4 = iRam20109b18;
      if (iRam20109b18 != 0) {
        for (iVar5 = func_0x0c597308(iRam20109b18); iVar5 != 0; iVar5 = func_0x0c597628(iVar4,iVar5)
            ) {
          if (iRam20109af8 != 0) {
            (**(code **)(iRam20109af8 + 0x20))(iRam20109af8,iVar5);
          }
          FUN_0c8a2068(iVar5);
        }
        func_0x0c596ba8(iVar4,0);
        func_0x0c596b38(iVar4);
        iRam20109b18 = 0;
      }
LAB_0c6f58aa:
      if (iRam20109b1c != 0) {
        func_0x0c596ec8();
        iRam20109b1c = 0;
      }
      iVar4 = FUN_0c8a9a38(0x140002);
      if (iVar4 != 0) {
        FUN_0c8a991c(0x140002);
      }
      FUN_0c8a99ac(&uStack_1d8,0x140000);
    }
    if (bVar3) {
      FUN_0c8a9284(&uStack_1d8,1);
      FUN_0c8a92cc(&uStack_1d8,1);
    }
    uVar7 = puVar11[1] << 1 | (uint)(*(byte *)((int)puVar11 + 3) >> 7);
    if ((uVar7 == 0x19) && (puVar11[0x1a] != 0)) {
      cRam20109b03 = '\x01';
    }
    if (((*(char *)((int)puVar11 + 7) < '\0') || (puVar11[0x14] == 0)) || (cRam20109b02 != '\0')) {
      FUN_0c8a99bc(&uStack_1d8,7);
      if (bVar3) {
        FUN_0c8a92fc(&uStack_1d8,1);
LAB_0c6f59e8:
        if (*(char *)((int)puVar11 + 0x67) == '\0') {
LAB_0c6f59f0:
          FUN_0c8a993c(&uStack_1d8,4);
          FUN_0c8a9264(&uStack_1d8,10);
          if (iRam20109b20 != 0) {
            func_0x0c596ec8();
            iRam20109b20 = 0;
          }
          iRam20109b20 = func_0x0c596ed8(0xc6f44fd,3000,0);
joined_r0x0c6f5a22:
          if (!bVar3) goto LAB_0c6f5a24;
        }
        else {
LAB_0c6f5940:
          FUN_0c8a993c(&uStack_1d8,3);
          if (*(char *)((int)puVar11 + 0x67) == '\0') {
LAB_0c6f596c:
            FUN_0c8a9264(&uStack_1d8,0xffffffff);
            goto joined_r0x0c6f5a22;
          }
          uVar7 = puVar11[0x1a];
          if (*(char *)(uVar7 + 0x15) == '\x01') {
            if (*(byte **)(uVar7 + 4) != (byte *)0x0) {
              uVar7 = **(byte **)(uVar7 + 4) - 3;
              goto joined_r0x0c6f5c2c;
            }
            goto LAB_0c6f596c;
          }
          if ((*(char *)(uVar7 + 0x15) != '\x02') || (*(byte **)(uVar7 + 8) == (byte *)0x0))
          goto LAB_0c6f596c;
          uVar7 = **(byte **)(uVar7 + 8) - 1;
joined_r0x0c6f5c2c:
          if (1 < uVar7) goto LAB_0c6f596c;
          if (!bVar3) {
            FUN_0c8a9264(&uStack_1d8,6);
            goto LAB_0c6f5a24;
          }
          FUN_0c8a9264(&uStack_1d8,5);
        }
        bVar13 = 1;
      }
      else {
        if (*(char *)((int)puVar11 + 0x67) == '\0') {
          if (cRam20109b04 == '\0') {
LAB_0c6f5a5c:
            FUN_0c902e20(&uStack_1d8,4,0);
            FUN_0c8a9aa4(&uStack_1d8,0x2cc75b60,0x2cd1bbc4,0);
            goto LAB_0c6f59e8;
          }
          goto LAB_0c6f59f0;
        }
        uVar7 = puVar11[0x1a];
        if (uVar7 != 0) {
          if (*(char *)(uVar7 + 0x15) == '\x01') {
            if (*(int *)(uVar7 + 4) == 0) {
              FUN_0ca4ef40(3,0,0x2cc7780c,0x2cc0608c,0x2cdd4c28);
LAB_0c6f613a:
              if (cRam20109b04 == '\0') goto LAB_0c6f5a5c;
              goto LAB_0c6f59e8;
            }
            if (*(char *)(*(int *)(uVar7 + 4) + 0x19) == '\0') goto LAB_0c6f5c12;
          }
          else {
            if (*(char *)(uVar7 + 0x15) == '\x02') {
              if (*(int *)(uVar7 + 8) == 0) {
                FUN_0ca4ef40(3,0,0x2cc77834,0x2cc0608c,0x2cdd4c28);
                goto LAB_0c6f613a;
              }
              if (*(char *)(*(int *)(uVar7 + 8) + 0xbd) != '\0') goto LAB_0c6f5940;
            }
LAB_0c6f5c12:
            if (cRam20109b04 == '\0') goto LAB_0c6f5a5c;
          }
          goto LAB_0c6f5940;
        }
        FUN_0ca4ef40(3,0,0x2cc777e8,0x2cc0608c,0x2cdd4c40);
LAB_0c6f5a24:
        bVar13 = bVar13 ^ 1;
      }
      FUN_0c8a924c(&uStack_1d8,bVar13);
      goto LAB_0c6f5986;
    }
    switch(uVar7) {
    case 3:
      FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4d28);
      FUN_0c8a99bc(&uStack_1d8,8);
      FUN_0c8a993c(&uStack_1d8,3);
      FUN_0c8a9968(&uStack_1d8,0x2cc77760,0);
      FUN_0c9005fc(acStack_1e0,4);
      if (acStack_1e0[0] != '\x01') {
        FUN_0c8a9aa4(&uStack_1d8,0x2cc7761c,0x2cc75b34,0);
      }
      goto LAB_0c6f5da2;
    default:
      FUN_0c8a99bc(&uStack_1d8,7);
      FUN_0c8a993c(&uStack_1d8,4);
      FUN_0c902e20(&uStack_1d8,4,0);
      FUN_0c8a9aa4(&uStack_1d8,0x2cc75b60,0x2cd1bbc4,0);
      break;
    case 5:
    case 0xe:
      FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4d68);
      FUN_0c8a99bc(&uStack_1d8,8);
      FUN_0c8a993c(&uStack_1d8,2);
      FUN_0c8a9968(&uStack_1d8,0x2cc77760,0);
      FUN_0c9005fc(acStack_1e0,4);
      if (acStack_1e0[0] != '\x01') {
        FUN_0c8a9aa4(&uStack_1d8,0x2cc7761c,0x2cc75b34,0);
      }
      FUN_0c8a9284(&uStack_1d8,0);
      FUN_0c8a9264(&uStack_1d8,0xffffffff);
      break;
    case 0xc:
      if ((*puVar11 & 0x7fffffff) == 0) {
        FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4ce4);
        FUN_0c8a99bc(&uStack_1d8,8);
        FUN_0c8a993c(&uStack_1d8,4);
        uVar10 = 1;
      }
      else {
        if ((*puVar11 & 0x7fffffff) != 1) break;
        FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4cc0);
        FUN_0c8a99bc(&uStack_1d8,8);
        FUN_0c8a993c(&uStack_1d8,4);
        FUN_0c8a9968(&uStack_1d8,0x2cc4cca0,0);
        FUN_0c8a9aa4(&uStack_1d8,0x2cc7761c,0x2cc75b34,0);
        uVar10 = 0;
      }
      FUN_0c8a9284(&uStack_1d8,uVar10);
      FUN_0c8a92cc(&uStack_1d8,1);
      FUN_0c8a9264(&uStack_1d8,0xffffffff);
      break;
    case 0x13:
      FUN_0ca4ef40(6,0,0x2cc77770,0x2cc0608c,0x2cdd4ca0);
      FUN_0c8a993c(&uStack_1d8,4);
      FUN_0c8a994c(&uStack_1d8,6,0);
      FUN_0c9005fc(acStack_1e0,4);
      if (acStack_1e0[0] != '\x01') {
        FUN_0c8a9aa4(&uStack_1d8,0x2cc7763c,0x2cc775f4,0);
      }
      goto LAB_0c6f5dac;
    case 0x19:
      FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4de8);
      FUN_0c8a993c(&uStack_1d8,4);
      FUN_0c8a9284(&uStack_1d8,1);
      FUN_0c8a929c(&uStack_1d8,1);
      FUN_0c8a92b4(&uStack_1d8,1);
      FUN_0c8a92cc(&uStack_1d8,1);
      if ((cRam20109b03 != '\0') && (FUN_0c9005fc(acStack_1e0,4), acStack_1e0[0] != '\x01')) {
        FUN_0c8a9aa4(&uStack_1d8,0x2cc73e90,0x2cc75b34,0);
      }
      FUN_0c8a9264(&uStack_1d8,0x3c);
      break;
    case 0x1b:
      FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4d88);
      FUN_0c8a99bc(&uStack_1d8,10);
      FUN_0c8a993c(&uStack_1d8,1);
      FUN_0c902e20(&uStack_1d8,8,0);
      FUN_0c8a9aa4(&uStack_1d8,0x2cc75b60,0x2cc75b34,0);
      FUN_0c8a9264(&uStack_1d8,0x23);
      FUN_0c8a9274(&uStack_1d8,0x23);
      FUN_0c8a92cc(&uStack_1d8,1);
      break;
    case 0x1f:
      FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4d08);
      FUN_0c8a993c(&uStack_1d8,3);
      FUN_0c8a9968(&uStack_1d8,0x2cc4cca0,0);
      FUN_0c9005fc(acStack_1e0,4);
      if (acStack_1e0[0] != '\x01') {
        FUN_0c8a9aa4(&uStack_1d8,0x2cc73e90,0x2cc775f4,0);
      }
      goto LAB_0c6f5db6;
    case 0x21:
      FUN_0ca4ef40(6,0,0x2cc777bc,0x2cc0608c,0x2cdd4c5c);
      FUN_0c8a994c(&uStack_1d8,4,0);
      FUN_0c8a993c(&uStack_1d8,4);
      FUN_0c8a9264(&uStack_1d8,10);
      break;
    case 0x22:
      FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4da8);
      FUN_0c8a99bc(&uStack_1d8,0x13);
      FUN_0c8a993c(&uStack_1d8,3);
      FUN_0c8a9968(&uStack_1d8,0x2cbf83b4,0);
      FUN_0c9005fc(acStack_1e0,4);
      if (acStack_1e0[0] != '\x01') {
        FUN_0c8a9aa4(&uStack_1d8,0x2cc775fc,0x2cc775f4,0);
      }
      FUN_0c8a9284(&uStack_1d8,0);
      FUN_0c8a9264(&uStack_1d8,10);
      break;
    case 0x23:
      FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4dc8);
      FUN_0c8a99bc(&uStack_1d8,0xb);
      FUN_0c8a993c(&uStack_1d8,3);
      FUN_0c902e20(&uStack_1d8,4,0);
      FUN_0c9005fc(acStack_1e0,4);
      if (acStack_1e0[0] != '\x01') {
        FUN_0c8a9aa4(&uStack_1d8,0x2cc75b60,0x2cc75b34,0);
      }
      goto LAB_0c6f5db6;
    case 0x36:
      FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4d48);
      FUN_0c8a99bc(&uStack_1d8,0x14);
      FUN_0c8a993c(&uStack_1d8,4);
      FUN_0c8a9968(&uStack_1d8,0x2cc50414,0);
      FUN_0c9005fc(acStack_1e0,4);
      if (acStack_1e0[0] != '\x01') {
        FUN_0c8a9aa4(&uStack_1d8,0x2cc75b60,0x2cc775f4,0);
      }
LAB_0c6f5da2:
      FUN_0c8a9284(&uStack_1d8,0);
LAB_0c6f5dac:
      FUN_0c8a92cc(&uStack_1d8,1);
LAB_0c6f5db6:
      FUN_0c8a9264(&uStack_1d8,10);
      break;
    case 0x3c:
      FUN_0ca4ef40(6,0,0x2cc49338,0x2cc0608c,0x2cdd4e00);
      FUN_0c8a99bc(&uStack_1d8,0x1b);
      FUN_0c8a993c(&uStack_1d8,1);
      FUN_0c902e20(&uStack_1d8,2,0);
      FUN_0c9005fc(acStack_1e0,4);
      if (acStack_1e0[0] != '\x01') {
        FUN_0c8a9aa4(&uStack_1d8,0x2cc75b60,0x2cc75b34,0);
      }
      FUN_0c8a9264(&uStack_1d8,0x1e);
      FUN_0c8a9274(&uStack_1d8,0x1e);
      FUN_0c8a9194(&uStack_1d8,1);
      FUN_0c8a92cc(&uStack_1d8,1);
      break;
    case 0x51:
      FUN_0ca4ef40(6,0,0x2cc77798,0x2cc0608c,0x2cdd4c80);
      FUN_0c8a993c(&uStack_1d8,2);
      FUN_0c8a994c(&uStack_1d8,6,0);
      FUN_0c8a9264(&uStack_1d8,0xffffffff);
    }
    if ((bVar3) || (cRam20109b04 != '\0')) {
      FUN_0c8a994c(&uStack_1d8,0xffffffff,0);
      FUN_0c9005fc(acStack_1e0,4);
      if (acStack_1e0[0] != '\x01') {
        FUN_0c8a9aa4(&uStack_1d8,0,0);
      }
    }
LAB_0c6f5986:
    FUN_0c8a992c(&uStack_1d8,iVar9);
    FUN_0c8a91dc(&uStack_1d8,&UNK_0c6f72bd);
    FUN_0c8a91ec(&uStack_1d8,0xc6f6b55);
    iVar9 = FUN_0c8a9314(&uStack_1d8);
    if (iVar9 == 0) {
      iVar9 = FUN_0c6f4408();
      if (iVar9 != 0) {
        (**(code **)(iVar9 + 0x30))(iVar9,5);
      }
      if (cRam20109b04 != '\0') {
        cRam20109b04 = 0;
        cRam20109b02 = 0;
        return;
      }
    }
    return;
  case 3:
    if ((iRam20109af8 != 0) && (iRam20109b28 != 0)) {
      if (iRam20109b24 != 0) {
        func_0x0c596ec8(iRam20109b24);
        iRam20109b24 = 0;
      }
      uRam20109bcc = 0;
      uRam20109b10 = 0;
      func_0x0c5972e8(iRam20109b28);
      uRam20109b2c = 0;
      uRam20109b30 = 0;
      uRam20109b34 = 0;
      uRam20109b38 = 0;
      uRam20109b3c = 0;
      uRam20109b40 = 0;
      uRam20109b44 = 0;
      iRam20109bc0 = 0;
      FUN_0c6f6d0c(iRam20109b28);
      iVar9 = iRam20109bc0;
      uStack_28 = (uint)(byte)puVar8[0x16];
      if ((uStack_28 == 0xff) && (iRam20109bc0 != 0)) {
        iVar4 = (**(code **)(iRam20109bc0 + 0x90))
                          (iRam20109bc0,*(undefined4 *)(iRam20109bc0 + 0x7c));
        if (*(char *)(iVar9 + 0xd8) != '\0') {
          return;
        }
        iVar4 = iVar4 + -1;
        iStack_24 = unaff_r4;
        iVar5 = (**(code **)(iVar9 + 0x90))(iVar9,*(undefined4 *)(iVar9 + 0x7c));
        if (-1 < iVar5) {
          bVar13 = *(byte *)(iVar9 + 0xd9);
          uVar7 = bVar13 & 4;
          if ((bVar13 & 4) == 0) {
            iVar6 = *(int *)(iVar9 + 0xdc);
            *(byte *)(iVar9 + 0xd9) = bVar13 | 4;
            if ((iVar6 != 0) && (uVar2 = *(ushort *)(iVar9 + 0xe0), uVar2 != 0)) {
              *(uint *)(iVar9 + 0xdc) = uVar7;
              *(short *)(iVar9 + 0xe0) = (short)uVar7;
              do {
                if (*(int *)(iVar6 + 0xc + uVar7 * 4) != 0) {
                  func_0x0c597748();
                }
                uVar7 = uVar7 + 6;
              } while ((uint)uVar2 * 6 != uVar7);
              func_0x0c596b38(iVar6);
            }
            iVar6 = 0;
            *(int *)(iVar9 + 0xb4) = iVar4;
            *(undefined4 *)(iVar9 + 0xb8) = 0;
            *(int *)(iVar9 + 0xbc) = iVar5;
            *(undefined4 *)(iVar9 + 0xc0) = 0;
            *(undefined4 *)(iVar9 + 0xc4) = 0;
            *(undefined4 *)(iVar9 + 200) = 0;
            *(undefined4 *)(iVar9 + 0xcc) = 0;
            *(undefined4 *)(iVar9 + 0x54c) = 0;
            if (iVar5 != 0) {
              iVar5 = (**(code **)(iVar9 + 0x90))(iVar9,*(undefined4 *)(iVar9 + 0x7c));
              if (iVar5 < 1) {
                iVar5 = 0;
              }
              else if (*(code **)(iVar9 + 0xa0) == (code *)0x0) {
                iVar6 = 0;
                iVar15 = 0;
                iVar16 = 0;
                iVar5 = 0;
                if (0 < iVar4) {
                  do {
                    iVar5 = FUN_0c887240(iVar9,iVar15);
                    iVar15 = iVar15 + 1;
                    iVar16 = iVar16 + iVar5;
                  } while (iVar4 != iVar15);
                  iVar6 = -iVar16;
                  iVar5 = iVar16;
                }
              }
              else {
                iVar5 = (**(code **)(iVar9 + 0xa0))(iVar9,*(undefined4 *)(iVar9 + 0x7c));
                iVar6 = -iVar5;
              }
              *(int *)(iVar9 + 0x54c) = iVar5;
              *(int *)(iVar9 + 0xc4) = iVar5;
              *(int *)(iVar9 + 0xcc) = iVar6;
              *(int *)(*(int *)(iVar9 + 8) + 0x28) = iVar6;
              *(undefined4 *)(iVar9 + 0xb8) = *(undefined4 *)(iVar9 + 0xb4);
              FUN_0c886db4(iVar9);
              func_0x0c5974f0(iVar9);
              while (*(int *)(iVar9 + 0xb8) < *(int *)(iVar9 + 0xbc) + -1) {
                *(int *)(iVar9 + 0xb8) = *(int *)(iVar9 + 0xb8) + 1;
                FUN_0c886db4(iVar9);
                func_0x0c5974f0(iVar9);
                if (((*(ushort *)(iVar9 + 0xe0) != 0) &&
                    (iVar4 = *(int *)(*(int *)(iVar9 + 0xdc) +
                                      (uint)*(ushort *)(iVar9 + 0xe0) * 0x18 + -0xc), iVar4 != 0))
                   && ((iVar5 = func_0x0c597298(iVar4), iVar5 == 0 ||
                       ((*(int *)(iVar4 + 0x28) < *(int *)(iVar5 + 0x20) ||
                        (*(int *)(iVar5 + 0x28) < *(int *)(iVar4 + 0x20))))))) break;
              }
              func_0x0c596558(iVar9,0);
              while (0 < *(int *)(iVar9 + 0xb4)) {
                *(int *)(iVar9 + 0xb4) = *(int *)(iVar9 + 0xb4) + -1;
                FUN_0c886ebc(iVar9);
                func_0x0c5974f0(iVar9);
                if (((*(short *)(iVar9 + 0xe0) != 0) &&
                    (iVar4 = *(int *)(*(int *)(iVar9 + 0xdc) + 0xc), iVar4 != 0)) &&
                   ((iVar5 = func_0x0c597298(iVar4), iVar5 == 0 ||
                    ((*(int *)(iVar4 + 0x28) < *(int *)(iVar5 + 0x20) ||
                     (*(int *)(iVar5 + 0x28) < *(int *)(iVar4 + 0x20))))))) break;
              }
            }
            FUN_0c886868(iVar9);
            *(byte *)(iVar9 + 0xd9) = *(byte *)(iVar9 + 0xd9) & 0xf9 | 2;
            goto SUB_0c596820;
          }
        }
        return;
      }
    }
    break;
  case 4:
    (*(code *)0x1c05f925)(0xc6f4515,0);
    return;
  case 5:
    iVar9 = *(int *)(puVar8 + 8);
    bVar13 = puVar8[0x15];
    if (iVar9 != 0) {
      if (iVar9 == 0) {
        uStack_1d0 = 0x2cdd50b0;
        FUN_0ca4ef40(3,0,0x2cc77860,0x2cc0608c);
        return;
      }
      iVar4 = func_0x0c597308();
      if (iVar4 == 0) {
        uStack_1d0 = 0x2cdd50b0;
        FUN_0ca4ef40(3,0,0x2cc77888,0x2cc0608c);
        return;
      }
      func_0x0c596e18(auStack_1c8,0,0x1b0);
      FUN_0c8a99ac(auStack_1c8,0x140001);
      FUN_0c8a99bc(auStack_1c8,7);
      FUN_0c8a993c(auStack_1c8,4);
      if ((((iRam200ddef4 != 0 || *(byte *)(iVar4 + 7) >> 7 != uRam200ddef0) || (iRam20109afc == 0))
          || (*(int *)(iVar4 + 0xc) == 0)) || (iVar4 = func_0x0c597140(), iVar4 != 0)) {
        FUN_0c902e20(auStack_1c8,4,0);
        FUN_0c8a9aa4(auStack_1c8,0x2cc75b60,0x2cd1bbc4,0);
      }
      FUN_0c8a924c(auStack_1c8,bVar13 ^ 1);
      FUN_0c8a92e4(auStack_1c8,1);
      iVar4 = FUN_0c8a9314(auStack_1c8);
      if (iVar4 == 0) {
        for (iVar4 = func_0x0c597308(iVar9); iVar4 != 0; iVar4 = func_0x0c597628(iVar9,iVar4)) {
          FUN_0c8a2068(iVar4);
        }
        func_0x0c596ba8(iVar9,0);
        func_0x0c596b38(iVar9);
        return;
      }
      uStack_1d0 = 0;
      uStack_1cc = 0;
      FUN_0c910764(0xc6f6365,5000,1,iVar9);
      return;
    }
    break;
  case 6:
    FUN_0c8a991c(0x140002);
    FUN_0c8a991c(0x140003);
    uVar7 = 0x140000;
code_r0x0c6f7034:
    uStack_30 = 1;
    uStack_38 = 0x2cdfb8c4;
    uStack_34 = uVar7;
    FUN_0ca4ef40(6,0,0x2ccc4b18,0x2cc8ce00);
    if (cRam20116ec0 != '\0') {
      uStack_38 = 0x2cdfb8c4;
      FUN_0ca4ef40(4,0,0x2ccc4774,0x2cc8ce00);
      return;
    }
    cRam20116ec0 = 1;
    if ((uVar7 & 0xffff) == 0xffff) {
      puVar11 = (uint *)func_0x0c597308(0x200eb280);
joined_r0x0c8a866a:
      if (puVar11 != (uint *)0x0) {
        do {
          puVar12 = (uint *)func_0x0c597628(0x200eb280,puVar11);
          if ((*puVar11 ^ uVar7) < 0x10000) {
            uStack_30 = puVar11[0x69];
            uStack_38 = 0x2cdfb948;
            uStack_34 = *puVar11;
            FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
            if ((int)puVar11[0x69] < 0) {
              uStack_38 = 0x2cdfb948;
              FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
            }
            else {
              FUN_0c8fb608();
              puVar11[0x69] = 0xffffffff;
              *(byte *)(puVar11 + 0x6a) = (byte)puVar11[0x6a] & 0xfd;
            }
            FUN_0c8a6c44(puVar11);
            *(undefined2 *)(puVar11 + 0x68) = 1;
            if (-1 < (int)((uint)*(byte *)((int)puVar11 + 0x3a) << 0x1e)) goto LAB_0c8a8766;
            FUN_0c8a8044();
          }
          puVar11 = puVar12;
          if (puVar12 == (uint *)0x0) break;
        } while( true );
      }
      puVar11 = (uint *)func_0x0c597308(0x200eb268);
      while (puVar11 != (uint *)0x0) {
        while( true ) {
          puVar12 = (uint *)func_0x0c597628(0x200eb268,puVar11);
          if ((*puVar11 ^ uVar7) < 0x10000) break;
          puVar11 = puVar12;
          if (puVar12 == (uint *)0x0) goto LAB_0c8a8646;
        }
        uStack_30 = puVar11[0x69];
        uStack_38 = 0x2cdfb948;
        uStack_34 = *puVar11;
        FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
        if ((int)puVar11[0x69] < 0) {
          uStack_38 = 0x2cdfb948;
          FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
        }
        else {
          FUN_0c8fb608();
          puVar11[0x69] = 0xffffffff;
          *(byte *)(puVar11 + 0x6a) = (byte)puVar11[0x6a] & 0xfd;
        }
        FUN_0c8a6c44(puVar11);
        *(undefined2 *)(puVar11 + 0x68) = 1;
        FUN_0c8a7f20(puVar11);
        puVar11 = puVar12;
      }
      goto LAB_0c8a8646;
    }
    puVar11 = (uint *)func_0x0c597308(0x200eb280);
    while (puVar11 != (uint *)0x0) {
      if (uVar7 == *puVar11) {
        uStack_30 = puVar11[0x69];
        uStack_34 = *puVar11;
        uStack_38 = 0x2cdfb948;
        FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
        if ((int)puVar11[0x69] < 0) {
          uStack_38 = 0x2cdfb948;
          FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
        }
        else {
          FUN_0c8fb608();
          puVar11[0x69] = 0xffffffff;
          *(byte *)(puVar11 + 0x6a) = (byte)puVar11[0x6a] & 0xfd;
        }
        FUN_0c8a6c44(puVar11);
        *(undefined2 *)(puVar11 + 0x68) = 1;
        if ((int)((uint)*(byte *)((int)puVar11 + 0x3a) << 0x1e) < 0) {
          FUN_0c8a8044(puVar11);
        }
        else {
          FUN_0c8a8174(puVar11,1);
        }
        goto LAB_0c8a85d2;
      }
      puVar11 = (uint *)func_0x0c597628(0x200eb280);
    }
    uStack_38 = 0x2cdfb8c4;
    FUN_0ca4ef40(6,0,0x2ccc4b44,0x2cc8ce00);
LAB_0c8a85d2:
    puVar11 = (uint *)func_0x0c597308(0x200eb268);
    do {
      if (puVar11 == (uint *)0x0) {
        uStack_38 = 0x2cdfb8c4;
        FUN_0ca4ef40(6,0,0x2ccc4b6c,0x2cc8ce00);
LAB_0c8a8646:
        if (pcRam20116ed0 != (code *)0x0) {
          (*pcRam20116ed0)(2);
          uRam20116f08 = 0;
        }
        cRam20116ec0 = 0;
        return;
      }
      if (uVar7 == *puVar11) {
        uStack_30 = puVar11[0x69];
        uStack_34 = *puVar11;
        uStack_38 = 0x2cdfb948;
        FUN_0ca4ef40(6,0,0x2ccc48e0,0x2cc8ce00);
        if ((int)puVar11[0x69] < 0) {
          uStack_38 = 0x2cdfb948;
          FUN_0ca4ef40(6,0,0x2ccc4918,0x2cc8ce00);
        }
        else {
          FUN_0c8fb608();
          puVar11[0x69] = 0xffffffff;
          *(byte *)(puVar11 + 0x6a) = (byte)puVar11[0x6a] & 0xfd;
        }
        FUN_0c8a6c44(puVar11);
        *(undefined2 *)(puVar11 + 0x68) = 1;
        FUN_0c8a7f20(puVar11);
        goto LAB_0c8a8646;
      }
      puVar11 = (uint *)func_0x0c597628(0x200eb268);
    } while( true );
  case 7:
    if (iRam20109af8 != 0) {
      if (iRam20109bc8 != 0) {
        func_0x0c597748();
      }
      iVar9 = iRam20109bc0;
      if ((*(int *)(puVar8 + 0x18) != 0) && (iRam20109bc0 != 0)) {
        iVar4 = iRam20109bc0 + 0x144;
        *(undefined4 *)(iRam20109bc0 + 0x540) = 0;
        func_0x0c595e00(iVar4,0,0x3fc);
        if (*(int *)(iVar9 + 0xa4) != 0) {
          func_0x0c5972e8();
        }
        func_0x0c596ba8(iVar9 + 0xa8,0);
        uVar7 = uRam20116bb4;
        if (-1 < (int)((uint)*(byte *)(iVar9 + 0xd9) << 0x1f)) {
          *(ushort *)(iVar9 + 0xd8) = *(ushort *)(iVar9 + 0xd8) & 0xfe00 | 0x100;
          if (uVar7 == 0) {
            uVar7 = func_0x0c596978(&UNK_0c886b91);
            uRam20116bb4 = uVar7;
          }
          func_0x0c596d90(iVar9,uVar7 & 0xffff,0);
          func_0x0c5961c0(iVar9,0xc);
        }
        if (*(char *)(iVar9 + 0xd8) == '\0') {
          FUN_0c8875e0(iVar9);
        }
        else if (*(char *)(iVar9 + 0xd8) == '\x01') {
          if (-1 < (int)((uint)*(byte *)(iVar9 + 0x550) << 0x1f)) {
            uVar7 = (uint)*(byte *)(iVar9 + 0x13d);
            *(byte *)(iVar9 + 0x550) = *(byte *)(iVar9 + 0x550) | 1;
            if ((int)(uVar7 << 0x1d) < 0) {
              func_0x0c5966b0(iVar9,&UNK_0c88b401);
              uVar7 = (uint)*(byte *)(iVar9 + 0x13d);
            }
            if ((int)(uVar7 << 0x1e) < 0) {
              func_0x0c5966b0(iVar9,&UNK_0c88b37d);
            }
            *(byte *)(iVar9 + 0x13d) = *(byte *)(iVar9 + 0x13d) & 0xd8;
            *(undefined4 *)(iVar9 + 0x134) = 0;
            *(undefined4 *)(iVar9 + 0x138) = 0;
            *(undefined1 *)(iVar9 + 0x122) = 0;
            *(undefined4 *)(iVar9 + 0xd0) = 0;
            func_0x0c5964b8(iVar9,0x300);
            *(byte *)(iVar9 + 0x550) = *(byte *)(iVar9 + 0x550) & 0xfe;
          }
          iVar4 = *(int *)(iVar9 + 0xdc);
          if ((iVar4 != 0) && (uVar2 = *(ushort *)(iVar9 + 0xe0), uVar2 != 0)) {
            iVar5 = 0;
            *(undefined4 *)(iVar9 + 0xdc) = 0;
            *(undefined2 *)(iVar9 + 0xe0) = 0;
            do {
              if (*(int *)(iVar4 + 0xc + iVar5 * 4) != 0) {
                func_0x0c597748();
              }
              iVar5 = iVar5 + 6;
            } while ((uint)uVar2 * 6 - iVar5 != 0);
            func_0x0c596b38(iVar4);
          }
          iVar5 = 0;
          *(undefined4 *)(iVar9 + 0xb4) = 0;
          *(undefined4 *)(iVar9 + 0xb8) = 0;
          iVar4 = (**(code **)(iVar9 + 0x90))(iVar9,*(undefined4 *)(iVar9 + 0x7c));
          if (0 < iVar4) {
            *(int *)(iVar9 + 0xbc) = iVar4;
            if (*(int *)(iVar9 + 0x10c) <= iVar4) {
              iVar4 = *(int *)(iVar9 + 0x10c);
            }
            if (iVar4 < 1) {
              iVar6 = *(int *)(iVar9 + 0xb8) + -1;
            }
            else {
              do {
                FUN_0c888490(iVar9,iVar5,1);
                iVar6 = *(int *)(iVar9 + 0xb8);
                iVar5 = iVar5 + 1;
                *(int *)(iVar9 + 0xb8) = iVar6 + 1;
              } while (iVar4 != iVar5);
            }
            *(int *)(iVar9 + 0xb8) = iVar6;
            if (*(short *)(iVar9 + 0xe0) != 0) {
              *(uint *)(iVar9 + 0x128) = (uint)*(ushort *)(iVar9 + 0xee);
              *(undefined4 *)(iVar9 + 0x124) = 0x80;
              *(undefined4 *)(iVar9 + 0x134) = 0;
              *(undefined4 *)(iVar9 + 0x138) = 0;
              *(undefined1 *)(iVar9 + 0x122) = 0;
              FUN_0c889490(iVar9,1);
              func_0x0c5974f0(iVar9);
              iVar5 = *(int *)(iVar9 + 0xdc) + *(char *)(iVar9 + 0x122) * 0x18;
              uVar10 = func_0x0c597298(*(undefined4 *)(iVar5 + 0xc));
              iVar4 = func_0x0c596100(uVar10,0,0x10);
              iStack_24 = iVar4;
              iStack_24 = func_0x0c596100(*(undefined4 *)(iVar5 + 0xc),0,9);
              *(int *)(iVar9 + 0x548) = iVar4 + iStack_24;
            }
            *(byte *)(iVar9 + 0xd9) = *(byte *)(iVar9 + 0xd9) | 2;
          }
        }
        if ((*(int *)(iVar9 + 0xbc) != 0) && (*(int *)(iVar9 + 0x540) == 0)) {
          FUN_0c887524(iVar9);
        }
        if (*(char *)(iVar9 + 0x3c) == '\x01') {
          return;
        }
        uVar7 = func_0x0c596fa0(iVar9);
        uVar14 = *(uint *)(iVar9 + 0xbc);
        if ((uVar14 != 0) && (uVar14 = *(uint *)(iVar9 + 0x540), uVar14 == 0)) {
          uVar14 = FUN_0c887524(iVar9);
        }
        if (uVar14 <= uVar7) {
          *(byte *)(iVar9 + 0x58) = *(byte *)(iVar9 + 0x58) & 0xfe;
          return;
        }
        *(uint *)(iVar9 + 0x50) = uVar7;
        *(uint *)(iVar9 + 0x54) = uVar14;
        *(byte *)(iVar9 + 0x58) = *(byte *)(iVar9 + 0x58) | 1;
        if ((*(char *)(iVar9 + 0x3c) == '\x02') && (*(int *)(iVar9 + 0x44) == 0)) {
          uVar10 = func_0x0c596ed8(&UNK_0c89d88d,100,iVar9);
          *(undefined4 *)(iVar9 + 0x44) = uVar10;
          func_0x0c595ea0();
        }
SUB_0c596820:
        (*(code *)0x1c02b969)(iVar9);
        return;
      }
      uVar7 = 0x140002;
      goto code_r0x0c6f7034;
    }
    break;
  case 8:
    iVar9 = *(int *)(puVar8 + 8);
    if (iVar9 == 0) {
      uStack_1d8 = 0x2cdd4bcc;
      FUN_0ca4ef40(3,0,0x2cc77554,0x2cc0608c);
      return;
    }
    iVar4 = func_0x0c597308();
    if (iVar4 == 0) {
      uStack_1d8 = 0x2cdd4bcc;
      FUN_0ca4ef40(3,0,0x2cc7757c,0x2cc0608c);
      return;
    }
    if (cRam20109b02 != '\0') {
      return;
    }
    iVar5 = FUN_0c8a9a38(0x140000);
    if (iVar5 == 0) {
      iVar5 = FUN_0c8a9a38(0x140002);
    }
    iVar6 = FUN_0c6e7b48();
    if (iVar6 != 0) {
      uStack_1d8 = 0x2cdd4bcc;
      FUN_0ca4ef40(6,0,0x2cc775a4,0x2cc0608c);
      return;
    }
    iVar6 = FUN_0c8a9a38(0x140005);
    if ((iVar6 != 0) && ((*(byte *)(iVar6 + 0x1a8) & 3) != 0)) {
      uStack_1d8 = 0x2cdd4bcc;
      FUN_0ca4ef40(6,0,0x2cc775cc,0x2cc0608c);
      return;
    }
    func_0x0c596e18(auStack_1c8,0,0x1b0);
    FUN_0c8a99ac(auStack_1c8,0x140005);
    if (iVar5 == 0) {
      FUN_0c8a993c(auStack_1c8,4);
    }
    else {
      FUN_0c8a993c(auStack_1c8,*(undefined1 *)(iVar5 + 0xc));
    }
    FUN_0c8a9264(auStack_1c8,1);
    FUN_0c8a92e4(auStack_1c8,1);
    FUN_0c8a92cc(auStack_1c8,1);
    uVar7 = func_0x0c595b18(iVar9);
    if ((uVar7 < 2) && (-1 < *(char *)(iVar4 + 7))) {
      switch(*(int *)(iVar4 + 4) << 1 | (uint)(*(byte *)(iVar4 + 3) >> 7)) {
      case 3:
      case 5:
      case 0xe:
        FUN_0c8a994c(auStack_1c8,6,0);
        FUN_0c9005fc(&uStack_1d0,4);
        if ((char)uStack_1d0 != '\x01') {
          FUN_0c8a9aa4(auStack_1c8,0x2cc7761c,0x2cc75b34,0);
        }
        break;
      default:
        goto FUN_0c6f518e;
      case 0x13:
        FUN_0c8a994c(auStack_1c8,6,0);
        FUN_0c9005fc(&uStack_1d0,4);
        if ((char)uStack_1d0 != '\x01') {
          FUN_0c8a9aa4(auStack_1c8,0x2cc7763c,0x2cc775f4,0);
        }
        break;
      case 0x1b:
        FUN_0c902e20(auStack_1c8,8,0);
        FUN_0c8a9aa4(auStack_1c8,0x2cc75b60,0x2cc75b34,0);
        break;
      case 0x1f:
        FUN_0c8a994c(auStack_1c8,3,0);
        FUN_0c9005fc(&uStack_1d0,4);
        if ((char)uStack_1d0 != '\x01') {
          FUN_0c8a9aa4(auStack_1c8,0x2cc73e90,0x2cc775f4,0);
        }
        break;
      case 0x21:
        FUN_0c8a994c(auStack_1c8,4,0);
        break;
      case 0x22:
        FUN_0c8a994c(auStack_1c8,5,0);
        FUN_0c9005fc(&uStack_1d0,4);
        if ((char)uStack_1d0 != '\x01') {
          FUN_0c8a9aa4(auStack_1c8,0x2cc775fc,0x2cc775f4,0);
        }
        break;
      case 0x36:
        FUN_0c8a9968(auStack_1c8,0x2cc50414,0);
        FUN_0c9005fc(&uStack_1d0,4);
        if ((char)uStack_1d0 != '\x01') {
          FUN_0c8a9aa4(auStack_1c8,0x2cc75b60,0x2cc775f4,0);
        }
        break;
      case 0x3c:
        FUN_0c902e20(auStack_1c8,2,0);
        FUN_0c9005fc(&uStack_1d0,4);
        if ((char)uStack_1d0 != '\x01') {
          FUN_0c8a9aa4(auStack_1c8,0x2cc75b60,0x2cc75b34,0);
        }
        break;
      case 0x51:
        FUN_0c8a994c(auStack_1c8,6,0);
      }
    }
    else {
FUN_0c6f518e:
      FUN_0c902e20(auStack_1c8,4,0);
      FUN_0c8a9aa4(auStack_1c8,0x2cc75b60,0x2cd1bbc4,0);
    }
    uStack_1d4 = FUN_0c8a9314(auStack_1c8);
    uStack_1d8 = 0x2cdd4bcc;
    FUN_0ca4ef40(6,0,0x2cc7766c,0x2cc0608c);
    return;
  case 9:
    iVar9 = *(int *)(puVar8 + 0x24);
    if (iVar9 == 0) {
      auStack_1c8[0] = 0x2cdd481c;
      FUN_0ca4ef40(3,0,0x2cc647f0,0x2cc0608c);
      return;
    }
    func_0x0c596e18(auStack_1c0,0,0x1b0);
    FUN_0c8a99ac(auStack_1c0,0x140004);
    FUN_0c8a99bc(auStack_1c0,7);
    FUN_0c8a993c(auStack_1c0,1);
    FUN_0c8a992c(auStack_1c0,iVar9);
    FUN_0c8a91dc(auStack_1c0,0xc6f08d9);
    FUN_0c8a91ec(auStack_1c0,0xc6f04c5);
    FUN_0c8a915c(auStack_1c0,0xc6f0441);
    FUN_0c8a9264(auStack_1c0,5);
    FUN_0c902e20(auStack_1c0,1);
    FUN_0c8a9aa4(auStack_1c0,0x2cc53bc8,0x2cc533b0,1);
    iVar9 = FUN_0c8a9314(auStack_1c0);
    if (iVar9 == 0) {
      auStack_1c8[0] = 0x2cdd481c;
      FUN_0ca4ef40(3,0,0x2cc766ac,0x2cc0608c);
      return;
    }
    return;
  }
  return;
LAB_0c8a8766:
  FUN_0c8a8174(puVar11,1);
  puVar11 = puVar12;
  goto joined_r0x0c8a866a;
}


