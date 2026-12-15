// FUN_0c51a3bc @ 0xc51a3bc  (thumb)

/* WARNING: Possible PIC construction at 0x0c51a56c: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c51a570) */

ulonglong FUN_0c51a3bc(undefined4 param_1,undefined4 param_2,undefined4 *param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  undefined4 *puStack_94;
  uint uStack_90;
  undefined4 *puStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  int iStack_7c;
  int iStack_78;
  undefined4 **ppuStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 uStack_68;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  uint uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int iStack_30;
  int iStack_2c;
  
  uVar2 = FUN_0c4c1b2c();
  iVar3 = FUN_0c4c10d4(uVar2,uRam20103f3c);
  if (iVar3 == 0) {
    uStack_3c = 0x2cc28018;
    uStack_34 = 0xc5186b5;
    uStack_38 = 0xc5189a9;
    iStack_30 = iVar3;
    iStack_2c = iVar3;
    FUN_0c4c1888(0x20103f3c);
    uStack_68._0_4_ = 4;
    FUN_0c4c1898(param_1,uRam20103f3c,&uStack_3c,0x200d75e8);
  }
  puVar4 = (undefined4 *)FUN_0c9c1e5c(0x3c);
  if (puVar4 != (undefined4 *)0x0) {
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[0xc] = 0;
    puVar4[0xd] = 0;
    *(undefined2 *)(puVar4 + 5) = 0;
    puVar4[0xe] = 0;
    puVar4[3] = param_2;
    puVar4[4] = param_1;
    puVar4[0xb] = param_4;
    puVar4[10] = 0x3f800000;
    *puVar4 = 0x2cdba308;
  }
  uVar11 = FUN_0c4c1728(param_1,uRam20103f3c);
  uVar10 = (undefined4)((ulonglong)uVar11 >> 0x20);
  uVar2 = (undefined4)uVar11;
  FUN_0c4c19f0(uVar2,uVar10,puVar4);
  if (param_3 != (undefined4 *)0x0) {
    *param_3 = puVar4;
  }
  uVar12 = FUN_0c4c1718(param_1);
  uStack_50 = (undefined4)((ulonglong)uVar12 >> 0x20);
  puVar4 = (undefined4 *)0x2cdba31c;
  while( true ) {
    uStack_4c = (undefined4)uVar12;
    puVar6 = puVar4 + 1;
    uVar9 = *puVar4;
    uStack_68._0_4_ = uVar9;
    uVar12 = FUN_0c4c204c(param_1,(int)((ulonglong)uVar12 >> 0x20),uVar2,uVar10);
    iVar5 = (int)((ulonglong)uVar12 >> 0x20);
    iVar3 = (int)uVar12;
    uVar13 = FUN_0c4c0ef4();
    uStack_54 = (uint)uVar13;
    if (uStack_54 != 0) break;
    uStack_68 = uVar11;
    uVar13 = FUN_0c4c268c(param_1,(int)((ulonglong)uVar13 >> 0x20),iVar3,iVar5);
    uStack_48 = (undefined4)((ulonglong)uVar13 >> 0x20);
    uStack_44 = (undefined4)uVar13;
    uVar13 = FUN_0c4c0ef4();
    if ((int)uVar13 != 0) goto LAB_0c51a4e6;
    FUN_0c4c1044(param_1,(int)((ulonglong)uVar13 >> 0x20),iVar3,iVar5);
    uStack_60 = uStack_44;
    uStack_5c = uStack_48;
    uStack_68._0_4_ = uVar9;
    FUN_0c4c1b5c(param_1,extraout_r1,uStack_4c,uStack_50);
    uVar12 = CONCAT44(extraout_r1_00,uStack_4c);
    puVar4 = puVar6;
    if (puVar6 == (undefined4 *)0x2cdba32c) {
      FUN_0c4c1044(param_1,extraout_r1_00,uVar2,uVar10);
      return CONCAT44(uStack_50,uStack_4c);
    }
  }
  FUN_0ca3dfe4(0x2cc28168,0xf4,0);
LAB_0c51a4e6:
  uVar2 = 0xc51a4f1;
  uVar8 = uStack_54;
  uVar1 = FUN_0ca3dfe4(0x2cc28168,0xf6,uStack_54);
                    /* WARNING (jumptable): Read-only address (ram,0x0c51a5a8) is written */
                    /* WARNING: Read-only address (ram,0x0c51a5a8) is written */
  uRam0c51a5a8 = uVar1;
  *(short *)(iVar3 + 0x34) = (short)((ulonglong)uVar12 >> 0x20);
  *(char *)(iVar5 + 0x17) = (char)uVar1;
  *(undefined2 *)(iVar5 + 10) = 0xd;
  ppuStack_74 = &puStack_94;
  uStack_80 = param_1;
  iStack_7c = iVar5;
  iStack_78 = iVar3;
  uStack_70 = uVar10;
  uStack_6c = uVar2;
  uVar11 = FUN_0c9c1e5c(0x10,uVar8 >> 0x11);
  uVar8 = (uint)((ulonglong)uVar11 >> 0x20);
  puVar4 = (undefined4 *)uVar11;
  if (puVar4 != (undefined4 *)0x0) {
    iVar3 = iRam00000014 << 0x1f;
    *puVar4 = 0x2cdba334;
    uVar2 = uRam0000001c;
    uVar8 = uRam00000018;
    if (iVar3 < 0) {
      if (uRam00000018 < 0xb) {
        iVar3 = (int)puVar4 + 5;
        *(char *)(puVar4 + 1) = (char)(uRam00000018 << 1);
      }
      else if (uRam00000018 < 0xfffffff0) {
        uVar7 = uRam00000018 + 0x10 & 0xfffffff0;
        iVar3 = FUN_0c9c1e5c(uVar7);
        puVar4[1] = uVar7 | 1;
        puVar4[2] = uVar8;
        puVar4[3] = iVar3;
      }
      else {
        uVar10 = 0xc51a583;
        uVar14 = FUN_0ca47fd4();
        puVar6 = (undefined4 *)(uVar14 >> 0x20);
        iVar3 = (int)uVar14;
        if (puVar6 == (undefined4 *)0x0) {
          return uVar14 & 0xffffffff;
        }
        uStack_88 = uVar2;
        uStack_90 = uVar8;
        *puVar6 = 0x2cdba334;
        if (-1 < (int)((uint)*(byte *)(iVar3 + 4) << 0x1f)) {
          uVar2 = *(undefined4 *)(iVar3 + 8);
          uVar14 = *(ulonglong *)(iVar3 + 4);
          uVar10 = *(undefined4 *)(iVar3 + 0xc);
          puVar6[1] = *(undefined4 *)(iVar3 + 4);
          puVar6[2] = uVar2;
          puVar6[3] = uVar10;
          return uVar14;
        }
        uVar8 = *(uint *)(iVar3 + 8);
        uVar2 = *(undefined4 *)(iVar3 + 0xc);
        puStack_94 = puVar4;
        puStack_8c = &uStack_80;
        uStack_84 = uVar10;
        if (uVar8 < 0xb) {
          iVar3 = (int)puVar6 + 5;
          *(char *)(puVar6 + 1) = (char)(uVar8 << 1);
        }
        else {
          if (0xffffffef < uVar8) {
            uVar14 = FUN_0ca47fd4();
            iVar3 = (int)uVar14;
            if ((int)((uint)*(byte *)(iVar3 + 4) << 0x1f) < 0) {
              uVar14 = FUN_0c9c1e9c(*(undefined4 *)(iVar3 + 0xc),*(uint *)(iVar3 + 4) & 0xfffffffe);
              return uVar14;
            }
            return uVar14;
          }
          uVar7 = uVar8 + 0x10 & 0xfffffff0;
          iVar3 = FUN_0c9c1e5c(uVar7);
          puVar6[1] = uVar7 | 1;
          puVar6[2] = uVar8;
          puVar6[3] = iVar3;
        }
      }
      uVar14 = (*(code *)0x2768a1)(iVar3,uVar2,uVar8 + 1);
      return uVar14;
    }
    puVar4[1] = iRam00000014;
    puVar4[2] = uVar8;
    puVar4[3] = uVar2;
  }
  return CONCAT44(uVar8,puVar4);
}


