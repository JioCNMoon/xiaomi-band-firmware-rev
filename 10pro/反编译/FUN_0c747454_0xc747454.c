// FUN_0c747454 @ 0xc747454  (thumb)

int FUN_0c747454(int param_1,int *param_2)

{
  undefined1 *puVar1;
  ushort uVar2;
  short sVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  undefined1 *puVar8;
  undefined1 *puVar9;
  undefined1 uVar10;
  undefined4 uVar11;
  int iVar12;
  ushort *puVar13;
  undefined4 uVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  ushort *puVar18;
  byte bStack_31;
  undefined1 auStack_30 [4];
  int iStack_2c;
  
  puVar4 = (undefined4 *)ctrl_data_init(0x1c);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  puVar4[4] = 0;
  puVar4[5] = 0;
  puVar4[6] = 0;
  iVar5 = FUN_0c747018(param_2,auStack_30,&bStack_31);
  if (iVar5 != 0) goto LAB_0c747498;
  if (1 < (bStack_31 >> 3) - 6) {
LAB_0c747494:
    iVar5 = 3;
    goto LAB_0c747498;
  }
  *param_2 = iStack_2c;
  iVar5 = FUN_0c747124(auStack_30,puVar4);
  if (iVar5 != 0) goto LAB_0c747498;
  iVar5 = FUN_0c72abc8(puVar4);
  puVar13 = (ushort *)*param_2;
  if (((ushort *)param_2[1] <= puVar13) || (param_2[1] - (int)puVar13 == 1)) {
    iVar5 = 4;
    goto LAB_0c747498;
  }
  if ((0xb < iVar5 - 1U) ||
     (uVar2 = *puVar13, *(ushort *)(puVar4 + 2) = (ushort)((uVar2 & 0xff) << 8) | uVar2 >> 8,
     uVar2 == 0)) goto LAB_0c747494;
  *param_2 = *param_2 + 2;
  iVar5 = FUN_0c7470d0(param_2,(int)puVar4 + 10);
  if (iVar5 != 0) goto LAB_0c747498;
  puVar13 = (ushort *)ctrl_data_init(0x20);
  func_0x0c4c8980(puVar13,0,0x20);
  uVar6 = *(undefined4 *)((int)puVar4 + 0xe);
  uVar11 = *(undefined4 *)((int)puVar4 + 0x12);
  uVar14 = *(undefined4 *)((int)puVar4 + 0x16);
  *(undefined4 *)(puVar13 + 6) = *(undefined4 *)((int)puVar4 + 10);
  *(undefined4 *)(puVar13 + 8) = uVar6;
  *(undefined4 *)(puVar13 + 10) = uVar11;
  *(undefined4 *)(puVar13 + 0xc) = uVar14;
  puVar18 = puVar13 + 2;
  *(undefined1 *)(puVar13 + 0xe) = *(undefined1 *)((int)puVar4 + 0x1a);
  FUN_0c747248(puVar4,puVar18,*(undefined2 *)(puVar4 + 2));
  uVar2 = FUN_0c72abc8(puVar18);
  uVar7 = (uint)uVar2;
  *puVar13 = uVar2;
  uVar16 = *(ushort *)(param_1 + 0x1e) - 10;
  if ((char)puVar13[6] == '\0') {
    uVar17 = 0;
LAB_0c747582:
    if ((uVar16 & 0xffff) < (uVar7 & 0x3fff) << 2) {
      uVar7 = (*(ushort *)(param_1 + 0x1e) - 0xc) * 0x10000;
      uVar2 = (ushort)(uVar7 >> 0x12);
      iVar12 = uVar17 + (uVar7 >> 0x12);
      *(char *)(puVar13 + 7) = (char)iVar12;
      *(char *)((int)puVar13 + 0xd) = (char)((uint)iVar12 >> 8);
      uVar10 = 2;
    }
    else {
      uVar10 = 0;
      uVar2 = (ushort)uVar7 & 0x3fff;
    }
    puVar13[1] = uVar2;
    *(undefined1 *)(puVar13 + 6) = uVar10;
    if (uVar17 == 0) {
      uVar17 = 0;
    }
    else {
      do {
        iVar12 = FUN_0c72acd0(puVar18);
        if (iVar12 == 0) {
          sVar3 = FUN_0c72abc8(puVar18);
          uVar17 = 5;
          sVar3 = sVar3 - puVar13[1];
          if (sVar3 == 0) goto LAB_0c747600;
          goto LAB_0c7475f6;
        }
        uVar17 = uVar17 - 1 & 0xffff;
        status_init(iVar12 + -8);
      } while (uVar17 != 0);
    }
    sVar3 = FUN_0c72abc8(puVar18);
    uVar2 = puVar13[1];
    sVar3 = sVar3 - uVar2;
    if (sVar3 != 0) {
LAB_0c7475f6:
      do {
        iVar12 = FUN_0c72acfc(puVar18);
        if (iVar12 == 0) goto LAB_0c747600;
        sVar3 = sVar3 + -1;
        status_init(iVar12 + -8);
      } while (sVar3 != 0);
      if (uVar17 != 0) goto LAB_0c747600;
      uVar2 = puVar13[1];
    }
    puVar8 = (undefined1 *)
             FUN_0c746f78(3,*(undefined2 *)(param_1 + 0x22),(ushort)(byte)puVar13[6] + uVar2 * 4 + 5
                         );
    *puVar8 = (char)(*puVar13 >> 8);
    puVar8[1] = (char)*puVar13;
    puVar8[2] = (char)(puVar13[1] >> 8);
    puVar8[3] = (char)puVar13[1];
    puVar15 = *(undefined4 **)(puVar13 + 2);
    puVar1 = puVar8 + 8;
    if (puVar15 == (undefined4 *)0x0) {
      puVar9 = puVar8 + 4;
    }
    else {
      do {
        puVar9 = puVar1;
        puVar9[-4] = *(undefined1 *)((int)puVar15 + 3);
        puVar9[-3] = (char)*(undefined2 *)((int)puVar15 + 2);
        puVar9[-2] = (char)((uint)*puVar15 >> 8);
        puVar9[-1] = (char)*puVar15;
        puVar15 = (undefined4 *)puVar15[-2];
        puVar1 = puVar9 + 4;
      } while (puVar15 != (undefined4 *)0x0);
    }
    FUN_0c7470b8(puVar9,puVar13 + 6);
    FUN_0c746f68(puVar8,param_1);
    reset_setting(puVar18);
    status_init(puVar13);
  }
  else {
    if (((char)puVar13[6] == '\x02') &&
       (uVar17 = (*(ushort *)((int)puVar13 + 0xd) & 0xff) << 8 |
                 (uint)(*(ushort *)((int)puVar13 + 0xd) >> 8), uVar17 < uVar7)) {
      uVar7 = uVar7 - uVar17 & 0xffff;
      goto LAB_0c747582;
    }
    puVar13[1] = (ushort)uVar16;
LAB_0c747600:
    reset_setting(puVar18);
    status_init(puVar13);
    iVar5 = 5;
  }
LAB_0c747498:
  reset_setting(puVar4);
  status_init(puVar4);
  return iVar5;
}


