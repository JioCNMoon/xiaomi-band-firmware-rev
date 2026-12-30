// on_pause @ 0xc193674  (thumb)

undefined4 * on_pause(int param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  byte *pbVar5;
  uint uVar6;
  
  uVar6 = (uint)*(ushort *)(param_1 + 8);
  if (uVar6 - 1 < 2) {
LAB_0c19393e:
    piVar1 = (int *)FUN_0c17fd9c(0x708);
    if (piVar1 == (int *)0x0) {
      return (undefined4 *)0x0;
    }
    func_0x0c474bcc(piVar1 + 0x56,0x2c673606,uVar6);
    *piVar1 = 0x2c674530;
    piVar1[0x56] = 0x2c6745b0;
    func_0x0c4349c0(piVar1 + 1,0,0x1b);
    func_0x0c4349c0((int)piVar1 + 0x1f,0,0x15);
    func_0x0c4349c0(piVar1 + 0xd,0,0xfe);
    piVar1[0x4d] = 0;
    piVar1[0x4e] = 0;
    piVar1[0x4f] = 0;
    piVar1[0x50] = 0;
    piVar1[0x51] = 0;
    piVar1[0x52] = 0;
    piVar1[0x53] = 0;
    piVar1[0x54] = 0;
    piVar1[0x55] = 0;
    renew_forecast_daily(piVar1);
    goto LAB_0c1939ae;
  }
  if (0x11 < uVar6) {
    if (uVar6 < 0x2c7) {
      if (0x2c3 < uVar6) {
        piVar1 = (int *)FUN_0c17fd9c(0x6b0);
        if (piVar1 == (int *)0x0) {
          return (undefined4 *)0x0;
        }
        func_0x0c474bcc(piVar1 + 0x40,0x2c79bd6d,uVar6);
        *piVar1 = 0x2c6748a0;
        piVar1[0x40] = 0x2c674938;
        func_0x0c4349c0(piVar1 + 1,0,0xd);
        *(undefined4 *)((int)piVar1 + 0x11) = 0;
        *(undefined2 *)((int)piVar1 + 0x15) = 0;
        func_0x0c4349c0((int)piVar1 + 0x17,0,0x72);
        piVar1[0x24] = 0;
        piVar1[0x25] = 0;
        *(undefined4 *)((int)piVar1 + 0x89) = 0;
        *(undefined1 *)((int)piVar1 + 0x8d) = 0;
        func_0x0c4349c0(piVar1 + 0x26,0,0x60);
        *(undefined2 *)(piVar1 + 0x3e) = 0;
        *(undefined1 *)(piVar1[0x82] + 4) = 0x15;
        *(undefined1 *)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0x108) + 6) = 2;
        *(undefined1 *)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0x108) + 7) = 4;
        *(undefined1 *)(*(int *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0x108) + 8) = 2;
        *(undefined2 *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0x80) = 4;
        *(undefined2 *)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0x90) = 7;
        pbVar5 = *(byte **)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb0);
        *pbVar5 = *pbVar5 & 0xf0;
        pbVar5 = *(byte **)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb0);
        *pbVar5 = *pbVar5 & 0xf;
        pbVar5 = *(byte **)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb4);
        *pbVar5 = *pbVar5 & 0xf0;
        pbVar5 = *(byte **)((int)piVar1 + *(int *)(*piVar1 + -0xc) + 0xb4);
        *pbVar5 = *pbVar5 & 0xf;
        *(undefined1 *)(piVar1 + 1) = 0;
        *(undefined1 *)((int)piVar1 + 0x89) = 0;
        iVar2 = *(int *)(*piVar1 + -0xc) + (int)piVar1;
        if (*(int *)(iVar2 + 0x544) == 0x2c6) {
          pillar_refresh();
          uVar4 = 0x1b;
          iVar2 = *(int *)(*piVar1 + -0xc) + (int)piVar1;
        }
        else {
          uVar4 = 0xb;
        }
        pillar_refresh(iVar2,uVar4);
        goto LAB_0c1939ae;
      }
    }
    else if (uVar6 == 0x327) {
      puVar3 = (undefined4 *)FUN_0c17fd9c(0x620);
      if (puVar3 == (undefined4 *)0x0) {
        return (undefined4 *)0x0;
      }
      func_0x0c474bcc(puVar3,0x2c675bc4,0x327);
      *puVar3 = 0x2c674a58;
      puVar3[0x16c] = 0;
      puVar3[0x16d] = 0;
      *(undefined1 *)(puVar3 + 0x16e) = 0;
      *(undefined4 *)((int)puVar3 + 0x5b9) = 0;
      func_0x0c4349c0((int)puVar3 + 0x5bd,0,0x62);
      *(undefined1 *)(puVar3[0x42] + 4) = 8;
      *(undefined1 *)(puVar3[0x42] + 6) = 3;
      *(undefined1 *)(puVar3[0x42] + 7) = 10;
      *(undefined2 *)(puVar3 + 0x20) = 3;
      *(undefined2 *)(puVar3 + 0x24) = 7;
      *(byte *)puVar3[0x2c] = *(byte *)puVar3[0x2c] & 0xf0;
      *(byte *)puVar3[0x2c] = *(byte *)puVar3[0x2c] & 0xf;
      func_0x0c474d6a(puVar3[0x2c],9);
      func_0x0c474d6a(puVar3[0x2c],0xd);
      *(byte *)puVar3[0x2d] = *(byte *)puVar3[0x2d] & 0xf0;
      *(byte *)puVar3[0x2d] = *(byte *)puVar3[0x2d] & 0xf;
      pillar_refresh(puVar3,7);
      pillar_refresh(puVar3,8);
      pillar_refresh(puVar3,9);
      pillar_refresh(puVar3,10);
      pillar_refresh(puVar3,0xb);
      pillar_refresh(puVar3,0xc);
      pillar_refresh(puVar3,0xf);
      pillar_refresh(puVar3,0x17);
      pillar_refresh(puVar3,0x22);
      pillar_refresh(puVar3,0x23);
      pillar_refresh(puVar3,0x24);
      pillar_refresh(puVar3,0x25);
      pillar_refresh(puVar3,0x26);
      pillar_refresh(puVar3,0x27);
      uVar4 = 0x28;
      goto LAB_0c193ba4;
    }
