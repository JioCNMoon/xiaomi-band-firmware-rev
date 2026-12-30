// FUN_0c670f74 @ 0xc670f74  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c670f74(undefined4 *param_1)

{
  bool bVar1;
  bool bVar2;
  byte bVar3;
  undefined1 uVar4;
  ushort uVar5;
  undefined4 uVar6;
  int iVar7;
  byte bVar8;
  char cVar9;
  uint uVar10;
  char cVar11;
  ushort uVar12;
  uint uVar13;
  uint uVar14;
  ushort uVar15;
  uint uVar16;
  
  uVar10 = (uint)uRam201288ea;
  uVar16 = (uint)bRam201288a3;
  if (uVar10 == 0) {
    uVar10 = 0x10;
    uRam201288ea = 0x10;
    uRam2012889d = 1;
    uRam2012885d = *param_1;
    uRam20128865 = param_1[2];
    uRam20128861 = param_1[1];
    uRam20128869 = param_1[3];
  }
  uVar15 = 0;
  uVar14 = 0;
LAB_0c670fbe:
  uVar10 = uVar14 + uVar10;
  bRam201288a7 = (byte)(uVar10 * 0x20000 >> 0x18);
  if ((uint)bRam201288a5 != uVar10 * 0x20000 >> 0x18) {
    FUN_0c66f62c();
    bRam201288a5 = bRam201288a7;
  }
  if ((*(byte *)((uVar10 * 0x2000000 >> 0x1c) + 0x201288ae) & *(byte *)((uVar10 & 7) + 0x2cd50258))
      != 0) goto LAB_0c6711a6;
  switch(uRam20128849) {
  case 4:
    bRam201288a2 = *(byte *)((int)param_1 + uVar14);
    uVar10 = uVar14 + 1;
    uVar14 = uVar10 & 0xffff;
    if (bRam201288a2 != 3) {
      if (bRam201288a2 < 4) {
        if (bRam201288a2 != 0) {
          uRam20128849 = 6;
        }
        goto joined_r0x0c6710b4;
      }
      if (bRam201288a2 != 0xfd) {
        if (bRam201288a2 != 0xfe) {
          uRam201288ea = uRam201288ea + 0x10;
          goto joined_r0x0c6712d2;
        }
        if (uVar16 == 1) goto code_r0x0c671452;
        if (uVar16 != 2) {
code_r0x0c67115c:
          uRam201288ea = uRam201288ea + 0x10;
          goto joined_r0x0c67116a;
        }
        if (bRam201288ac != 0) goto code_r0x0c6714c0;
        uRam201288ea = uRam201288ea + 0x10;
        goto LAB_0c67116e;
      }
      uRam20128849 = 5;
      if (uVar16 == 0xfd) goto joined_r0x0c671490;
      goto joined_r0x0c6710b4;
    }
    if (uVar16 != 3) {
      if (uVar16 != 0xfd) {
        if (uVar16 == 1) {
          if (bRam201288ad == 0) goto code_r0x0c6712b2;
code_r0x0c671452:
          uRam201288ea = uRam201288ea + 0x10;
          goto LAB_0c6711fc;
        }
        if ((uVar16 != 2) || (bRam201288ac == 0)) {
          uRam201288ea = uRam201288ea + 0x10;
          goto LAB_0c67116e;
        }
code_r0x0c6714c0:
        uRam201288ea = uRam201288ea + 0x10;
        goto LAB_0c6713a8;
      }
joined_r0x0c671490:
      uRam20128849 = 5;
      uVar10 = (uint)uRam201288ea;
      if (uVar14 == 0x10) {
        uRam20128849 = 5;
        uRam201288ea = uRam201288ea + 0x10;
        uVar14 = (uint)uRam201288ea;
        if ((int)(uVar14 + (uint)bRam2012885b * -8) < 0 == SBORROW4(uVar14,(uint)bRam2012885b * 8))
        goto LAB_0c67116e;
        goto LAB_0c671362;
      }
      goto LAB_0c670fbe;
    }
    func_0x0c4c8db0(0x201288d1,(uVar14 - (uVar10 & 3)) + (int)param_1);
    uRam20128849 = 5;
    if (uVar14 == 0x10) {
      uVar13 = (uint)bRam2012885b;
      uRam201288ea = uRam201288ea + 0x10;
      uVar14 = (uint)uRam201288ea;
      if ((int)(uVar14 + uVar13 * -8) < 0 == SBORROW4(uVar14,uVar13 * 8)) goto code_r0x0c671074;
      goto LAB_0c671362;
    }
    break;
  case 5:
    bVar3 = *(byte *)((int)param_1 + uVar14);
    uVar15 = (ushort)bVar3;
    if (bRam201288a2 == 3) {
      sRam201288ec = (short)uVar14 + uRam201288ea;
      if (uVar15 == 0xff) {
code_r0x0c671274:
        uRam20128849 = 6;
      }
      else {
        uRam201288e6 = (ushort)bVar3;
        uRam20128849 = 8;
        uRam201288f0 = uRam201288e6;
      }
    }
    else if (bRam201288a2 == 0xfd) {
      if (uVar15 == 0xff) goto code_r0x0c671274;
      uRam201288e6 = (ushort)bVar3;
      uRam20128849 = 8;
      uRam201288f8 = uRam201288e6;
    }
code_r0x0c671044:
    uVar14 = uVar14 + 1 & 0xffff;
    goto joined_r0x0c6710b4;
  case 6:
    uVar10 = (uint)bRam201288a2;
    if (uVar10 == 3) {
code_r0x0c6711c6:
      uRam20128849 = 7;
      uRam201288e6 = (ushort)*(byte *)((int)param_1 + uVar14);
code_r0x0c6711d2:
      bVar1 = false;
code_r0x0c6711d4:
      uVar14 = uVar14 + 1 & 0xffff;
      uVar10 = (uint)uRam201288ea;
      if (uVar14 != 0x10) {
        if (bVar1) goto code_r0x0c6711e8;
        goto LAB_0c670fbe;
      }
      bVar2 = false;
    }
    else {
      if (3 < uVar10) {
        if (uVar10 == 0xfd) goto code_r0x0c6711c6;
        goto code_r0x0c6711d2;
      }
      if (1 < uVar10 - 1) goto code_r0x0c6711d2;
      uVar15 = (ushort)*(byte *)((int)param_1 + uVar14);
      if (uVar15 == 3) {
        bVar1 = false;
        uRam201288e6 = (ushort)*(byte *)((int)param_1 + uVar14);
        uRam20128849 = 8;
        goto code_r0x0c6711d4;
      }
      bVar3 = bRam201288ad;
      if (((uVar16 == 1) || (bVar3 = bRam201288ac, uVar16 == 2)) && (bVar3 != 0)) {
        bVar1 = true;
        goto code_r0x0c6711d4;
      }
      if (uVar14 != 0xf) {
        uRam201288ea = uRam201288ea + 0x10;
        goto joined_r0x0c6712d2;
      }
      bVar2 = true;
      bVar1 = false;
    }
    uVar10 = uRam201288ea + 0x10;
    uRam201288ea = (ushort)uVar10;
    if (!bVar1) {
      if (!bVar2) goto code_r0x0c671054;
      goto joined_r0x0c6712d2;
    }
    if (bVar2) goto joined_r0x0c6712d2;
code_r0x0c6711ee:
    if ((uVar16 == 1) || (uVar16 == 3)) goto LAB_0c6711fc;
    goto LAB_0c6713a8;
  case 7:
    uRam201288e6 = (ushort)*(byte *)((int)param_1 + uVar14) + uRam201288e6 * 0x100;
    uVar12 = uRam201288e6;
    if ((bRam201288a2 != 3) && (uVar12 = uRam201288f0, bRam201288a2 == 0xfd)) {
      uRam201288f8 = uRam201288e6;
    }
    uRam201288f0 = uVar12;
    uVar14 = uVar14 + 1 & 0xffff;
    uRam20128849 = 8;
joined_r0x0c6710b4:
    uVar10 = (uint)uRam201288ea;
    if (uVar14 == 0x10) {
      uVar10 = uVar10 + 0x10;
      uRam201288ea = (ushort)uVar10;
code_r0x0c671054:
      uVar14 = uVar10 & 0xffff;
      uVar13 = (uint)bRam2012885b;
      if ((int)(uVar14 + uVar13 * -8) < 0 != SBORROW4(uVar14,uVar13 * 8)) goto LAB_0c671362;
      if (uVar16 != 1) goto code_r0x0c671066;
      goto LAB_0c6711fc;
    }
    goto LAB_0c670fbe;
  case 8:
    uVar12 = uRam201288e6;
    if (bRam201288a2 == 3) {
      if (uRam201288f0 != uRam201288e6) {
        if (uRam201288e6 == 0) {
          if (uVar16 != 3) goto code_r0x0c67126a;
        }
        else {
          uRam201288e6 = uRam201288e6 - 1;
          if (uVar16 != 3) goto joined_r0x0c671398;
        }
code_r0x0c6712aa:
        uRam2012886d = 1;
        if (uVar14 == 0xf) goto code_r0x0c6712b2;
code_r0x0c6711e8:
        uRam201288ea = uRam201288ea + 0x10;
        goto code_r0x0c6711ee;
      }
      if (uVar16 != 3) {
        uVar12 = uRam201288f0;
        if (uRam201288f0 != 0) {
joined_r0x0c671398:
          uRam201288e6 = uVar12 - 1;
          if (uVar12 != 1) goto code_r0x0c671044;
        }
code_r0x0c67126a:
        uVar14 = uVar14 + 1 & 0xffff;
        uRam20128849 = 4;
        goto joined_r0x0c6710b4;
      }
      sRam201288ee = (short)uVar14 + uRam201288ea;
      if (uRam201288f0 == 0) goto code_r0x0c6712aa;
      uRam201288e6 = uRam201288f0 - 1;
      uRam2012886d = 1;
code_r0x0c6712b2:
      uRam201288ea = uRam201288ea + 0x10;
      goto LAB_0c6711fc;
    }
    if (3 < bRam201288a2) {
      if (bRam201288a2 != 0xfd) {
LAB_0c6711a6:
        uVar14 = uVar14 + 1 & 0xffff;
        goto joined_r0x0c6710b4;
      }
      if (uVar16 != 0xfd) goto joined_r0x0c671398;
      uRam201288ea = uRam201288ea + 0x10;
      uRam201288e6 = uRam201288e6 - 1;
      uRam201288f8 = uVar15;
      goto LAB_0c6713a8;
    }
    if (bRam201288a2 == 1) {
      uVar12 = uRam201288e6 - 1;
      uVar10 = (uint)uVar12;
      if ((uVar16 & 0xfd) != 1) {
joined_r0x0c6712c0:
        uRam201288e6 = uRam201288e6 - 1;
        if (uVar10 != 0) goto code_r0x0c671044;
        goto code_r0x0c67126a;
      }
      uRam201288e6 = uVar12;
      if ((uVar10 < 3) &&
         (*(undefined1 *)(0x201288d0 - uVar10) = *(undefined1 *)((int)param_1 + uVar14), uVar10 == 0
         )) {
        *(ushort *)((uint)bRam201288a4 * 4 + 0x20128904) = (ushort)(bRam201288ce >> 4);
        uVar5 = FUN_0c673be4(2,bRam201288d0 & 0xf);
        iVar7 = (bRam201288a4 + 0x2e) * 4;
        *(ushort *)(iVar7 + 0x2012884c) =
             *(short *)(iVar7 + 0x2012884c) * (uVar5 & 0xff) + (bRam201288ce & 0xf);
        uVar4 = FUN_0c673be4(2,bRam201288d0 >> 4);
        bVar3 = bRam201288cf;
        bVar8 = bRam201288cf & 7;
        if ((bRam201288cf & 7) != 0) {
          bVar8 = 1;
        }
        iVar7 = (bRam201288a4 + 0x2e) * 4;
        cVar9 = bVar8 + (bRam201288cf >> 3);
        *(undefined1 *)(iVar7 + 0x2012884f) = uVar4;
        *(byte *)(iVar7 + 0x2012884e) = bVar3;
        if (cVar9 != '\0') {
          cVar11 = '\0';
          do {
            iVar7 = (uint)(byte)(cVar11 + bRam201288ad) * 5;
            *(char *)(iVar7 + 0x20128919) = cVar11;
            cVar11 = cVar11 + '\x01';
            *(byte *)(iVar7 + 0x20128918) = bRam201288a4;
            *(char *)(iVar7 + 0x2012891c) = (char)uVar12;
          } while (cVar9 != cVar11);
          bRam201288ad = cVar9 + bRam201288ad;
        }
        bRam201288a4 = bRam201288a4 + 1;
        FUN_0c66f62c();
        uRam20128849 = 4;
      }
      goto LAB_0c6711a6;
    }
    if (bRam201288a2 != 2) goto LAB_0c6711a6;
    uVar12 = uRam201288e6 - 1;
    uVar10 = (uint)uVar12;
    if (1 < uVar16 - 2) goto joined_r0x0c6712c0;
    uRam201288e6 = uVar12;
    if (2 < uVar10) goto code_r0x0c671496;
    *(undefined1 *)(0x201288d0 - uVar10) = *(undefined1 *)((int)param_1 + uVar14);
    if (uVar10 == 0) {
      if (4 < bRam201288ac) goto code_r0x0c67115c;
      bVar3 = bRam201288d0 & 0xf;
      *(ushort *)((uint)bRam201288ac * 4 + 0x201289ae) = (ushort)(bRam201288ce >> 4);
      bVar3 = FUN_0c673be4(2,bVar3);
      iVar7 = (bRam201288ac + 0x58) * 4;
      bRam201288ac = bRam201288ac + 1;
      *(ushort *)(iVar7 + 0x2012884e) =
           *(short *)(iVar7 + 0x2012884e) * (ushort)bVar3 + (bRam201288ce & 0xf);
      *(byte *)(iVar7 + 0x20128850) = bRam201288cf;
      FUN_0c66f62c();
      uRam20128849 = 4;
    }
    uVar14 = uVar14 + 1 & 0xffff;
    uVar10 = (uint)uRam201288ea;
    if (uVar14 == 0x10) {
      uVar13 = (uint)bRam2012885b;
      uVar14 = uVar10 + 0x10 & 0xffff;
      uRam201288ea = (ushort)(uVar10 + 0x10);
      if ((int)(uVar14 + uVar13 * -8) < 0 != SBORROW4(uVar14,uVar13 * 8)) goto LAB_0c671362;
      goto code_r0x0c671066;
    }
    goto LAB_0c670fbe;
  }
  uVar10 = (uint)uRam201288ea;
  goto LAB_0c670fbe;
code_r0x0c671496:
  uVar14 = uVar14 + 1 & 0xffff;
  uVar10 = (uint)uRam201288ea;
  if (uVar14 == 0x10) goto code_r0x0c6714a4;
  goto LAB_0c670fbe;
code_r0x0c6714a4:
  uVar13 = (uint)bRam2012885b;
  uVar14 = uVar10 + 0x10 & 0xffff;
  uRam201288ea = (ushort)(uVar10 + 0x10);
  if ((int)(uVar14 + uVar13 * -8) < 0 == SBORROW4(uVar14,uVar13 * 8)) {
code_r0x0c671066:
    if (uVar16 == 2) {
      if (bRam201288ac != 0) {
LAB_0c6713a8:
        uVar6 = 0;
        goto LAB_0c671170;
      }
    }
    else if (uVar16 == 3) {
code_r0x0c671074:
      if (bRam201288a4 != 0) goto LAB_0c6713e0;
      goto LAB_0c6713da;
    }
  }
  else {
LAB_0c671362:
    iVar7 = FUN_0c66f468((uVar14 >> 2) + 4);
    if (iVar7 == 0) {
      return;
    }
joined_r0x0c6712d2:
    if (uVar16 == 1) {
LAB_0c6711fc:
      if ((bRam201288a4 == 0) && (6 < bRam2012885b)) {
        FUN_0c66f838();
      }
      iVar7 = bt_socket_client_callback_process();
      if (iVar7 == 0xe5) {
        return;
      }
      FUN_0c66f8b8();
      FUN_0c670c0c(iVar7);
      return;
    }
joined_r0x0c67116a:
    if (uVar16 == 3) {
      if (bRam201288a4 != 0) goto LAB_0c6713e0;
      uVar13 = (uint)bRam2012885b;
LAB_0c6713da:
      if (6 < uVar13) {
        FUN_0c66f838();
      }
LAB_0c6713e0:
      FUN_0c670c0c(3);
      return;
    }
  }
LAB_0c67116e:
  uVar6 = 3;
LAB_0c671170:
  FUN_0c670c0c(uVar6);
  return;
}


