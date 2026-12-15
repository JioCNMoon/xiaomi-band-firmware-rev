// FUN_0c911000 @ 0xc911000  (thumb)

/* WARNING: Type propagation algorithm not settling */

int FUN_0c911000(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  int *piVar9;
  undefined4 *puVar10;
  uint uVar11;
  char cVar12;
  int iVar13;
  int iVar14;
  bool bVar15;
  char *pcVar16;
  uint uVar17;
  uint uStack_70;
  uint uStack_64;
  undefined3 uStack_5c;
  undefined3 uStack_58;
  undefined3 uStack_54;
  uint uStack_50;
  undefined4 uStack_4c;
  uint uStack_48;
  undefined4 uStack_44;
  int iStack_40;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  if (((param_2 != 0) || (param_1 == 0)) ||
     (puVar10 = *(undefined4 **)(param_1 + 0x6c), puVar10 == (undefined4 *)0x0)) {
    return param_1;
  }
  if (param_1 == 0) {
    uVar2 = 0x2ccd9bf8;
LAB_0c910e48:
    FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccda0ac,0x2ce06668,uVar2);
    return 0;
  }
  if (puVar10 == (undefined4 *)0x0) {
    uVar2 = 0x2ccda0b8;
    goto LAB_0c910e48;
  }
  if ((*(char *)(puVar10 + 5) == '\0') || (*(char *)((int)puVar10 + 0x15) == '\0')) {
    uVar11 = (uint)*(byte *)((int)puVar10 + 0x22);
    if (uVar11 == 3) {
      if ((int *)puVar10[10] == (int *)0x0) goto LAB_0c91081e;
      iVar1 = *(int *)puVar10[10];
    }
    else {
      if ((uVar11 != 2) && (1 < uVar11 - 1)) goto LAB_0c91081e;
      iVar1 = puVar10[6];
    }
    if (iVar1 == 0) {
LAB_0c91081e:
      iVar1 = func_0x0c595fc8(0x2ce06720,param_1);
      func_0x0c596460();
      uVar2 = func_0x0c595fc8(0x2ce066fc,iVar1);
      func_0x0c596460();
      func_0x0c595c20(uVar2,*puVar10);
      return iVar1;
    }
    iVar1 = func_0x0c595fc8(0x2ce066d8,param_1);
    func_0x0c596460();
    func_0x0c5964b8(iVar1,2);
    FUN_0c90f5d0(iVar1,puVar10);
    uVar11 = (uint)*(byte *)((int)puVar10 + 0x22);
    if (uVar11 == 3) {
      piVar9 = (int *)puVar10[10];
      uStack_64 = (uint)*(byte *)(puVar10 + 8);
      if ((piVar9 != (int *)0x0) && (*piVar9 != 0)) {
        if (uStack_64 == 0) {
          uStack_64 = 0x28;
        }
        iVar13 = FUN_0c90f660(iVar1,piVar9,uStack_64);
        goto LAB_0c9108a0;
      }
    }
    else {
      uStack_64 = (uint)*(byte *)(puVar10 + 8);
      if (uVar11 == 2) {
        if (puVar10[6] != 0) {
          if (puVar10[7] == 0) goto LAB_0c910d8a;
          if (uStack_64 == 0) {
            uVar4 = 0x2800;
            uStack_64 = 0x28;
          }
          else {
            uVar4 = uStack_64 << 8;
          }
          goto LAB_0c910d9c;
        }
      }
      else if ((uVar11 - 1 < 2) && (puVar10[6] != 0)) {
LAB_0c910d8a:
        if (uStack_64 == 0) {
          uVar4 = 0x2800;
          uVar11 = 1;
          uStack_64 = 0x28;
        }
        else {
          uVar4 = uStack_64 << 8;
          uVar11 = 1;
        }
LAB_0c910d9c:
        iVar13 = func_0x0c5965a8(iVar1);
        func_0x0c5963e8(iVar13,puVar10[6]);
        func_0x0c596248(iVar13,uStack_64);
        uVar5 = *(uint *)(iVar13 + 0x48);
        if ((int)*(uint *)(iVar13 + 0x48) < (int)*(uint *)(iVar13 + 0x44)) {
          uVar5 = *(uint *)(iVar13 + 0x44);
        }
        if ((int)uVar5 < 1) {
          uVar5 = 1;
        }
        func_0x0c597708(iVar13,uVar4 / uVar5);
        goto LAB_0c9108a0;
      }
    }
    if (uStack_64 == 0) {
      uStack_64 = 0x28;
      iVar13 = 0;
      uVar11 = 0;
    }
    else {
      uVar11 = 0;
      iVar13 = 0;
    }
LAB_0c9108a0:
    uVar2 = func_0x0c595fc8(0x2ce066b4,iVar1);
    func_0x0c596460();
    pcVar16 = (char *)*puVar10;
    if ((pcVar16 == (char *)0x0) || (*pcVar16 == '\0')) {
      func_0x0c596cf0(uVar2,1);
      bVar15 = false;
      iVar7 = 0;
      func_0x0c596248(uVar2,0);
      cVar12 = *(char *)(puVar10 + 1);
      iVar3 = iVar7;
    }
    else {
      iVar3 = FUN_0c90fbc4(puVar10);
      uVar4 = func_0x0c596100(uVar2,0,0x5a);
      uStack_50 = uVar4;
      uVar5 = func_0x0c596100(uVar2,0,0x5b);
      uStack_50 = uVar5;
      uVar6 = func_0x0c5975d8(pcVar16);
      iVar7 = func_0x0c596ea0(pcVar16,uVar6,uVar4,uVar5);
      FUN_0c90948c(uVar2);
      if (iVar7 <= iVar3) {
        iVar3 = iVar7;
      }
      if (iVar3 < 1) {
        iVar3 = 1;
      }
      iVar7 = *(int *)(uVar4 + 0xc);
      func_0x0c596248(uVar2,iVar3,iVar7);
      func_0x0c595c20(uVar2,pcVar16);
      cVar12 = *(char *)(puVar10 + 1);
      bVar15 = true;
    }
    if (cVar12 != '\0') {
      func_0x0c5966a0(uVar2,(uint)*(uint3 *)((int)puVar10 + 6),0);
    }
    if (uVar11 == 2) {
      uVar11 = (uint)*(byte *)((int)puVar10 + 0x21);
      if (uVar11 == 0) {
        uStack_70 = 0x2800;
        uVar11 = 0x28;
      }
      else {
        uStack_70 = uVar11 << 8;
      }
      iVar14 = func_0x0c5965a8(iVar1);
      func_0x0c5963e8(iVar14,puVar10[7]);
      func_0x0c596248(iVar14,uVar11);
      uVar11 = *(uint *)(iVar14 + 0x48);
      if ((int)*(uint *)(iVar14 + 0x48) < (int)*(uint *)(iVar14 + 0x44)) {
        uVar11 = *(uint *)(iVar14 + 0x44);
      }
      if ((int)uVar11 < 1) {
        uVar11 = 1;
      }
      func_0x0c597708(iVar14,uStack_70 / uVar11);
    }
    else {
      iVar14 = 0;
    }
    if (iVar13 == 0) {
      uVar6 = FUN_0c90fc18(puVar10,iVar3);
      func_0x0c596248(iVar1,uVar6,iVar7 + 0x1a);
      func_0x0c597290(uVar2,9,0,0);
      return iVar1;
    }
    if (!bVar15) {
      FUN_0c90fabc(iVar1,iVar13,uStack_64);
      return iVar1;
    }
    uVar6 = FUN_0c90fc18(puVar10,iVar3);
    func_0x0c596248(iVar1,uVar6,iVar7 + 0x1a);
    func_0x0c597290(iVar13,7,0);
    func_0x0c596ac8(uVar2,iVar13,0x14,8,0);
    if (iVar14 == 0) {
      return iVar1;
    }
    func_0x0c596ac8(iVar14,uVar2,0x14,8,0);
    return iVar1;
  }
  if (*(char *)((int)puVar10 + 0x15) != '\x01') {
    FUN_0ca4ef40(6,0,0x2ccda0c4,0x2ccda0ac,0x2ce06668);
    return 0;
  }
  iVar1 = func_0x0c595bb0();
  func_0x0c597388();
  func_0x0c5964b8(iVar1,0x10);
  func_0x0c5964b8(iVar1,2);
  uVar2 = FUN_0c8fcb48();
  func_0x0c596248(iVar1,uVar2,0xb2);
  func_0x0c597290(iVar1,2,0);
  uVar2 = func_0x0c5966b8(iVar1);
  func_0x0c596248(uVar2,0x1d0);
  func_0x0c5969e0(uVar2,0,0x32);
  func_0x0c5971e8(uVar2,0x32);
  func_0x0c597018(uVar2,0,0x30000);
  func_0x0c5964b8(uVar2,2);
  if (*(char *)(puVar10 + 4) == '\0') {
    uStack_5c = 0x393939;
  }
  else {
    uStack_5c = *(undefined3 *)((int)puVar10 + 0x11);
  }
  func_0x0c596068(uVar2,uStack_5c,0);
  if (*(char *)((int)puVar10 + 0x23) == '\0') {
    uStack_58 = 0x252525;
  }
  else {
    uStack_58 = (undefined3)puVar10[9];
  }
  func_0x0c596068(uVar2,uStack_58,0x20000);
  func_0x0c597468(uVar2,0xf2,0);
  func_0x0c596888(uVar2,0x36,0);
  func_0x0c596888(uVar2,0x32,0x20000);
  func_0x0c5975c0(uVar2,2,0x20000);
  func_0x0c595bc8(uVar2,2,0x20000);
  func_0x0c596568(uVar2,2,0x20000);
  func_0x0c595d88(uVar2,2,0x20000);
  func_0x0c597290(uVar2,2,0,8);
  uVar6 = FUN_0c87c9d0(iVar1);
  uVar8 = FUN_0c909348(0x20119f5c);
  FUN_0c87c9ec(uVar6,uVar8);
  FUN_0c87ca58(uVar6,0);
  iVar13 = *(byte *)((int)puVar10 + 5) - 2;
  if (iVar13 != 0) {
    iVar13 = 1;
  }
  FUN_0c87cc34(uVar6,iVar13);
  if (*(char *)(puVar10 + 1) == '\0') {
    uStack_54 = 0xffffff;
  }
  else {
    uStack_54 = *(undefined3 *)((int)puVar10 + 6);
  }
  FUN_0c87ca24(uVar6,uStack_54);
  FUN_0c87ca40(uVar6,0xff);
  FUN_0c87ca90(uVar6,0xcd);
  if (*(char *)((int)puVar10 + 9) == '\0') {
    FUN_0c87caac(uVar6,*puVar10);
  }
  else {
    FUN_0c87cb38(uVar6,0x2cbea4cc,puVar10[3],*puVar10);
  }
  FUN_0c87cbf0(uVar6,2);
  FUN_0c87cc14(uVar6,1);
  func_0x0c596248(uVar6,0x1d0);
  func_0x0c5964b8(uVar6,0x10);
  if ((byte *)*puVar10 == (byte *)0x0) {
    uVar11 = 0;
  }
  else {
    uVar11 = (uint)*(byte *)*puVar10;
    if (uVar11 != 0) {
      uVar11 = 1;
    }
  }
  uVar4 = (uint)*(byte *)(puVar10 + 8);
  uVar5 = (uint)*(byte *)((int)puVar10 + 0x21);
  if (uVar4 == 0) {
    uVar4 = 0x21;
  }
  if (uVar5 == 0) {
    uVar5 = 0x21;
  }
  func_0x0c596e18(&uStack_50,0,0x28);
  if (uVar11 == 0) {
    uStack_4c = 0xffffffa6;
    uStack_44 = 0x10e;
    iVar13 = FUN_0c8fcb48();
    iStack_3c = iVar13 / 2 - (uVar4 + 0x19a) / 2;
    iStack_40 = iVar13 / 2 - uVar4 / 2;
    func_0x0c596cf0(uVar2);
    func_0x0c596cf0(uVar6,1);
  }
  else {
    FUN_0c87cc80(uVar6);
    FUN_0c90fcc0(&uStack_50,*(undefined1 *)((int)puVar10 + 0x22),uVar4,uVar5);
    func_0x0c597410(uVar2,uStack_44);
    func_0x0c596948(0,(float)(longlong)(int)uStack_48,uVar2);
    FUN_0c87cba8(uVar6,(int)(short)uStack_4c);
    FUN_0c87cbd4(uVar6,(int)(short)uStack_50);
    func_0x0c597290(uVar6,2,0,8);
  }
  cVar12 = *(char *)((int)puVar10 + 0x22);
  if (cVar12 == '\x01') {
    iVar13 = func_0x0c5965a8(iVar1);
    func_0x0c5963e8(iVar13,puVar10[6]);
    if (*(int *)(iVar13 + 0x44) < 1) {
      iVar7 = 0x100;
    }
    else {
      iVar7 = (int)(uVar4 << 8) / *(int *)(iVar13 + 0x44);
    }
    func_0x0c596248(iVar13,uVar4,uVar4);
    *(int *)(iVar13 + 0x50) = iVar7;
    *(int *)(iVar13 + 0x54) = iVar7;
LAB_0c910f0e:
    uVar17 = uVar4;
    if ((*(int *)(iVar13 + 0x44) < 1) || (*(int *)(iVar13 + 0x44) != *(int *)(iVar13 + 0x48))) {
      func_0x0c595e40(iVar13,0xc,0);
      func_0x0c595e40(iVar13,0x2d,0);
    }
    else {
      func_0x0c597238(iVar13,0x7fff,0);
      func_0x0c5963b0(iVar13,1,0);
      if (uVar11 == 0) {
        iVar7 = 0x3600;
        uVar17 = 0x36;
      }
      else {
        iVar7 = uVar4 << 8;
      }
      func_0x0c596248(iVar13,uVar17,uVar17);
      func_0x0c597708(iVar13,iVar7 / *(int *)(iVar13 + 0x44));
    }
    if (uVar11 == 0) {
      uStack_4c = 0xffffffa6;
      uStack_44 = 0x10e;
      uStack_50 = uVar11;
      uStack_48 = uVar11;
      iVar7 = FUN_0c8fcb48();
      iStack_40 = iVar7 / 2 - uVar17 / 2;
      iStack_3c = iVar7 / 2 - (uVar17 + 0x19a) / 2;
      uStack_38 = 0;
    }
    uVar2 = uStack_38;
    func_0x0c595e38(iVar13,iStack_40,iStack_3c);
    func_0x0c596300(iVar13,uVar2);
  }
  else {
    if (cVar12 != '\x03') goto LAB_0c910c32;
    iVar13 = FUN_0c90f660(iVar1,puVar10[10],uVar4);
    if (iVar13 != 0) goto LAB_0c910f0e;
  }
  cVar12 = *(char *)((int)puVar10 + 0x22);
