// FUN_0c4097f4 @ 0xc4097f4  (thumb)

/* WARNING: Instruction at (ram,0x0c4c9848) overlaps instruction at (ram,0x0c4c9846)
    */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c4097f4(ushort *param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined *puVar4;
  ushort *puVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  bool bVar9;
  undefined8 uVar10;
  
  puVar7 = *(ushort **)(param_1 + 0x26);
  if (puVar7 == (ushort *)0x0) {
    if (param_2 == 6) {
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x2a),2,0,0x5a);
      if (*(int *)(param_1 + 0x2c) != 0) {
        func_0x0c4c8ef0(*(int *)(param_1 + 0x2c),*(undefined4 *)(param_1 + 0x2a),0xe,0,8);
      }
      func_0x0c4c8090(param_1);
      iVar1 = func_0x0c4c79b0(*(undefined4 *)(param_1 + 0x24));
      uVar3 = *(undefined4 *)(param_1 + 0x24);
      if (param_3 == 1) {
        if (iVar1 < 0x165) {
          func_0x0c4c9188(uVar3,2,0,0xba - iVar1 / 2);
          func_0x0c4c9188(*(undefined4 *)(param_1 + 0x34),5,0,0xffffffec);
          return;
        }
      }
      else {
        if (param_3 == 2) {
          if (0xf4 < iVar1) {
            func_0x0c4c9188(uVar3,2,0,8);
            func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x24),0xe,0,
                            0x1c);
            func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x36),*(undefined4 *)(param_1 + 0x34),0xe,0,
                            0x10);
            goto LAB_0c409a62;
          }
          func_0x0c4c9188(uVar3,2,0,0x82 - iVar1 / 2);
          uVar3 = 0xffffff84;
          goto LAB_0c409882;
        }
        if (iVar1 < 0x1c5) {
          func_0x0c4c9188(uVar3,2,0,0xea - iVar1 / 2);
          if (param_3 != 3) {
            return;
          }
          func_0x0c4c9188(*(undefined4 *)(param_1 + 0x34),5,0,0xffffff84);
          func_0x0c4c9188(*(undefined4 *)(param_1 + 0x36),5,0,0xffffffec);
          func_0x0c4c9188(*(undefined4 *)(param_1 + 0x38),5,0,0x58);
          return;
        }
      }
      func_0x0c4c9188(uVar3,2,0,8);
      func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x24),0xe,0,0x1c);
LAB_0c409a62:
      func_0x0c4c93c0(param_1,0x1c,0);
      return;
    }
    func_0x0c4c9188(*(undefined4 *)(param_1 + 0x2a),9,0,0);
  }
  else if (param_2 == 4) {
    if (param_3 == 1) {
      func_0x0c4c9188(puVar7,2,0,0x27);
      iVar1 = *(int *)(param_1 + 0x28);
      if (iVar1 != 0) goto LAB_0c4098b2;
      func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x2a),*(undefined4 *)(param_1 + 0x26),0xe,0,0x10);
    }
    else {
      if (param_3 == 2) {
        func_0x0c4c9188(puVar7,2,0,10);
        iVar1 = *(int *)(param_1 + 0x28);
        puVar8 = *(ushort **)(param_1 + 0x26);
      }
      else {
        iVar1 = *(int *)(param_1 + 0x28);
        puVar8 = puVar7;
      }
      if (iVar1 != 0) goto LAB_0c4098b4;
      func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x2a),puVar8,0xe,0,0xfffffff9);
    }
    iVar1 = *(int *)(param_1 + 0x2c);
    if (iVar1 == 0) {
      func_0x0c4c8090(param_1);
      iVar1 = func_0x0c4c79b0(*(undefined4 *)(param_1 + 0x24));
      if (*(int *)(param_1 + 0x26) == 0) {
        iVar2 = 0;
      }
      else {
        iVar2 = func_0x0c4c79b0();
      }
      uVar3 = *(undefined4 *)(param_1 + 0x24);
      if (param_3 == 1) {
        func_0x0c4c9188(uVar3,2,0);
        func_0x0c4c9188(*(undefined4 *)(param_1 + 0x34),5,0,0xfffffff8);
        return;
      }
      if (param_3 == 2) {
        if (0x129 - iVar2 < iVar1) {
          func_0x0c4c9188(uVar3,2,0);
          func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x24),0xe,0,0x10
                         );
          func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x36),*(undefined4 *)(param_1 + 0x34),0xe,0,8);
          return;
        }
      }
      else if (0 < iVar1) {
        func_0x0c4c9188(uVar3,2,0);
        return;
      }
      func_0x0c4c9188(uVar3,2,0);
      uVar3 = 0xffffff90;
