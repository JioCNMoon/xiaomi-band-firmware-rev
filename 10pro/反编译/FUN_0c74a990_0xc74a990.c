// FUN_0c74a990 @ 0xc74a990  (thumb)

undefined4 FUN_0c74a990(undefined4 param_1,int param_2)

{
  undefined1 uVar1;
  ushort uVar2;
  char cVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  undefined2 *puVar6;
  int iVar7;
  undefined1 *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  uint uVar12;
  undefined1 *puVar13;
  int iVar14;
  int iVar15;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  
  uStack_34 = uRam2cc8112c;
  uStack_30 = uRam2cc81130;
  uStack_2c = (undefined2)uRam2cc81134;
  FUN_0c72a26c(0x18,0x2cd9fce4);
  uVar4 = FUN_0c74a684(*(undefined4 *)(param_2 + 4),0x1124,0x101,0,param_1);
  FUN_0c72a26c(0x18,0x2cd9fcb4);
  puVar5 = (undefined4 *)FUN_0c748244(uVar4,4,0,0xf,0);
  FUN_0c72a26c(0x18,0x2cd9fc94);
  puVar5[1] = 0x9000119;
  puVar5[2] = 0x3351100;
  *(undefined2 *)(puVar5 + 3) = 0x19;
  *puVar5 = 0x6350d35;
  *(undefined1 *)((int)puVar5 + 0xe) = 0x11;
  FUN_0c72a308(0x18,0x2cd9fc94);
  FUN_0c72a308(0x18,0x2cd9fcb4);
  FUN_0c72a26c(0x18,0x2cd9fc5c);
  puVar6 = (undefined2 *)FUN_0c748244(uVar4,0xd,0,0x11,0);
  *puVar6 = 0xf35;
  FUN_0c72a26c(0x18,0x2cd9fc94);
  *(undefined4 *)(puVar6 + 3) = 0x9000119;
  puVar6[7] = 0x19;
  *(undefined4 *)(puVar6 + 5) = 0x3351300;
  *(undefined4 *)(puVar6 + 1) = 0x6350d35;
  *(undefined1 *)(puVar6 + 8) = 0x11;
  FUN_0c72a308(0x18,0x2cd9fc94);
  FUN_0c72a308(0x18,0x2cd9fc5c);
  FUN_0c7483f0(uVar4,0x201,1,*(undefined2 *)(param_2 + 10));
  FUN_0c748364(uVar4,0x202,1,*(undefined1 *)(param_2 + 0xc));
  FUN_0c748364(uVar4,0x203,1,*(undefined1 *)(param_2 + 0xd));
  FUN_0c748364(uVar4,0x204,5,*(ushort *)(param_2 + 2) & 1);
  FUN_0c748364(uVar4,0x205,5,((uint)*(ushort *)(param_2 + 2) << 0x1e) >> 0x1f);
  uVar2 = *(ushort *)(param_2 + 0x16);
  uVar12 = (uint)uVar2;
  puVar13 = (undefined1 *)(param_2 + 0x18);
  FUN_0c72a26c(0x18,0x2cd9fc34);
  if (uVar12 == 0) {
    puVar6 = (undefined2 *)FUN_0c748244(uVar4,0x206,0,3,0);
    *(char *)(puVar6 + 1) = (char)uVar2;
    *puVar6 = 0x36;
  }
  else {
    uVar11 = (uint)*(ushort *)(param_2 + 0x19);
    uVar10 = uVar11 + 3;
    if (uVar10 <= uVar12) {
      iVar14 = 0;
      do {
        iVar7 = iVar14 + 5;
        if (uVar11 < 0xfc) {
          iVar7 = iVar14 + 4;
LAB_0c74aae8:
          iVar14 = (uVar11 + 2 & 0xffff) + iVar7;
        }
        else {
          if (uVar11 < 0x100) goto LAB_0c74aae8;
          iVar14 = (uVar11 + 3 & 0xffff) + iVar7;
        }
        if (uVar12 <= uVar10) {
          puVar8 = (undefined1 *)FUN_0c748244(uVar4,0x206,0,iVar14 + 3U & 0xffff,0);
          puVar8[2] = (char)iVar14;
          *puVar8 = 0x36;
          puVar8[1] = (char)((uint)iVar14 >> 8);
          puVar8 = puVar8 + 3;
          goto LAB_0c74abc0;
        }
        uVar11 = (uint)(byte)puVar13[uVar10 + 1] + (uint)(byte)puVar13[uVar10 + 2] * 0x100 & 0xffff;
        uVar10 = uVar11 + uVar10 + 3;
      } while (uVar10 <= uVar12);
    }
  }
  goto LAB_0c74abfa;
LAB_0c74abc0:
  do {
    uVar2 = *(ushort *)(puVar13 + 1);
    uVar10 = (uint)uVar2;
    cVar3 = (char)uVar2;
    if (uVar10 < 0xfc) {
      iVar14 = 4;
      *puVar8 = 0x35;
      puVar8[1] = cVar3 + '\x04';
      puVar8[2] = 8;
      iVar9 = 6;
      puVar8[3] = *puVar13;
      iVar7 = 5;
      iVar15 = 2;
LAB_0c74ab96:
      puVar8[iVar14] = 0x25;
      puVar8[iVar7] = puVar13[1];
      func_0x0c4c8db0(puVar8 + iVar9,puVar13 + 3,uVar10);
      iVar15 = iVar15 + uVar10 + 4;
    }
    else {
      *puVar8 = 0x36;
      if (uVar10 < 0x100) {
        puVar8[1] = 1;
        puVar8[3] = 8;
        puVar8[2] = cVar3 + '\x04';
        iVar7 = 6;
        puVar8[4] = *puVar13;
        iVar14 = 5;
        iVar9 = 7;
        iVar15 = 3;
        goto LAB_0c74ab96;
      }
      puVar8[2] = (char)(uVar10 + 5);
      puVar8[1] = (char)(uVar10 + 5 >> 8);
      puVar8[3] = 8;
      uVar1 = *puVar13;
      puVar8[5] = 0x26;
      puVar8[4] = uVar1;
      puVar8[6] = (char)(uVar2 >> 8);
      puVar8[7] = cVar3;
      func_0x0c4c8db0(puVar8 + 8,puVar13 + 3,uVar10);
      iVar15 = uVar10 + 8;
    }
    puVar8 = puVar8 + iVar15;
    uVar12 = (uVar12 - uVar10) - 3;
    puVar13 = puVar13 + uVar10 + 3;
  } while (uVar12 != 0);
LAB_0c74abfa:
  FUN_0c72a308(0x18,0x2cd9fc34);
  FUN_0c748244(uVar4,0x207,0,10,&uStack_34);
  uVar12 = (uint)*(ushort *)(param_2 + 2);
  if ((int)(uVar12 << 0x1b) < 0) {
    FUN_0c748364(uVar4,0x209,5,1);
    uVar12 = (uint)*(ushort *)(param_2 + 2);
  }
  if ((int)(uVar12 << 0x1a) < 0) {
    FUN_0c748364(uVar4,0x20a,5,1);
    uVar12 = (uint)*(ushort *)(param_2 + 2);
  }
  if ((int)(uVar12 << 0x18) < 0) {
    FUN_0c7483f0(uVar4,0x20c,1,*(undefined2 *)(param_2 + 0xe));
    uVar12 = (uint)*(ushort *)(param_2 + 2);
  }
  if ((int)(uVar12 << 0x17) < 0) {
    FUN_0c748364(uVar4,0x20d,5,1);
    uVar12 = (uint)*(ushort *)(param_2 + 2);
  }
  FUN_0c748364(uVar4,0x20e,5,(uVar12 << 0x1d) >> 0x1f);
  uVar12 = (uint)*(ushort *)(param_2 + 2);
  if ((int)(uVar12 << 0x16) < 0) {
    FUN_0c7483f0(uVar4,0x20f,1,*(undefined2 *)(param_2 + 0x12));
    uVar12 = (uint)*(ushort *)(param_2 + 2);
  }
  if ((int)(uVar12 << 0x15) < 0) {
    FUN_0c7483f0(uVar4,0x210,1,*(undefined2 *)(param_2 + 0x14));
  }
  uVar4 = FUN_0c748648(uVar4);
  *(undefined4 *)(param_2 + 4) = uVar4;
  FUN_0c72a308(0x18,0x2cd9fce4);
  return 1;
}


