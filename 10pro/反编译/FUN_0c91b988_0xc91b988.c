// FUN_0c91b988 @ 0xc91b988  (thumb)

undefined4 FUN_0c91b988(undefined4 param_1,undefined4 param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 *puVar7;
  int *piVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int *piVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  undefined1 auStack_d8 [4];
  undefined4 *puStack_d4;
  uint uStack_cc;
  uint uStack_c8;
  int iStack_c4;
  int aiStack_c0 [4];
  int *piStack_b0;
  int iStack_a8;
  int iStack_a4;
  int iStack_a0;
  int iStack_9c;
  int iStack_98;
  int iStack_94;
  int iStack_90;
  int iStack_8c;
  int iStack_88;
  int iStack_84;
  int iStack_80;
  int iStack_7c;
  int iStack_78;
  int iStack_74;
  int *piStack_70;
  int iStack_6c;
  int iStack_68;
  int iStack_64;
  int iStack_60;
  int iStack_5c;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  undefined4 uStack_44;
  uint uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar2 = FUN_0c8ce33c();
  if (iVar2 != 0) {
    iVar9 = *param_3;
    piVar8 = (int *)param_3[1];
    iVar6 = *piVar8;
    iVar2 = piVar8[1];
    if (iVar6 == 0x4000 && iVar2 == 0) {
      iStack_78 = *(undefined4 *)(param_3[2] + 8);
      iStack_80 = 0x2cdb4b1c;
      iStack_7c = iVar9;
      piStack_70 = &iStack_80;
      FUN_0c88eda0(param_2,iVar9,&iStack_80);
      if (piStack_70 == &iStack_80) {
        (**(code **)(iStack_80 + 0x10))();
        return 0;
      }
      if (piStack_70 == (int *)0x0) {
        return 0;
      }
      (**(code **)(*piStack_70 + 0x14))();
      return 0;
    }
    if ((iVar6 != 0x8000 || iVar2 != 0) && (iVar6 != 0x2000 || iVar2 != 0)) {
      return 1;
    }
    piVar12 = (int *)piVar8[2];
    iVar2 = *(int *)(param_3[2] + 8);
    iStack_a8 = *piVar12;
    iStack_a4 = piVar12[1];
    iStack_a0 = piVar12[2];
    iStack_9c = piVar12[3];
    iStack_98 = piVar12[4];
    iStack_94 = piVar12[5];
    iStack_90 = piVar12[6];
    iStack_8c = piVar12[7];
    iStack_88 = piVar12[8];
    iStack_84 = piVar12[9];
    uStack_cc = 0;
    uStack_c8 = 0;
    iStack_c4 = 0;
    puVar7 = (undefined4 *)piVar8[2];
    if (puVar7[2] != 0) {
      FUN_0c15d974(&uStack_cc,*puVar7);
      puVar7 = (undefined4 *)piVar8[2];
    }
    puVar7 = (undefined4 *)puVar7[3];
    if (puVar7 == (undefined4 *)0x0) {
      puVar3 = (undefined4 *)0x0;
    }
    else {
      if ((undefined4 *)0x3fffffff < puVar7) goto LAB_0c91bc46;
      puVar3 = (undefined4 *)FUN_0c689664((int)puVar7 * 4);
      puVar7 = puVar3 + (int)puVar7;
      puVar5 = puVar3;
      do {
        if (puVar5 != (undefined4 *)0x0) {
          *puVar5 = 0;
        }
        puVar5 = puVar5 + 1;
      } while (puVar7 != puVar5);
      iVar6 = piVar8[2];
      if (0 < *(int *)(iVar6 + 0xc)) {
        iVar4 = 0;
        puVar5 = puVar3 + -1;
        do {
          iVar1 = iVar4 * 4;
          iVar4 = iVar4 + 1;
          puVar5 = puVar5 + 1;
          *puVar5 = *(undefined4 *)(*(int *)(iVar6 + 4) + iVar1);
          iVar6 = piVar8[2];
        } while (iVar4 < *(int *)(iVar6 + 0xc));
      }
    }
    iVar6 = iStack_c4;
    uVar10 = uStack_c8;
    iStack_78 = *piVar8;
    iStack_74 = piVar8[1];
    iStack_6c = iStack_a8;
    iStack_68 = iStack_a4;
    iStack_64 = iStack_a0;
    iStack_60 = iStack_9c;
    iStack_5c = iStack_98;
    iStack_58 = iStack_94;
    iStack_54 = iStack_90;
    iStack_50 = iStack_8c;
    iStack_4c = iStack_88;
    iStack_48 = iStack_84;
    iStack_80 = iVar9;
    piStack_70 = (int *)iVar2;
    if ((int)(uStack_cc << 0x1f) < 0) {
      if (uStack_c8 < 0xb) {
        uStack_44 = CONCAT31(uStack_44._1_3_,(char)(uStack_c8 << 1));
        iVar2 = (int)&uStack_44 + 1;
      }
      else {
        if (0xffffffef < uStack_c8) goto LAB_0c91bc46;
        uVar11 = uStack_c8 + 0x10 & 0xfffffff0;
        iVar2 = FUN_0c689664(uVar11);
        uStack_44 = uVar11 | 1;
        uStack_40 = uVar10;
        iStack_3c = iVar2;
      }
      func_0x0ca00680(iVar2,iVar6,uVar10 + 1);
    }
    else {
      uStack_44 = uStack_cc;
      uStack_40 = uStack_c8;
      iStack_3c = iStack_c4;
    }
    iStack_38 = 0;
    iStack_34 = 0;
    puVar7 = (undefined4 *)((int)puVar7 - (int)puVar3);
    iStack_30 = 0;
    puStack_d4 = puVar7;
    if (puVar7 == (undefined4 *)0x0) {
      iVar2 = 0;
    }
    else {
      if ((int)puVar7 < 0) {
LAB_0c91bc46:
        uVar13 = 0xc91bc4b;
        uVar14 = heapcheck();
        iVar2 = (int)uVar14;
        if ((*(char *)(iVar2 + 0x259) == '\x01') && (iVar6 = *(int *)(iVar2 + 0x25c), iVar6 != 0)) {
          iVar9 = (uint)*(byte *)(iVar2 + 0x268) << 0x1f;
          if (iVar9 < 0) {
            iVar4 = *(int *)(iVar2 + 0x270);
          }
          else {
            iVar4 = iVar2 + 0x269;
          }
          uVar13 = FUN_0c96fbec(iVar4,(int)((ulonglong)uVar14 >> 0x20),0x7e883,iVar9,param_2,puVar7,
                                auStack_d8,uVar13);
          func_0x0ca012d0(iVar6,uVar13,0);
          FUN_0c9173f8(iVar2);
          uVar13 = FUN_0c8d18c8(iVar2);
          return uVar13;
        }
        FUN_0c9173f8(iVar2);
        uVar13 = FUN_0c8d18c8(iVar2);
        return uVar13;
      }
      iVar2 = FUN_0c689664(puVar7);
      iStack_38 = iVar2;
      iStack_30 = iVar2 + (int)puVar7;
      func_0x0ca01220(iVar2,puVar3,puVar7);
      iStack_34 = iVar2 + (int)puVar7;
    }
    iVar6 = iStack_34;
    uVar10 = 0;
    piStack_b0 = (int *)0x0;
    piStack_b0 = (int *)FUN_0c689664(0x60);
    if (piStack_b0 == (int *)0x0) {
      uVar10 = uStack_44 & 1;
    }
    else {
      piStack_b0[2] = iStack_80;
      piStack_b0[6] = (int)piStack_70;
      *piStack_b0 = 0x2cdb4af8;
      piStack_b0[4] = iStack_78;
      piStack_b0[5] = iStack_74;
      piStack_b0[7] = iStack_6c;
      piStack_b0[8] = iStack_68;
      piStack_b0[9] = iStack_64;
      piStack_b0[10] = iStack_60;
      piStack_b0[0xb] = iStack_5c;
      piStack_b0[0xc] = iStack_58;
      piStack_b0[0xd] = iStack_54;
      piStack_b0[0xe] = iStack_50;
      piStack_b0[0xf] = iStack_4c;
      piStack_b0[0x10] = iStack_48;
      piStack_b0[0x11] = uStack_44;
      piStack_b0[0x12] = uStack_40;
      piStack_b0[0x13] = iStack_3c;
      piStack_b0[0x14] = iVar2;
      piStack_b0[0x15] = iVar6;
      piStack_b0[0x16] = iVar6;
      iVar2 = 0;
      iVar6 = 0;
      uStack_44 = 0;
      uStack_40 = 0;
      iStack_3c = 0;
    }
    FUN_0c88eda0(param_2,iVar9,aiStack_c0);
    if (piStack_b0 == aiStack_c0) {
      (**(code **)(aiStack_c0[0] + 0x10))();
    }
    else if (piStack_b0 != (int *)0x0) {
      (**(code **)(*piStack_b0 + 0x14))();
    }
    if (iVar2 != 0) {
      FUN_0c688864(iVar2,iVar6 - iVar2);
    }
    if (uVar10 != 0) {
      FUN_0c688864(iStack_3c,uStack_44 & 0xfffffffe);
    }
    if (puVar3 != (undefined4 *)0x0) {
      FUN_0c688864(puVar3,puStack_d4);
    }
    if ((int)(uStack_cc << 0x1f) < 0) {
      FUN_0c688864(iStack_c4,uStack_cc & 0xfffffffe);
    }
  }
  return 0;
}


