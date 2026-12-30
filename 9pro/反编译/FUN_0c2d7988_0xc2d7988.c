// FUN_0c2d7988 @ 0xc2d7988  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c2d7988(undefined4 param_1,int param_2,undefined4 *param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 *puVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  int *piVar10;
  byte bVar11;
  int *piVar12;
  int iStack_68;
  int aiStack_64 [6];
  undefined *puStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined *puStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  piVar10 = &iStack_68;
  if (param_2 == 0) {
    uVar2 = 3;
    uVar8 = 0x2c6e4d79;
    uVar7 = 0x2c6e2988;
LAB_0c2d799e:
    FUN_0c06b0e8(uVar2,uVar7,0x2c68b4ac,uVar8);
  }
  else {
    uVar2 = FUN_0c1c073c(param_2,0);
    iVar3 = FUN_0c2de698(param_2,uVar2);
    if (iVar3 != 0) {
      FUN_0c06b0e8(6,0x2c6e29a0,0x2c68b4ac,0x2c6e4c9a);
      FUN_0c1c2cf2(iVar3);
    }
    FUN_0c1c308a(iVar3,2,0);
    iVar4 = FUN_0c2606c8();
    puVar9 = _FUN_0c2d7be8;
    if (iVar4 == 0) {
      iStack_68 = iRam2c6e49a0;
      aiStack_64[0] = iRam2c6e49a4;
      aiStack_64[1] = uRam2c6e49a8;
      aiStack_64[2] = uRam2c6e49ac;
      aiStack_64[3] = uRam2c6e49b0;
      aiStack_64[4] = uRam2c6e49b4;
      uVar2 = FUN_0c0645e0(0x2c6e29c5);
      FUN_0c4340b0(iVar3,uVar2,1,0);
      puVar9 = (undefined4 *)0x0;
      iVar4 = 0;
      bVar11 = 0;
      piVar12 = piVar10;
      do {
        puVar6 = (undefined4 *)FUN_0c2d5f0c(&UNK_0c3551dd,(char)*piVar12);
        piVar12[1] = (int)puVar6;
        if (puVar6 != (undefined4 *)0x0) {
          bVar11 = bVar11 + 1;
          puVar9 = puVar6;
        }
        iVar4 = iVar4 + 1;
        piVar12 = piVar12 + 2;
      } while (iVar4 != 3);
      if (bVar11 == 1) {
        iVar4 = FUN_0c428cc8(iVar3,puVar9,0x77);
        puVar6 = _FUN_0c2d7be8;
        uVar2 = puVar9[1];
        uVar7 = puVar9[2];
        uVar8 = puVar9[3];
        *_FUN_0c2d7be8 = *puVar9;
        puVar6[1] = uVar2;
        puVar6[2] = uVar7;
        puVar6[3] = uVar8;
        uVar2 = puVar9[5];
        uVar7 = puVar9[6];
        uVar8 = puVar9[7];
        puVar6[4] = puVar9[4];
        puVar6[5] = uVar2;
        puVar6[6] = uVar7;
        puVar6[7] = uVar8;
        uVar2 = puVar9[9];
        uVar7 = puVar9[10];
        uVar8 = puVar9[0xb];
        puVar6[8] = puVar9[8];
        puVar6[9] = uVar2;
        puVar6[10] = uVar7;
        puVar6[0xb] = uVar8;
        uVar2 = puVar9[0xd];
        puVar6[0xc] = puVar9[0xc];
        puVar6[0xd] = uVar2;
        aiStack_64[5] = FUN_0c0645e0(0x2c76d46c);
        puStack_4c = &UNK_0c357909;
        uStack_40 = 0xff277af7;
        uStack_48 = 0;
        uStack_44 = 0xff333333;
        uStack_3c = FUN_0c0645e0(0x2c6e29f4);
        uVar7 = 0x1e;
        puStack_38 = _FUN_0c2d7c20;
        uStack_34 = 0;
        uStack_2c = 0xffffffff;
        uVar8 = 2;
        uVar2 = 0xf2;
        uStack_30 = 0xff333333;
      }
      else {
        if (bVar11 < 2) {
          return;
        }
        iVar4 = 0;
        uVar2 = 0x50;
        do {
          if (piVar10[1] != 0) {
            iVar4 = FUN_0c428cc8(iVar3,piVar10[1],uVar2);
            uVar2 = FUN_0c2dfd48(iVar4,0x12,0xc4);
          }
          piVar10 = piVar10 + 2;
        } while (aiStack_64 + 5 != piVar10);
        if (iVar4 == 0) {
          return;
        }
        aiStack_64[5] = FUN_0c0645e0(0x2c76d46c);
        puStack_4c = &UNK_0c357909;
        uStack_48 = 0;
        uStack_44 = 0xff333333;
        uStack_40 = 0xff277af7;
        uVar8 = 1;
        uVar7 = 10;
        uVar2 = 0x152;
      }
    }
    else {
      if (param_3 == (undefined4 *)0x0) {
        uVar2 = 4;
        uVar8 = 0x2c6e4ab4;
        uVar7 = 0x2c6b8361;
        goto LAB_0c2d799e;
      }
      uVar2 = param_3[1];
      uVar7 = param_3[2];
      uVar8 = param_3[3];
      *_FUN_0c2d7be8 = *param_3;
      puVar9[1] = uVar2;
      puVar9[2] = uVar7;
      puVar9[3] = uVar8;
      uVar2 = param_3[5];
      uVar7 = param_3[6];
      uVar8 = param_3[7];
      puVar9[4] = param_3[4];
      puVar9[5] = uVar2;
      puVar9[6] = uVar7;
      puVar9[7] = uVar8;
      uVar2 = param_3[9];
      uVar7 = param_3[10];
      uVar8 = param_3[0xb];
      puVar9[8] = param_3[8];
      puVar9[9] = uVar2;
      puVar9[10] = uVar7;
      puVar9[0xb] = uVar8;
      uVar2 = param_3[0xd];
      puVar9[0xc] = param_3[0xc];
      puVar9[0xd] = uVar2;
      uVar2 = FUN_0c0645e0(0x2c6e29c5);
      FUN_0c4340b0(iVar3,uVar2,1,0);
      iVar4 = FUN_0c428cc8(iVar3,param_3,0x77);
      aiStack_64[5] = FUN_0c0645e0(0x2c6b7a65);
      puStack_4c = &UNK_0c3555fd;
      uStack_48 = 0;
      uStack_44 = 0xff333333;
      uStack_40 = 0xff277af7;
      uStack_3c = FUN_0c0645e0(0x2c6e29df);
      puStack_38 = &UNK_0c355a1d;
      uStack_34 = 0;
      uStack_30 = 0xff333333;
      uStack_2c = 0xffffffff;
      iVar5 = FUN_0c2606ac(0x18);
      cVar1 = FUN_0c2606ac(1);
      if ((*(char *)((int)param_3 + 1) == '\x10') && (cVar1 != '\x04')) {
        if (iVar5 << 0x1e < 0) {
          aiStack_64[5] = FUN_0c0645e0(0x2c6e1ff4);
          uStack_48 = 1;
        }
        else {
          aiStack_64[5] = FUN_0c0645e0(0x2c6e200b);
        }
        puStack_4c = &UNK_0c355801;
      }
      uVar8 = 2;
      uVar7 = 0x1e;
      uVar2 = 0xf2;
    }
    FUN_0c2dfda0(iVar3,iVar4,uVar7,uVar2,aiStack_64 + 5,uVar8);
  }
  return;
}


