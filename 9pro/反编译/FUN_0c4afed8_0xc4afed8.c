// FUN_0c4afed8 @ 0xc4afed8  (thumb)

int FUN_0c4afed8(uint param_1,int *param_2,uint param_3,undefined1 *param_4,uint *param_5,
                undefined4 *param_6,byte param_7,uint param_8)

{
  undefined1 uVar1;
  short sVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined1 *puVar5;
  char cVar6;
  undefined1 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  byte bVar11;
  uint uVar12;
  int iVar14;
  bool bVar15;
  undefined1 *puStack_74;
  uint uStack_70;
  uint uStack_6c;
  undefined1 auStack_54 [16];
  undefined1 auStack_44 [2];
  short sStack_42;
  byte bStack_3e;
  undefined1 uStack_3d;
  undefined1 uStack_3c;
  undefined1 uStack_3b;
  int iStack_34;
  undefined *puStack_30;
  undefined *puStack_2c;
  uint uVar13;
  
  uVar8 = (uint)param_7;
  uVar3 = param_1;
  if (param_1 < 4) goto LAB_0c4aff0a;
  func_0x0c434630(0x11,0x2c7acffa,param_1);
  uVar4 = 0x407;
  param_5 = (uint *)0x2c7ad00e;
LAB_0c4aff04:
  while( true ) {
    while( true ) {
      uVar3 = FUN_0c064b8a(0x2c7ad34b,uVar4);
LAB_0c4aff0a:
      if (*(char *)(uVar3 * 0xc + 0x2c7ad3c4) != 'N') break;
      func_0x0c434630(0x11,0x2c7ad023,param_1);
      uVar4 = 0x408;
      param_5 = (uint *)0x2c7ad040;
    }
    iVar9 = *(int *)(uVar3 * 0xc + 0x2c7ad3c0);
    if (*(int *)(iVar9 + 0x48) << 0x1f < 0) break;
    func_0x0c434630(0x11,0x2c7ad05d,param_1);
    uVar4 = 0x409;
    param_5 = (uint *)0x2c7ad07b;
  }
  if (param_3 == 0) {
    return -1;
  }
  if (0xffe < param_8 - 1) {
    return -2;
  }
  iVar14 = *param_2;
  uVar3 = param_2[1];
  if (iVar14 == 0) {
    return -3;
  }
  if (uVar3 == 0) {
    return -4;
  }
  if (uVar8 == 2) {
    uVar10 = ((param_8 + uVar3) - 1) / param_8;
    if (uVar10 == 1) {
      uVar10 = 2;
    }
    param_8 = (uVar10 + (uVar3 - 1)) / uVar10;
    if (CARRY4(uVar10,uVar3 - 1)) {
      return -7;
    }
  }
  else if (uVar8 == 3) {
    uVar10 = param_3 * (((param_8 + uVar3) - 1) / param_8);
  }
  else if (uVar8 == 1) {
    uVar10 = (((param_8 - 1) + (uVar3 >> 1)) / param_8) * 2;
    param_8 = uVar3 / uVar10;
    if (uVar3 != uVar10 * param_8) {
      return -5;
    }
    if (uVar3 < uVar10) {
      return -6;
    }
  }
  else {
    uVar10 = ((param_8 + uVar3) - 1) / param_8;
  }
  if (param_4 == (undefined1 *)0x0) {
    if (param_5 != (uint *)0x0) {
      if (uVar10 == 1) {
        uVar10 = 0;
      }
      *param_5 = uVar10;
      return 0;
    }
    if (1 < uVar10) {
      return -0xb;
    }
    param_4 = auStack_54;
  }
  else {
    if (uVar10 < 2) {
      param_4 = auStack_54;
      if (param_5 == (uint *)0x0) goto LAB_0c4afffc;
      uVar12 = 0;
    }
    else {
      if (param_5 == (uint *)0x0) {
        return -0xb;
      }
      uVar12 = uVar10;
      if (*param_5 < uVar10) {
        return -0xc;
      }
    }
    *param_5 = uVar12;
  }
LAB_0c4afffc:
  if (*(char *)(param_1 + 0x200eaec8) != -1) {
    return 1;
  }
  uVar1 = *(undefined1 *)(param_1 * 0xc + 0x2c7ad3c7);
  uVar12 = *(int *)(iVar9 + 0x34) << 0x1a;
  uVar13 = uVar12 >> 0x1d;
  bVar11 = (byte)(uVar12 >> 0x1d);
  if (uVar13 != 1) {
    bVar11 = (uVar13 == 2) << 1;
  }
  func_0x0c4349c0(auStack_44,0,0x1c);
  uStack_3d = 4;
  puStack_30 = &UNK_0c5302e5;
  uStack_3c = 2;
  sVar2 = (short)uVar3;
  sStack_42 = sVar2;
  bStack_3e = bVar11;
  uStack_3b = uVar1;
  iStack_34 = iVar14;
  if (param_6 == (undefined4 *)0x0) {
    if (-1 < *(int *)(iVar9 + 0x38) << 0x19) goto LAB_0c4b006a;
    func_0x0c434630(0x11,0x2c7ad0a9,0x2c7ad34b);
    uVar4 = 0x480;
    param_5 = (uint *)0x2c7ad0e8;
    goto LAB_0c4aff04;
  }
  puStack_2c = &UNK_0c52fe19;
LAB_0c4b006a:
  if (uVar10 == 1) {
    iVar14 = FUN_0c4aca64(param_4,auStack_44,0);
    if (iVar14 != 0) {
      return 2;
    }
    goto LAB_0c4b007c;
  }
  if (uVar8 == 3) {
    uVar12 = param_2[1];
    puStack_74 = (undefined1 *)0x0;
    puVar5 = param_4;
    uVar8 = 0;
    for (uStack_6c = 0; uStack_6c < uVar10 - 1; uStack_6c = uStack_6c + 1) {
      if ((*(char *)((int)param_2 + uVar8 * 0xc + 9) != '\0') && (puStack_74 == (undefined1 *)0x0))
      {
        puStack_74 = puVar5;
      }
      uStack_70 = uVar12;
      if (param_8 < uVar12) {
        uStack_70 = param_8;
      }
      if (param_8 < uVar12) {
        uVar7 = 0;
      }
      else {
        uVar7 = (undefined1)param_2[uVar8 * 3 + 2];
      }
      sStack_42 = (short)uStack_70;
      iVar14 = FUN_0c4aca64(puVar5,auStack_44,puVar5 + 0x10,uVar7);
      if (iVar14 != 0) goto LAB_0c4b022c;
      uVar12 = uVar12 - uStack_70;
      if (uVar12 == 0) {
        uVar13 = uVar8 + 1;
        if (param_3 <= uVar13) {
          cVar6 = '\x02';
          goto LAB_0c4b0148;
        }
        iStack_34 = param_2[uVar8 * 3 + 3];
        uVar12 = param_2[uVar8 * 3 + 4];
      }
      else {
        iStack_34 = iStack_34 + uStack_70;
        uVar13 = uVar8;
      }
      puVar5 = puVar5 + 0x10;
      uVar8 = uVar13;
    }
    sStack_42 = (short)uVar12;
    iVar14 = FUN_0c4aca64(puVar5,auStack_44,puStack_74);
    if (iVar14 == 0) {
      cVar6 = '\0';
    }
    else {
      cVar6 = '\x03';
    }
  }
  else {
    puVar5 = param_4;
    for (uVar12 = 0; uVar12 < uVar10 - 1; uVar12 = uVar12 + 1) {
      if (uVar8 == 1) {
        bVar15 = uVar12 == (uVar10 >> 1) - 1;
      }
      else {
        bVar15 = uVar8 == 2;
      }
      sStack_42 = (short)param_8;
      iVar14 = FUN_0c4aca64(puVar5,auStack_44,puVar5 + 0x10,bVar15);
      if (iVar14 != 0) goto LAB_0c4b022c;
      iStack_34 = iStack_34 + param_8;
      puVar5 = puVar5 + 0x10;
    }
    puVar5 = param_4;
    if (1 < uVar8 - 1) {
      puVar5 = (undefined1 *)0x0;
    }
    sStack_42 = sVar2 - (short)uVar12 * (short)param_8;
    iVar14 = FUN_0c4aca64(param_4 + uVar12 * 0x10,auStack_44,puVar5,1);
    if (iVar14 != 0) {
      iVar14 = 1;
    }
    cVar6 = (char)(iVar14 << 1);
  }
LAB_0c4b0148:
  if (cVar6 != '\0') {
    return 2;
  }
LAB_0c4b007c:
  uVar4 = func_0x0c4349d0();
  if (*(char *)(param_1 + 0x200eaec8) == -1) {
    iVar14 = file_upload_suspend_callback(uVar1,0);
    auStack_44[0] = (undefined1)iVar14;
    if (iVar14 == 0xff) {
      func_0x0c4347c8(uVar4);
      iVar9 = 4;
    }
    else {
      *(undefined1 *)(param_1 + 0x200eaec8) = auStack_44[0];
      *(byte *)(param_1 + 0x200eaecc) = param_7;
      *(uint *)(param_1 * 4 + 0x200eaed0) = uVar3;
      if (param_6 != (undefined4 *)0x0) {
        *(undefined4 *)(param_1 * 4 + 0x200eaee0) = *param_6;
      }
      *(undefined4 *)(iVar9 + 0x44) = 0x40;
      iVar9 = FUN_0c4ace74(param_4,auStack_44);
      if (iVar9 != 0) {
        FUN_0c4ad11c(*(undefined1 *)(param_1 + 0x200eaec8));
        iVar9 = 5;
        *(undefined1 *)(param_1 + 0x200eaec8) = 0xff;
      }
      func_0x0c4347c8(uVar4);
    }
  }
  else {
    func_0x0c4347c8();
    iVar9 = 3;
  }
  return iVar9;
LAB_0c4b022c:
  cVar6 = '\x01';
  goto LAB_0c4b0148;
}