LAB_0c910c32:
  if (cVar12 != '\x02') {
    return iVar1;
  }
  iVar13 = func_0x0c5965a8(iVar1);
  func_0x0c5963e8(iVar13,puVar10[6]);
  if (*(int *)(iVar13 + 0x44) < 1) {
    iVar7 = 0x100;
  }
  else {
    iVar7 = (int)(uVar4 << 8) / *(int *)(iVar13 + 0x44);
  }
  func_0x0c596248(iVar13,uVar4,uVar4);
  *(int *)(iVar13 + 0x50) = iVar7;
  *(int *)(iVar13 + 0x54) = iVar7;
  func_0x0c597238(iVar13,0x7fff,0);
  func_0x0c595e38(iVar13,iStack_40,iStack_3c);
  func_0x0c596300(iVar13,uStack_38);
  iVar13 = func_0x0c5965a8(iVar1);
  func_0x0c5963e8(iVar13,puVar10[7]);
  if (*(int *)(iVar13 + 0x44) < 1) {
    iVar7 = 0x100;
  }
  else {
    iVar7 = (int)(uVar5 << 8) / *(int *)(iVar13 + 0x44);
  }
  func_0x0c596248(iVar13,uVar5,uVar5);
  *(int *)(iVar13 + 0x50) = iVar7;
  *(int *)(iVar13 + 0x54) = iVar7;
  func_0x0c595e38(iVar13,uStack_34,uStack_30);
  func_0x0c596300(iVar13,uStack_2c);
  return iVar1;
}


