// FUN_0c59a7a4 @ 0xc59a7a4  (thumb)

void FUN_0c59a7a4(int param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  uint *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint *puVar9;
  uint uVar10;
  undefined4 uVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined1 auStack_174 [4];
  undefined4 uStack_170;
  uint *puStack_16c;
  undefined1 auStack_168 [12];
  uint uStack_15c;
  byte bStack_158;
  undefined1 uStack_157;
  undefined1 auStack_128 [260];
  
  uVar10 = 0;
  uVar7 = (uint)**(ushort **)(param_2 + 0x10);
  uStack_170 = 0;
  puStack_16c = (uint *)0x0;
  auStack_174 = (undefined1  [4])0x0;
  if (6 < uVar7) {
    uVar7 = uVar7 / 7 + (uVar7 - uVar7 / 7 >> 1) >> 2;
    puVar9 = (uint *)(*(ushort **)(param_2 + 0x10) + 1);
    do {
      while( true ) {
        FUN_0c560854(puVar9,auStack_174);
        FUN_0c59a678(param_1 + 0x54,auStack_174);
        bVar1 = *(byte *)((int)puVar9 + 6);
        if (*(char *)((int)puVar9 + 6) < '\0') {
          func_0x0c596e18(auStack_168,0,0x40);
          uStack_15c = *puVar9;
          bStack_158 = (byte)(((uint)*(byte *)((int)puVar9 + 6) << 0x19) >> 0x1b);
          uStack_157 = (undefined1)puVar9[1];
          iVar2 = FUN_0c923a48(auStack_168,(*(byte *)((int)puVar9 + 6) & 3) == 0);
          if (iVar2 == 0) {
            puVar9 = puStack_16c;
            if (-1 < (int)auStack_174 << 0x1f) {
              puVar9 = (uint *)(auStack_174 + 1);
            }
            FUN_0ca46c70(puVar9);
            puVar9 = puStack_16c;
            if (-1 < (int)auStack_174 << 0x1f) {
              puVar9 = (uint *)(auStack_174 + 1);
            }
            FUN_0ca4ef40(6,0,0x2cc3633c,0x2cc35ea8,puVar9);
            if (((uint)auStack_174 & 1) == 0) {
              return;
            }
            goto LAB_0c59a8ca;
          }
          func_0x0c596e18(auStack_128,0,0x100);
          FUN_0c9181dc(puVar9,auStack_128,0x100);
          iVar2 = FUN_0c9242e4();
          if (iVar2 != 0) {
            FUN_0ca4ef40(6,0,0x2cc362c4,0x2cc35ea8);
          }
          puVar3 = puStack_16c;
          if (-1 < (int)auStack_174 << 0x1f) {
            puVar3 = (uint *)(auStack_174 + 1);
          }
          iVar2 = FUN_0ca28f60(puVar3,auStack_128);
          if (iVar2 == 0) {
            bVar12 = (int)(((uint)auStack_174 & 0xff) << 0x1f) < 0;
            if (bVar12) {
              puVar9 = puStack_16c;
            }
            if (!bVar12) {
              puVar9 = (uint *)(auStack_174 + 1);
            }
            FUN_0ca4ef40(6,0,0x2cc362fc,0x2cc35ea8,puVar9,auStack_128);
          }
          else {
            puVar9 = puStack_16c;
            if (-1 < (int)(((uint)auStack_174 & 0xff) << 0x1f)) {
              puVar9 = (uint *)(auStack_174 + 1);
            }
            puVar4 = (undefined4 *)FUN_0ca40254();
            uVar11 = *puVar4;
            puVar4 = (undefined4 *)FUN_0ca40254();
            uVar5 = FUN_0ca4e8c0(*puVar4);
            FUN_0ca4ef40(3,0,0x2cc36318,0x2cc35ea8,puVar9,auStack_128,uVar11,uVar5);
          }
          goto LAB_0c59a896;
        }
        if ((bVar1 & 0x83) == 1) break;
LAB_0c59a7e0:
        uVar10 = uVar10 + 1;
        puVar3 = puStack_16c;
        if (-1 < (int)auStack_174 << 0x1f) {
          puVar3 = (uint *)(auStack_174 + 1);
        }
        FUN_0ca46c70(puVar3);
        puVar3 = puStack_16c;
        if (-1 < (int)auStack_174 << 0x1f) {
          puVar3 = (uint *)(auStack_174 + 1);
        }
        FUN_0ca4ef40(6,0,0x2cc36374,0x2cc35ea8,puVar3);
        puVar9 = (uint *)((int)puVar9 + 7);
        if (uVar7 <= uVar10) goto LAB_0c59a896;
      }
      uVar8 = bVar1 & 0x7c;
      if ((bVar1 & 0x7c) != 0) {
LAB_0c59a840:
        if ((uVar8 == 0x20) && (cRam20104360 != '\0')) {
          uVar8 = uRam20104362;
          if (uRam20104366 != 0) {
            uVar8 = uRam20104366;
          }
          if ((*puVar9 == uVar8) && (cRam20104361 == '\0')) {
            FUN_0ca4ef40(6,0,0x2cc36350,0x2cc35ea8);
            goto LAB_0c59a872;
          }
        }
        goto LAB_0c59a7e0;
      }
      uVar6 = *puVar9;
      FUN_0c56197c();
      uVar13 = FUN_0c561990();
      iVar2 = (int)((ulonglong)uVar13 >> 0x20);
      bVar12 = uVar6 < (uint)uVar13;
      if ((int)((uVar8 - iVar2) - (uint)bVar12) < 0 !=
          (SBORROW4(uVar8,iVar2) != SBORROW4(uVar8 - iVar2,(uint)bVar12))) {
        uVar8 = *(byte *)((int)puVar9 + 6) & 0x7c;
        goto LAB_0c59a840;
      }
LAB_0c59a872:
      puVar3 = puStack_16c;
      if (-1 < (int)auStack_174 << 0x1f) {
        puVar3 = (uint *)(auStack_174 + 1);
      }
      uVar10 = uVar10 + 1;
      FUN_0ca4ef40(6,0,0x2cc36388,0x2cc35ea8,puVar3);
      puVar9 = (uint *)((int)puVar9 + 7);
    } while (uVar10 < uVar7);
LAB_0c59a896:
    if (((uint)auStack_174 & 1) != 0) {
LAB_0c59a8ca:
      FUN_0c9c1eac(puStack_16c,(uint)auStack_174 & 0xfffffffe);
      return;
    }
  }
  return;
}


