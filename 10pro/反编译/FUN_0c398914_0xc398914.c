// FUN_0c398914 @ 0xc398914  (thumb)

void FUN_0c398914(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  uint uVar5;
  ushort *puVar6;
  uint *puVar7;
  undefined4 uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined4 uStack_174;
  undefined4 uStack_170;
  int iStack_16c;
  undefined1 auStack_168 [12];
  uint uStack_15c;
  byte bStack_158;
  undefined1 uStack_157;
  undefined1 auStack_128 [260];
  
  uVar9 = 0;
  puVar6 = *(ushort **)(param_2 + 0x10);
  uVar11 = (uint)*puVar6;
  uVar10 = uVar11 / 7 + (uVar11 - uVar11 / 7 >> 1) >> 2;
  uStack_170 = 0;
  iStack_16c = 0;
  uStack_174 = 0;
  FUN_0c130d20(7,0x2cb77184,0x2cb767a4,uVar10);
  if (6 < uVar11) {
    puVar7 = (uint *)(puVar6 + 1);
    do {
      while( true ) {
        FUN_0c36eff4(puVar7,&uStack_174);
        FUN_0c3987e8(param_1 + 0x5c,&uStack_174);
        bVar1 = *(byte *)((int)puVar7 + 6);
        if (*(char *)((int)puVar7 + 6) < '\0') {
          func_0x0c4c8980(auStack_168,0,0x40);
          uStack_15c = *puVar7;
          bStack_158 = (byte)(((uint)*(byte *)((int)puVar7 + 6) << 0x19) >> 0x1b);
          uStack_157 = (undefined1)puVar7[1];
          iVar2 = FUN_0c601700(auStack_168,(*(byte *)((int)puVar7 + 6) & 3) == 0);
          if (iVar2 == 0) {
            iVar2 = iStack_16c;
            if (-1 < (int)(uStack_174 << 0x1f)) {
              iVar2 = (int)&uStack_174 + 1;
            }
            hostname(iVar2);
            iVar2 = iStack_16c;
            if (-1 < (int)(uStack_174 << 0x1f)) {
              iVar2 = (int)&uStack_174 + 1;
            }
            FUN_0c130d20(6,0x2cb77218,0x2cb767a4,iVar2);
          }
          else {
            func_0x0c4c8980(auStack_128,0,0x100);
            FUN_0c5fd1e8(puVar7,auStack_128,0x100);
            iVar2 = FUN_0c601f70();
            if (iVar2 != 0) {
              FUN_0c130d20(6,0x2cb771a4,0x2cb767a4);
            }
            iVar2 = iStack_16c;
            if (-1 < (int)(uStack_174 << 0x1f)) {
              iVar2 = (int)&uStack_174 + 1;
            }
            iVar2 = FUN_0c1112e8(iVar2,auStack_128);
            if (iVar2 == 0) {
              iVar2 = iStack_16c;
              if (-1 < (int)((uStack_174 & 0xff) << 0x1f)) {
                iVar2 = (int)&uStack_174 + 1;
              }
              FUN_0c130d20(6,0x2cb771d8,0x2cb767a4,iVar2,auStack_128);
            }
            else {
              iVar2 = iStack_16c;
              if (-1 < (int)((uStack_174 & 0xff) << 0x1f)) {
                iVar2 = (int)&uStack_174 + 1;
              }
              puVar3 = (undefined4 *)FUN_0c1245bc();
              uVar8 = *puVar3;
              puVar3 = (undefined4 *)FUN_0c1245bc();
              uVar4 = FUN_0c1306fc(*puVar3);
              FUN_0c130d20(3,0x2cb771f4,0x2cb767a4,iVar2,auStack_128,uVar8,uVar4);
            }
          }
          goto joined_r0x0c398a94;
        }
        if ((bVar1 & 0x83) == 1) break;
LAB_0c398964:
        uVar9 = uVar9 + 1;
        iVar2 = iStack_16c;
        if (-1 < (int)(uStack_174 << 0x1f)) {
          iVar2 = (int)&uStack_174 + 1;
        }
        hostname(iVar2);
        iVar2 = iStack_16c;
        if (-1 < (int)(uStack_174 << 0x1f)) {
          iVar2 = (int)&uStack_174 + 1;
        }
        FUN_0c130d20(6,0x2cb77250,0x2cb767a4,iVar2);
        puVar7 = (uint *)((int)puVar7 + 7);
        if (uVar10 <= uVar9) goto joined_r0x0c398a94;
      }
      uVar11 = bVar1 & 0x7c;
      if ((bVar1 & 0x7c) == 0) {
        uVar5 = *puVar7;
        FUN_0c36f560();
        uVar13 = FUN_0c36f580();
        iVar2 = (int)((ulonglong)uVar13 >> 0x20);
        bVar12 = uVar5 < (uint)uVar13;
        if ((int)((uVar11 - iVar2) - (uint)bVar12) < 0 !=
            (SBORROW4(uVar11,iVar2) != SBORROW4(uVar11 - iVar2,(uint)bVar12))) {
          uVar11 = *(byte *)((int)puVar7 + 6) & 0x7c;
          goto LAB_0c3989c0;
        }
      }
      else {
LAB_0c3989c0:
        if (((uVar11 != 0x20) || (*puVar7 != uRam2010a741)) || (cRam2010a740 != '\0'))
        goto LAB_0c398964;
        FUN_0c130d20(6,0x2cb7722c,0x2cb767a4);
      }
      iVar2 = iStack_16c;
      if (-1 < (int)(uStack_174 << 0x1f)) {
        iVar2 = (int)&uStack_174 + 1;
      }
      uVar9 = uVar9 + 1;
      FUN_0c130d20(6,0x2cb77264,0x2cb767a4,iVar2);
      puVar7 = (uint *)((int)puVar7 + 7);
    } while (uVar9 < uVar10);
  }
joined_r0x0c398a94:
  if ((int)(uStack_174 << 0x1f) < 0) {
    FUN_0c688864(iStack_16c,uStack_174 & 0xfffffffe);
    return;
  }
  return;
}


