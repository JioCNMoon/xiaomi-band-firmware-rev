// FUN_0c7aa4c4 @ 0xc7aa4c4  (thumb)

undefined1 * FUN_0c7aa4c4(uint param_1)

{
  int iVar1;
  char *pcVar2;
  byte *pbVar3;
  undefined4 uVar4;
  undefined1 uVar5;
  undefined1 uVar6;
  byte bVar7;
  undefined2 uVar8;
  int iVar9;
  char *pcVar10;
  undefined1 *puVar11;
  undefined4 uVar12;
  int iVar13;
  undefined1 *puVar14;
  char cVar15;
  uint uVar16;
  undefined1 *puVar17;
  byte bVar18;
  undefined1 *puVar19;
  bool bVar20;
  uint uStack_7c;
  undefined4 uStack_6c;
  char acStack_68 [68];
  
  pbVar3 = pbRam20111f44;
  if (pbRam20111f44 == (byte *)0x0) {
    return (undefined1 *)0x0;
  }
  if (10 < param_1) {
    return (undefined1 *)0x0;
  }
  if (*pbRam20111f44 == 0) {
    return (undefined1 *)0x0;
  }
  uVar16 = 0;
  while (pbRam20111f44[uVar16 * 4 + 3] != param_1) {
    uVar16 = uVar16 + 1;
    if (*pbRam20111f44 == uVar16) {
      return (undefined1 *)0x0;
    }
  }
  iVar1 = uVar16 * 4;
  func_0x0c596e18(acStack_68,0,0x40);
  FUN_0ca46938(acStack_68,0x40,0x2cc91378,0x2cc9a4bc,pbVar3[uVar16 * 4 + 2],pbVar3[iVar1 + 3],
               *(ushort *)(pbVar3 + iVar1 + 4) / 0x3c);
  if (acStack_68[0] == '\0') {
    return (undefined1 *)0x0;
  }
  uStack_6c = 0;
  iVar9 = FUN_0c76a418(acStack_68,&uStack_6c);
  uVar4 = uStack_6c;
  if (iVar9 == 0) {
    return (undefined1 *)0x0;
  }
  pcVar10 = (char *)FUN_0c76a5e8(iVar9,uStack_6c,0);
  if (pcVar10 != (char *)0x0) {
    puVar19 = (undefined1 *)0x0;
    bVar18 = 0;
    uStack_7c = 0;
LAB_0c7aa588:
    if (bVar18 != 1) {
      if (bVar18 < 3) goto LAB_0c7aa572;
      puVar11 = (undefined1 *)FUN_0ca4edf8(pcVar10,0x2c);
      if ((uStack_7c < (byte)puVar19[8]) &&
         (puVar17 = puVar19 + uStack_7c * 0x14 + 0xc, *pcVar10 != '\0')) {
        bVar20 = false;
        cVar15 = '\x01';
        do {
          if (puVar11 != (undefined1 *)0x0) {
            *puVar11 = 0;
          }
          switch(cVar15) {
          case '\x01':
            uVar6 = FUN_0ca48520(pcVar10,0,10);
            *puVar17 = uVar6;
            break;
          case '\x02':
            uVar8 = FUN_0ca48520(pcVar10,0,10);
            *(undefined2 *)(puVar17 + 2) = uVar8;
            break;
          case '\x03':
            uVar6 = FUN_0ca48520(pcVar10,0,10);
            puVar17[0x10] = uVar6;
            break;
          case '\x04':
            uVar6 = FUN_0ca48520(pcVar10,0,10);
            puVar17[1] = uVar6;
            break;
          case '\x05':
            uVar12 = FUN_0ca48520(pcVar10,0,10);
            *(undefined4 *)(puVar17 + 4) = uVar12;
            break;
          default:
            if (bVar20) {
              *puVar11 = 0x2c;
              puVar11 = (undefined1 *)FUN_0ca4edf8(pcVar10,0x2e);
              if (*pcVar10 != '\0') {
                cVar15 = '\x01';
                goto joined_r0x0c7aa80e;
              }
              goto LAB_0c7aa6b2;
            }
          }
          iVar13 = func_0x0c597140(pcVar10,0x2cc9a4f8);
          cVar15 = cVar15 + '\x01';
          if (iVar13 == 0) {
            bVar20 = true;
          }
          if (puVar11 == (undefined1 *)0x0) break;
          pcVar10 = puVar11 + 1;
          puVar14 = (undefined1 *)FUN_0ca4edf8(pcVar10,0x2c);
          pcVar2 = puVar11 + 1;
          puVar11 = puVar14;
        } while (*pcVar2 != '\0');
      }
      goto LAB_0c7aa6b2;
    }
    puVar11 = (undefined1 *)FUN_0ca4edf8(pcVar10,0x2c);
    if (*pcVar10 != '\0') {
      puVar19 = (undefined1 *)0x0;
      cVar15 = '\0';
      uVar6 = 0;
      do {
        if (puVar11 != (undefined1 *)0x0) {
          *puVar11 = 0;
        }
        if (cVar15 == '\0') {
          uVar6 = FUN_0ca48520(pcVar10,0,10);
        }
        else if (cVar15 == '\x01') {
          bVar7 = FUN_0ca48520(pcVar10,0,10);
          iVar13 = (uint)bVar7 * 0x1c + 0xc;
          puVar19 = (undefined1 *)FUN_0ca57fd4(iVar13);
          if (puVar19 == (undefined1 *)0x0) {
            FUN_0ca4ef40(3,0,0x2cc8c1f0,0x2cc9a444,0x2cde3f7c,iVar13);
            goto LAB_0c7aa79a;
          }
          func_0x0c596e18(puVar19,0,iVar13);
          puVar19[8] = bVar7;
          *puVar19 = uVar6;
        }
        else if (cVar15 == '\x02') {
          uVar5 = FUN_0ca48520(pcVar10,0,10);
          puVar19[1] = uVar5;
        }
        if (puVar11 == (undefined1 *)0x0) break;
        pcVar10 = puVar11 + 1;
        puVar17 = (undefined1 *)FUN_0ca4edf8(pcVar10,0x2c);
        pcVar2 = puVar11 + 1;
        cVar15 = cVar15 + '\x01';
        puVar11 = puVar17;
      } while (*pcVar2 != '\0');
      if (puVar19 != (undefined1 *)0x0) {
        *(int *)(puVar19 + 4) = iVar9;
        goto LAB_0c7aa572;
      }
    }
  }
LAB_0c7aa79a:
  FUN_0ca57f88(iVar9);
  return (undefined1 *)0x0;
  while( true ) {
    *puVar11 = 0;
    if (cVar15 == '\x01') {
      *(char **)(puVar17 + 8) = pcVar10;
      FUN_0ca4ef40(6,0,0x2cc9a500,0x2cc9a444,0x2cde3f6c,pcVar10);
      cVar15 = '\x02';
    }
    else {
      bVar20 = cVar15 == '\x02';
      cVar15 = cVar15 + '\x01';
      if (bVar20) goto LAB_0c7aa830;
    }
    pcVar10 = puVar11 + 1;
    puVar14 = (undefined1 *)FUN_0ca4edf8(pcVar10,0x2e);
    pcVar2 = puVar11 + 1;
    puVar11 = puVar14;
    if (*pcVar2 == '\0') break;
joined_r0x0c7aa80e:
    if (puVar11 == (undefined1 *)0x0) {
      if (cVar15 == '\x01') {
        *(char **)(puVar17 + 8) = pcVar10;
        FUN_0ca4ef40(6,0,0x2cc9a500,0x2cc9a444,0x2cde3f6c,pcVar10);
      }
      else if (cVar15 == '\x02') {
LAB_0c7aa830:
        *(char **)(puVar17 + 0xc) = pcVar10;
        FUN_0ca4ef40(6,0,0x2cc9a4d4,0x2cc9a444,0x2cde3f6c,pcVar10);
      }
      break;
    }
  }
LAB_0c7aa6b2:
  uStack_7c = uStack_7c + 1 & 0xff;
LAB_0c7aa572:
  bVar18 = bVar18 + 1;
  pcVar10 = (char *)FUN_0c76a5e8(iVar9,uVar4,bVar18);
  if (pcVar10 == (char *)0x0) goto LAB_0c7aa76e;
  goto LAB_0c7aa588;
LAB_0c7aa76e:
  if (puVar19 != (undefined1 *)0x0) {
    *(undefined2 *)(puVar19 + 2) = *(undefined2 *)(pbVar3 + iVar1 + 4);
    return puVar19;
  }
  goto LAB_0c7aa79a;
}