LAB_0c409882:
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x34),5,0,uVar3);
      func_0x0c4c9188(*(undefined4 *)(param_1 + 0x36),5,0,0xffffffec);
      return;
    }
LAB_0c409980:
    puVar7 = (ushort *)0xe;
    func_0x0c4c8ef0(iVar1,*(undefined4 *)(param_1 + 0x2a),0xe,0,0);
  }
  else {
    func_0x0c4c9188(puVar7,2,0,4);
    iVar1 = *(int *)(param_1 + 0x28);
    if (iVar1 == 0) {
      puVar7 = (ushort *)0xe;
      func_0x0c4c8ef0(*(undefined4 *)(param_1 + 0x2a),*(undefined4 *)(param_1 + 0x26),0xe,0,0x10);
      iVar1 = *(int *)(param_1 + 0x2c);
      if (iVar1 != 0) goto LAB_0c409980;
    }
    else {
LAB_0c4098b2:
      puVar8 = *(ushort **)(param_1 + 0x26);
LAB_0c4098b4:
      puVar7 = (ushort *)0xe;
      func_0x0c4c8ef0(iVar1,puVar8,0xe,0,0x18);
    }
  }
  func_0x0c4c8090(param_1);
  uVar10 = func_0x0c4c79b0(*(undefined4 *)(param_1 + 0x24));
  puVar5 = (ushort *)uVar10;
  bVar9 = param_2 == 8;
  puVar4 = &UNK_0c4098e0;
  puVar8 = puVar5;
  switch(param_2) {
  case 0:
  case 1:
  case 8:
    goto FUN_0c4c9916;
  case 2:
    goto FUN_0c4c9ace;
  case 3:
    puVar6 = (ushort *)~(uint)((ulonglong)uVar10 >> 0x20);
code_r0x0c4c9abc:
    puVar4 = (undefined *)0x20114400;
code_r0x0c4c9a70:
    do {
      puVar7 = (ushort *)((uint)puVar7 & 0xfffffffb);
      puVar8 = puVar6;
code_r0x0c4c9a74:
      if (puVar7 == (ushort *)0x49) {
        *(undefined4 *)(puVar4 + 0x10) = 0;
      }
      else {
        func_0x0c4c8980(*(undefined4 *)(puVar4 + 0x10),0,*(undefined4 *)(puVar4 + 0x14));
      }
      while( true ) {
        do {
          puVar6 = puVar8 + 8;
          if (puVar6 == puVar5) {
            return;
          }
          puVar7 = puVar8 + 10;
          puVar8 = puVar6;
        } while (*(int *)puVar7 == 0);
        puVar7 = (ushort *)(uint)*puVar6;
        if ((ushort *)(uint)*(ushort *)(param_2 + 8) == puVar7) {
          puVar4 = (undefined *)0x20114330;
          goto code_r0x0c4c9a70;
        }
        puVar4 = _FUN_0c4c9ab0;
        if ((ushort *)(uint)*(ushort *)(param_2 + 0x3c) == puVar7) goto code_r0x0c4c9a70;
        if ((ushort *)(uint)*(ushort *)(param_2 + 0x70) == puVar7) {
          puVar4 = (undefined *)0x20114398;
          goto code_r0x0c4c9a70;
        }
        if ((ushort *)(uint)*(ushort *)(param_2 + 0xa4) == puVar7) {
          puVar4 = (undefined *)0x201143cc;
          goto code_r0x0c4c9a70;
        }
        if ((ushort *)(uint)*(ushort *)(param_2 + 0xd8) == puVar7) goto code_r0x0c4c9abc;
        if ((ushort *)(uint)*(ushort *)(param_2 + 0x10c) == puVar7) break;
        FUN_0c130d20(4,0x2cbb3da4,param_3);
      }
      puVar4 = (undefined *)0x20114434;
    } while( true );
  case 4:
    puVar5[0xf] = (ushort)uVar10;
    param_2 = 0x200d491c;
    if ((iRam200d4920 != 0) && (puVar5 == (ushort *)(uint)uRam200d491c)) {
      if ((ushort *)(uint)uRam20114330 == puVar5) {
        iVar1 = 0x20114330;
      }
      else if ((ushort *)(uint)uRam20114364 == puVar5) {
        iVar1 = 0x20114364;
      }
      else if ((ushort *)(uint)uRam20114398 == puVar5) {
        iVar1 = 0x20114398;
      }
      else if ((ushort *)(uint)uRam201143cc == puVar5) {
        iVar1 = 0x201143cc;
      }
      else if ((ushort *)(uint)uRam20114400 == puVar5) {
        iVar1 = 0x20114400;
      }
      else {
        if ((ushort *)(uint)uRam20114434 != puVar5) {
          puVar8 = (ushort *)0x4;
          param_1 = puVar5;
          goto FUN_0c4c9a16;
        }
        iVar1 = 0x20114434;
      }
      if ((uRam200d491c & 0xfffffffb) == 0x49) {
        *(undefined4 *)(iVar1 + 0x10) = 0;
      }
      else {
        func_0x0c4c8980(*(undefined4 *)(iVar1 + 0x10),0,*(undefined4 *)(iVar1 + 0x14));
      }
    }
    break;
  case 5:
    puVar8 = (ushort *)((int)puVar5 << 8);
    goto code_r0x0c4c9a74;
  case 6:
    goto FUN_0c4c99b8;
  case 7:
FUN_0c4c9a16:
    puVar5 = param_1;
    FUN_0c130d20(puVar8,0x2cbb3da4,0x2cb7aa24,0x2cd278dc,puVar5);
    break;
  default:
    return;
  }
  if ((*(int *)(param_2 + 0x14) != 0) && (puVar5 == (ushort *)(uint)*(ushort *)(param_2 + 0x10))) {
    if ((ushort *)(uint)uRam20114330 == puVar5) {
      iVar1 = 0x20114330;
    }
    else if ((ushort *)(uint)uRam20114364 == puVar5) {
      iVar1 = 0x20114364;
    }
    else if ((ushort *)(uint)uRam20114398 == puVar5) {
      iVar1 = 0x20114398;
    }
    else if ((ushort *)(uint)uRam201143cc == puVar5) {
      iVar1 = 0x201143cc;
    }
    else if ((ushort *)(uint)uRam20114400 == puVar5) {
      iVar1 = 0x20114400;
    }
    else {
      if ((ushort *)(uint)uRam20114434 != puVar5) {
        FUN_0c130d20(4,0x2cbb3da4,0x2cb7aa24,0x2cd278dc,puVar5);
        goto code_r0x0c4c9866;
      }
      iVar1 = 0x20114434;
    }
    if ((*(ushort *)(param_2 + 0x10) & 0xfffffffb) == 0x49) {
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    else {
      func_0x0c4c8980(*(undefined4 *)(iVar1 + 0x10),0,*(undefined4 *)(iVar1 + 0x14));
    }
  }
code_r0x0c4c9866:
  if ((*(int *)(param_2 + 0x24) != 0) && (puVar5 == (ushort *)(uint)*(ushort *)(param_2 + 0x20))) {
    if ((ushort *)(uint)uRam20114330 == puVar5) {
      iVar1 = 0x20114330;
    }
    else if ((ushort *)(uint)uRam20114364 == puVar5) {
      iVar1 = 0x20114364;
    }
    else if ((ushort *)(uint)uRam20114398 == puVar5) {
      iVar1 = 0x20114398;
    }
    else if ((ushort *)(uint)uRam201143cc == puVar5) {
      iVar1 = 0x201143cc;
    }
    else if ((ushort *)(uint)uRam20114400 == puVar5) {
      iVar1 = 0x20114400;
    }
    else {
      if ((ushort *)(uint)uRam20114434 != puVar5) {
        FUN_0c130d20(4,0x2cbb3da4,0x2cb7aa24,0x2cd278dc,puVar5);
        goto code_r0x0c4c9870;
      }
      iVar1 = 0x20114434;
    }
    if ((*(ushort *)(param_2 + 0x20) & 0xfffffffb) == 0x49) {
      *(undefined4 *)(iVar1 + 0x10) = 0;
    }
    else {
      func_0x0c4c8980(*(undefined4 *)(iVar1 + 0x10),0,*(undefined4 *)(iVar1 + 0x14));
    }
  }
code_r0x0c4c9870:
  if ((*(int *)(param_2 + 0x34) != 0) &&
     (puVar7 = (ushort *)(uint)*(ushort *)(param_2 + 0x30), puVar5 == puVar7)) {
    puVar4 = (undefined *)0x20114328;
    if ((ushort *)(uint)uRam20114330 == puVar5) {
      puVar4 = (undefined *)0x20114330;
    }
    else if ((ushort *)(uint)uRam20114364 == puVar5) {
      puVar4 = (undefined *)0x20114364;
    }
    else if ((ushort *)(uint)uRam20114398 == puVar5) {
      puVar4 = (undefined *)0x20114398;
    }
    else if ((ushort *)(uint)uRam201143cc == puVar5) {
      puVar4 = (undefined *)0x201143cc;
    }
    else {
      bVar9 = (ushort *)(uint)uRam20114400 == puVar5;
      param_1 = puVar5;
FUN_0c4c99b8:
      puVar5 = param_1;
      if (bVar9) {
        puVar4 = puVar4 + 0xd8;
      }
      else {
        if ((ushort *)(uint)*(ushort *)(puVar4 + 0x10c) != param_1) {
          FUN_0c130d20(4,0x2cbb3da4,0x2cb7aa24,0x2cd278dc,param_1);
          goto code_r0x0c4c987c;
        }
        puVar4 = puVar4 + 0x10c;
      }
    }
    if (((uint)puVar7 & 0xfffffffb) == 0x49) {
      *(undefined4 *)(puVar4 + 0x10) = 0;
    }
    else {
      func_0x0c4c8980(*(undefined4 *)(puVar4 + 0x10),0,*(undefined4 *)(puVar4 + 0x14));
    }
  }
code_r0x0c4c987c:
  if ((*(int *)(param_2 + 0x44) != 0) &&
     (puVar7 = (ushort *)(uint)*(ushort *)(param_2 + 0x40), puVar5 == puVar7)) {
    puVar4 = (undefined *)0x20114328;
    if ((ushort *)(uint)uRam20114330 == puVar5) {
      puVar4 = (undefined *)0x20114330;
    }
    else if ((ushort *)(uint)uRam20114364 == puVar5) {
      puVar4 = (undefined *)0x20114364;
    }
    else if ((ushort *)(uint)uRam20114398 == puVar5) {
      puVar4 = (undefined *)0x20114398;
    }
    else {
      param_1 = puVar5;
      if ((ushort *)(uint)uRam201143cc == puVar5) {
        puVar4 = (undefined *)0x201143cc;
      }
      else {
FUN_0c4c9916:
        puVar5 = param_1;
        if ((ushort *)(uint)*(ushort *)(puVar4 + 0xd8) == puVar5) {
          puVar4 = puVar4 + 0xd8;
        }
        else {
          if ((ushort *)(uint)*(ushort *)(puVar4 + 0x10c) != puVar5) {
            FUN_0c130d20(4,0x2cbb3da4,0x2cb7aa24,0x2cd278dc,puVar5);
            goto code_r0x0c4c9888;
          }
          puVar4 = puVar4 + 0x10c;
        }
      }
    }
    if (((uint)puVar7 & 0xfffffffb) == 0x49) {
      *(undefined4 *)(puVar4 + 0x10) = 0;
    }
    else {
      func_0x0c4c8980(*(undefined4 *)(puVar4 + 0x10),0,*(undefined4 *)(puVar4 + 0x14));
    }
  }
code_r0x0c4c9888:
  if ((*(int *)(param_2 + 0x54) != 0) && ((ushort *)(uint)*(ushort *)(param_2 + 0x50) == puVar5)) {
    if ((ushort *)(uint)uRam20114330 == puVar5) {
      puVar4 = (undefined *)0x20114330;
    }
    else if ((ushort *)(uint)uRam20114364 == puVar5) {
      puVar4 = (undefined *)0x20114364;
    }
    else if ((ushort *)(uint)uRam20114398 == puVar5) {
      puVar4 = (undefined *)0x20114398;
    }
    else if ((ushort *)(uint)uRam201143cc == puVar5) {
      puVar4 = (undefined *)0x201143cc;
    }
    else if ((ushort *)(uint)uRam20114400 == puVar5) {
      puVar4 = (undefined *)0x20114400;
    }
    else {
      if ((ushort *)(uint)uRam20114434 != puVar5) {
        FUN_0c130d20(4,0x2cbb3da4,0x2cb7aa24,0x2cd278dc,puVar5);
        return;
      }
      puVar4 = (undefined *)0x20114434;
    }
    if (((uint)puVar5 & 0xfffffffb) == 0x49) {
      *(undefined4 *)(puVar4 + 0x10) = 0;
    }
    else {
FUN_0c4c9ace:
      func_0x0c4c8980(*(undefined4 *)(puVar4 + 0x10),0,*(undefined4 *)(puVar4 + 0x14));
    }
  }
  return;
}