LAB_0c193808:
    puVar3 = (undefined4 *)FUN_0c17fd9c(0x630);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    func_0x0c474bcc(puVar3,0x2c67369b,uVar6);
    *puVar3 = 0x2c6743d4;
    puVar3[0x16c] = 0;
    puVar3[0x16d] = 0;
    *(undefined1 *)(puVar3 + 0x16e) = 0;
    *(undefined4 *)((int)puVar3 + 0x5b9) = 0;
    puVar3[0x170] = puVar3;
    func_0x0c4349c0(puVar3 + 0x171,0,0x6a);
    *(undefined1 *)(puVar3[0x42] + 4) = 8;
    *(undefined1 *)(puVar3[0x42] + 6) = 3;
    *(undefined1 *)(puVar3[0x42] + 7) = 10;
    *(undefined2 *)(puVar3 + 0x20) = 3;
    *(undefined2 *)(puVar3 + 0x24) = 7;
    *(byte *)puVar3[0x2c] = *(byte *)puVar3[0x2c] & 0xf0;
    *(byte *)puVar3[0x2c] = *(byte *)puVar3[0x2c] & 0xf;
    func_0x0c474d6a(puVar3[0x2c],9);
    func_0x0c474d6a(puVar3[0x2c],0xd);
    *(byte *)puVar3[0x2d] = *(byte *)puVar3[0x2d] & 0xf0;
    *(byte *)puVar3[0x2d] = *(byte *)puVar3[0x2d] & 0xf;
    pillar_refresh(puVar3,7);
    pillar_refresh(puVar3,8);
    pillar_refresh(puVar3,9);
    pillar_refresh(puVar3,10);
    pillar_refresh(puVar3,0xb);
    pillar_refresh(puVar3,0xc);
    pillar_refresh(puVar3,0xf);
    pillar_refresh(puVar3,0x17);
    pillar_refresh(puVar3,0x22);
    pillar_refresh(puVar3,0x23);
    pillar_refresh(puVar3,0x24);
    pillar_refresh(puVar3,0x25);
    pillar_refresh(puVar3,0x26);
    pillar_refresh(puVar3,0x27);
    pillar_refresh(puVar3,0x28);
    pillar_refresh(puVar3,0x29);
    pillar_refresh(puVar3,0x2a);
    uVar4 = 0x2b;
    goto LAB_0c193ba4;
  }
  if (uVar6 < 3) goto LAB_0c193808;
  switch(uVar6) {
  case 3:
    puVar3 = (undefined4 *)FUN_0c17fd9c(0x690);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    func_0x0c474bcc(puVar3,0x2c673627,3);
    *puVar3 = 0x2c674ab8;
    func_0x0c4349c0(puVar3 + 0x16c,0,0xd);
    *(undefined4 *)((int)puVar3 + 0x5bd) = 0;
    *(undefined4 *)((int)puVar3 + 0x5c1) = 0;
    *(undefined4 *)((int)puVar3 + 0x5c5) = 0;
    func_0x0c4349c0((int)puVar3 + 0x5c9,0,0x9f);
    puVar3[0x19a] = 0;
    *(undefined1 *)(puVar3[0x42] + 4) = 3;
    *(undefined1 *)(puVar3[0x42] + 6) = 6;
    *(undefined1 *)(puVar3[0x42] + 7) = 0xb;
    *(undefined2 *)(puVar3 + 0x24) = 10;
    *(undefined2 *)(puVar3 + 0x20) = 5;
    puVar3[0x19c] = 0;
    puVar3[0x19d] = 0;
    puVar3[0x19e] = 0;
    puVar3[0x19f] = 0;
    puVar3[0x1a0] = 0;
    puVar3[0x1a1] = 0;
    puVar3[0x1a2] = 0;
    puVar3[0x1a3] = 0;
    *(byte *)puVar3[0x2c] = *(byte *)puVar3[0x2c] & 0xf0;
    *(byte *)puVar3[0x2c] = *(byte *)puVar3[0x2c] & 0xf;
    func_0x0c474d6a(puVar3[0x2c],0xd);
    func_0x0c474d6a(puVar3[0x2c],0x11);
    func_0x0c474d6a(puVar3[0x2c],0x12);
    func_0x0c474d6a(puVar3[0x2c],0x13);
    func_0x0c474d6a(puVar3[0x2c],0x15);
    *(byte *)puVar3[0x2d] = *(byte *)puVar3[0x2d] & 0xf0;
    *(byte *)puVar3[0x2d] = *(byte *)puVar3[0x2d] & 0xf;
    pillar_refresh(puVar3,0x11);
    pillar_refresh(puVar3,0x12);
    pillar_refresh(puVar3,0x13);
    pillar_refresh(puVar3,0x1b);
    pillar_refresh(puVar3,0x32);
    pillar_refresh(puVar3,0x33);
    pillar_refresh(puVar3,0x34);
    pillar_refresh(puVar3,0x35);
    pillar_refresh(puVar3,0x36);
    pillar_refresh(puVar3,0x37);
    pillar_refresh(puVar3,0x38);
    pillar_refresh(puVar3,0x39);
    pillar_refresh(puVar3,0x3a);
    pillar_refresh(puVar3,0x3b);
    pillar_refresh(puVar3,0x3c);
    pillar_refresh(puVar3,0x3d);
    pillar_refresh(puVar3,0x3e);
    pillar_refresh(puVar3,0x3f);
    pillar_refresh(puVar3,0x40);
    uVar4 = 5;
    break;
  case 4:
  case 5:
  case 0xf:
    goto LAB_0c19393e;
  case 6:
    piVar1 = (int *)FUN_0c17fd9c(0x660);
    if (piVar1 == (int *)0x0) {
      return (undefined4 *)0x0;
    }
    func_0x0c474bcc(piVar1 + 0x2c,0x2c673615,6);
    *piVar1 = 0x2c674674;
    piVar1[0x2c] = 0x2c6746f4;
    func_0x0c4349c0(piVar1 + 1,0,0x11);
    *(undefined4 *)((int)piVar1 + 0x15) = 0;
    piVar1[6] = 0;
    func_0x0c4349c0(piVar1 + 7,0,0x8b);
    on_delete_event(piVar1);
    goto LAB_0c1939ae;
  case 7:
    puVar3 = (undefined4 *)FUN_0c17fd9c(0x668);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    func_0x0c474bcc(puVar3,0x2c673635,7);
    *puVar3 = 0x2c674374;
    func_0x0c4349c0(puVar3 + 0x16c,0,0xd);
    *(undefined4 *)((int)puVar3 + 0x5bd) = 0;
    *(undefined4 *)((int)puVar3 + 0x5c1) = 0;
    *(undefined1 *)((int)puVar3 + 0x5c5) = 0;
    func_0x0c4349c0((int)puVar3 + 0x5c6,0,0x9b);
    *(undefined1 *)(puVar3[0x42] + 4) = 7;
    *(undefined1 *)(puVar3[0x42] + 6) = 6;
    *(undefined1 *)(puVar3[0x42] + 7) = 9;
    *(undefined2 *)(puVar3 + 0x20) = 5;
    *(undefined2 *)(puVar3 + 0x24) = 9;
    *(byte *)puVar3[0x2c] = *(byte *)puVar3[0x2c] & 0xf0;
    *(byte *)puVar3[0x2c] = *(byte *)puVar3[0x2c] & 0xf;
    func_0x0c474d6a(puVar3[0x2c],2);
    func_0x0c474d6a(puVar3[0x2c],0xd);
    func_0x0c474d6a(puVar3[0x2c],0x11);
    func_0x0c474d6a(puVar3[0x2c],0x15);
    func_0x0c474d6a(puVar3[0x2c],0x19);
    func_0x0c474d6a(puVar3[0x2c],9);
    *(byte *)puVar3[0x2d] = *(byte *)puVar3[0x2d] & 0xf0;
    *(byte *)puVar3[0x2d] = *(byte *)puVar3[0x2d] & 0xf;
    pillar_refresh(puVar3,0xb);
    pillar_refresh(puVar3,0x13);
    pillar_refresh(puVar3,0x27);
    pillar_refresh(puVar3,0x28);
    pillar_refresh(puVar3,0x2a);
    pillar_refresh(puVar3,0x2b);
    pillar_refresh(puVar3,0x2c);
    pillar_refresh(puVar3,0x2d);
    pillar_refresh(puVar3,0x31);
    pillar_refresh(puVar3,0x32);
    pillar_refresh(puVar3,0x33);
    pillar_refresh(puVar3,0x34);
    pillar_refresh(puVar3,0x35);
    pillar_refresh(puVar3,0x36);
    pillar_refresh(puVar3,0x37);
    uVar4 = 0x38;
    break;
  default:
    goto LAB_0c193808;
  case 9:
  case 10:
    piVar1 = (int *)FUN_0c17fd9c(0x690);
    if (piVar1 == (int *)0x0) {
      return (undefined4 *)0x0;
    }
    func_0x0c474bcc(piVar1 + 0x38,0x2c673643,uVar6);
    *piVar1 = 0x2c674758;
    piVar1[0x38] = 0x2c6747dc;
    piVar1[1] = 0;
    piVar1[2] = 0;
    func_0x0c4349c0(piVar1 + 3,0,0x1a);
    func_0x0c4349c0((int)piVar1 + 0x26,0,0x52);
    func_0x0c4349c0(piVar1 + 0x1e,0,0x60);
    piVar1[0x36] = -1;
    widget_disable(piVar1,uVar6);
    iVar2 = func_0x0c441070(0x2c674c70);
    piVar1[0x36] = iVar2;
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c67364c,0x2c670e35,iVar2,*puVar3);
    }
    goto LAB_0c1939ae;
  case 0xb:
    puVar3 = (undefined4 *)FUN_0c17fd9c(0x610);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    func_0x0c474bcc(puVar3,0x2c67365f,0xb);
    *puVar3 = 0x2c674610;
    puVar3[0x16c] = 0;
    puVar3[0x16d] = 0;
    *(undefined1 *)(puVar3 + 0x16e) = 0;
    *(undefined2 *)((int)puVar3 + 0x5b9) = 0;
    *(undefined1 *)((int)puVar3 + 0x5bb) = 0;
    func_0x0c4349c0(puVar3 + 0x16f,0,0x4f);
    *(undefined1 *)(puVar3[0x42] + 4) = 0xb;
    *(undefined1 *)(puVar3[0x42] + 6) = 3;
    *(undefined1 *)(puVar3[0x42] + 7) = 6;
    *(undefined2 *)(puVar3 + 0x20) = 3;
    *(undefined2 *)(puVar3 + 0x24) = 5;
    uVar4 = 0xc;
    *(byte *)puVar3[0x2c] = *(byte *)puVar3[0x2c] & 0xf0;
    *(byte *)puVar3[0x2c] = *(byte *)puVar3[0x2c] & 0xf;
    *(byte *)puVar3[0x2d] = *(byte *)puVar3[0x2d] & 0xf0;
    *(byte *)puVar3[0x2d] = *(byte *)puVar3[0x2d] & 0xf;
    break;
  case 0xd:
    puVar3 = (undefined4 *)FUN_0c17fd9c(0x628);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    func_0x0c474bcc(puVar3,0x2c673671,0xd);
    *puVar3 = 0x2c6744cc;
    func_0x0c4349c0(puVar3 + 0x16c,0,0xd);
    *(undefined2 *)((int)puVar3 + 0x5bd) = 0;
    *(undefined1 *)((int)puVar3 + 0x5bf) = 0;
    func_0x0c4349c0(puVar3 + 0x170,0,0x60);
    puVar3[0x188] = 0;
    *(undefined1 *)(puVar3[0x42] + 4) = 0xd;
    *(undefined1 *)(puVar3[0x42] + 6) = 4;
    *(undefined1 *)(puVar3[0x42] + 7) = 7;
    *(undefined2 *)(puVar3 + 0x20) = 3;
    *(undefined2 *)(puVar3 + 0x24) = 6;
    *(byte *)puVar3[0x2c] = *(byte *)puVar3[0x2c] & 0xf0;
    *(byte *)puVar3[0x2c] = *(byte *)puVar3[0x2c] & 0xf;
    *(byte *)puVar3[0x2d] = *(byte *)puVar3[0x2d] & 0xf0;
    *(byte *)puVar3[0x2d] = *(byte *)puVar3[0x2d] & 0xf;
    pillar_refresh(puVar3,0x14);
    pillar_refresh(puVar3,0x15);
    pillar_refresh(puVar3,9);
    uVar4 = 0x18;
    break;
  case 0xe:
    puVar3 = (undefined4 *)FUN_0c17fd9c(0x638);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    func_0x0c474bcc(puVar3,0x2c67367f,0xe);
    *puVar3 = 0x2c674434;
    func_0x0c4349c0(puVar3 + 0x16c,0,0xd);
    *(undefined4 *)((int)puVar3 + 0x5bd) = 0;
    *(undefined2 *)((int)puVar3 + 0x5c1) = 0;
    func_0x0c4349c0((int)puVar3 + 0x5c3,0,0x6e);
    puVar3[0x18d] = 0;
    *(undefined1 *)(puVar3[0x42] + 4) = 0xe;
    *(undefined1 *)(puVar3[0x42] + 6) = 6;
    *(undefined1 *)(puVar3[0x42] + 7) = 6;
    *(undefined2 *)(puVar3 + 0x24) = 6;
    *(undefined2 *)(puVar3 + 0x20) = 4;
    *(byte *)puVar3[0x2c] = *(byte *)puVar3[0x2c] & 0xf0;
    *(byte *)puVar3[0x2c] = *(byte *)puVar3[0x2c] & 0xf;
    func_0x0c474d6a(puVar3[0x2c],0xd);
    *(byte *)puVar3[0x2d] = *(byte *)puVar3[0x2d] & 0xf0;
    *(byte *)puVar3[0x2d] = *(byte *)puVar3[0x2d] & 0xf;
    pillar_refresh(puVar3,9);
    pillar_refresh(puVar3,0x15);
    pillar_refresh(puVar3,0x16);
    pillar_refresh(puVar3,0x17);
    pillar_refresh(puVar3,0x18);
    pillar_refresh(puVar3,0x19);
    uVar4 = 0x1b;
    break;
  case 0x10:
    puVar3 = (undefined4 *)FUN_0c17fd9c(0x610);
    if (puVar3 == (undefined4 *)0x0) {
      return (undefined4 *)0x0;
    }
    func_0x0c474bcc(puVar3,0x2c67368c,0x10);
    *puVar3 = 0x2c67483c;
    puVar3[0x16c] = 0;
    puVar3[0x16d] = 0;
    *(undefined1 *)(puVar3 + 0x16e) = 0;
    *(undefined2 *)((int)puVar3 + 0x5b9) = 0;
    func_0x0c4349c0((int)puVar3 + 0x5bb,0,0x4e);
    *(undefined1 *)(puVar3[0x42] + 4) = 0x10;
    *(undefined1 *)(puVar3[0x42] + 6) = 2;
    *(undefined1 *)(puVar3[0x42] + 7) = 6;
    *(undefined2 *)(puVar3 + 0x20) = 2;
    *(undefined2 *)(puVar3 + 0x24) = 5;
    *(byte *)puVar3[0x2c] = *(byte *)puVar3[0x2c] & 0xf0;
    *(byte *)puVar3[0x2c] = *(byte *)puVar3[0x2c] & 0xf;
    *(byte *)puVar3[0x2d] = *(byte *)puVar3[0x2d] & 0xf0;
    *(byte *)puVar3[0x2d] = *(byte *)puVar3[0x2d] & 0xf;
    pillar_refresh(puVar3,9);
    uVar4 = 0x14;
    break;
  case 0x11:
    piVar1 = (int *)FUN_0c17fd9c(0x8e0);
    if (piVar1 == (int *)0x0) {
      return (undefined4 *)0x0;
    }
    func_0x0c474bcc(piVar1 + 0xcc,0x2c673691,0x11);
    *piVar1 = 0x2c6740c8;
    piVar1[0xcc] = 0x2c67414c;
    piVar1[1] = 0;
    piVar1[2] = 0;
    func_0x0c4349c0(piVar1 + 3,0,0x1a);
    func_0x0c4349c0((int)piVar1 + 0x26,0,0x52);
    func_0x0c4349c0(piVar1 + 0x1e,0,0x60);
    piVar1[0x36] = -1;
    iVar2 = func_0x0c441070(0x2c674c70);
    piVar1[0x36] = iVar2;
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c67364c,0x2c670e35,iVar2,*puVar3);
    }
    func_0x0c4349c0(piVar1 + 0x38,0,0x11);
    *(undefined4 *)((int)piVar1 + 0xf1) = 0;
    piVar1[0x3d] = 0;
    func_0x0c4349c0(piVar1 + 0x3e,0,0x8b);
    func_0x0c4349c0(piVar1 + 99,0,0x1b);
    func_0x0c4349c0((int)piVar1 + 0x1a7,0,0x15);
    func_0x0c4349c0(piVar1 + 0x6f,0,0xfe);
    *piVar1 = 0x2c674b1c;
    piVar1[0xcc] = 0x2c674c18;
    piVar1[0x37] = 0x2c674b68;
    piVar1[0x62] = 0x2c674b98;
    piVar1[0xb0] = 0;
    piVar1[0xb1] = 0;
    piVar1[0xb2] = 0;
    piVar1[0xb3] = 0;
    piVar1[0xb4] = 0;
    piVar1[0xb5] = 0;
    piVar1[0xb6] = 0;
    piVar1[0xb7] = 0;
    piVar1[0xaf] = 0;
    func_0x0c4349c0(piVar1 + 0xb8,0,0x26);
    piVar1[0xc4] = 0;
    piVar1[0xc5] = 0;
    piVar1[0xc6] = 0;
    piVar1[199] = 0;
    piVar1[200] = 3;
    piVar1[0xc9] = 0;
    *(undefined4 *)((int)piVar1 + 0x306) = 0;
    *(undefined1 *)((int)piVar1 + 0x30a) = 0;
    *(undefined1 *)(piVar1 + 0xca) = 0;
    widget_disable(piVar1);
LAB_0c1939ae:
    return (undefined4 *)((int)piVar1 + *(int *)(*piVar1 + -0xc));
  }
LAB_0c193ba4:
  pillar_refresh(puVar3,uVar4);
  return puVar3;
}


