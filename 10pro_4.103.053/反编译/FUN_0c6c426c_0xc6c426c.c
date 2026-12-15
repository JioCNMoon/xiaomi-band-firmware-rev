// FUN_0c6c426c @ 0xc6c426c  (thumb)

/* WARNING: Type propagation algorithm not settling */

void FUN_0c6c426c(undefined4 param_1,int param_2,undefined4 *param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  uint *puVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  int *piVar10;
  undefined4 uStack_98;
  undefined4 uStack_94;
  uint uStack_90;
  undefined *apuStack_88 [4];
  undefined4 uStack_78;
  undefined4 *puStack_74;
  undefined4 uStack_70;
  undefined4 *puStack_6c;
  undefined4 uStack_68;
  undefined4 *puStack_64;
  undefined4 uStack_60;
  undefined4 *puStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  int *piStack_50;
  uint auStack_4c [2];
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined *puStack_3c;
  undefined4 uStack_38;
  undefined4 *puStack_34;
  undefined4 uStack_30;
  undefined *puStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  
  if (param_2 == 0) {
    return;
  }
  if (puRam20108e20 == (uint *)0x0) {
    puVar5 = (uint *)func_0x0c596910(0x5c);
    puRam20108e20 = puVar5;
    if (puVar5 == (uint *)0x0) {
      uStack_60 = 0x2cdd18cc;
      FUN_0ca4ef40(3,0,0x2cc6bc0c,0x2cbd1080);
      return;
    }
    uVar6 = FUN_0c6bf01c();
    *puVar5 = uVar6;
    puVar5 = puRam20108e20;
    auStack_4c[0] = *puRam20108e20;
    if (auStack_4c[0] == 0) {
      func_0x0c596b38();
      puRam20108e20 = (uint *)auStack_4c[0];
      return;
    }
    puRam20108e20[3] = 0x2cc6bc34;
    puVar5[4] = 0x2cc6bc4c;
    puVar5[5] = 0x2cc6bc64;
    puVar5[6] = 0x2cc6bc80;
    puVar5[7] = 0x2cc6bca0;
    puVar5[8] = 0x2cc6bcb8;
    puVar5[9] = 0x2cc6bccc;
    puVar5[10] = 0x2cc6bce4;
    puVar5[0xb] = 0x2cc6bcfc;
    puVar5[0xc] = 0x2cc6bd14;
    puVar5[0xd] = 0x2cc6bd28;
    puVar5[0xe] = 0x2cc6bd40;
    puVar5[0xf] = 0x2cc6bd60;
    puVar5[0x10] = 0x2cc6bd7c;
    puVar5[0x11] = 0x2cc6bd9c;
    puVar5[0x12] = 0x2cc6bdb8;
    puVar5[0x13] = 0x2cc6bdd4;
    puVar5[0x14] = 0x2cc6bdec;
    puVar5[0x15] = 0x2cc6be0c;
    (**(code **)(auStack_4c[0] + 0x94))(auStack_4c[0],0xc6c3ee5,0,0);
    (**(code **)(*puRam20108e20 + 0x9c))(*puRam20108e20,0xc6c3935,0,0);
  }
  puVar4 = (undefined4 *)FUN_0c89e6c8(param_2);
  func_0x0c595e50(puVar4,0xc6c38f5,0x27,param_3);
  puStack_5c = (undefined4 *)*param_3;
  param_3[0x20] = puVar4;
  switch(puStack_5c) {
  case (undefined4 *)0x430002:
    func_0x0c595e50(puVar4,&UNK_0c6c4621,7,param_3);
    func_0x0c595b38(puVar4,2,0);
    func_0x0c5964a8(puVar4,&UNK_0c6c4621);
    uStack_78 = 0;
    puStack_74 = (undefined4 *)&UNK_0c6c45c5;
    puStack_64 = (undefined4 *)&UNK_0c6c4805;
    uStack_70 = 0;
    uStack_68 = 0;
    uStack_60 = 0;
    puStack_6c = param_3;
    puStack_5c = param_3;
    iVar7 = FUN_0c5f91d0(puVar4);
    if (iVar7 == 0) {
      apuStack_88[0] = (undefined *)0x2cdd1898;
      FUN_0ca4ef40(3,0,0x2cc6bab4,0x2cbd1080);
      return;
    }
    if (puRam20108e20 == (uint *)0x0) {
      apuStack_88[0] = (undefined *)0x2cdd1858;
      FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080);
      uVar8 = 0;
    }
    else {
      (**(code **)(*puRam20108e20 + 0x60))(*puRam20108e20,param_3 + 4);
      if ((char)puRam20108e20[1] == '\0') {
        uVar8 = FUN_0ca41974(puRam20108e20[0xb]);
      }
      else {
        uVar8 = FUN_0ca41974(puRam20108e20[10]);
      }
    }
    FUN_0c914db0(&uStack_58,0x40);
    iVar9 = func_0x0c5975d8(uVar8);
    iVar3 = func_0x0c5975d8(&uStack_58);
    iVar2 = func_0x0c5975d8(param_3 + 6);
    uVar6 = (iVar9 + iVar3 & 0xffU) + 1 + iVar2 & 0xff;
    iVar9 = -(uVar6 + 7 & 0x1f8);
    *(undefined4 **)((int)apuStack_88 + iVar9) = param_3 + 6;
    FUN_0ca46938((int)&uStack_78 + iVar9,uVar6,uVar8,&uStack_58);
    *(undefined4 **)((int)apuStack_88 + iVar9 + 4) = &uStack_78;
    *(undefined4 *)((int)apuStack_88 + iVar9 + 8) = 2;
    *(undefined4 *)((int)apuStack_88 + iVar9) = 0;
    FUN_0c5f9294(iVar7,1,0,(int)&uStack_78 + iVar9);
    return;
  case (undefined4 *)0x430003:
  case (undefined4 *)0x430004:
    break;
  case (undefined4 *)0x430005:
    piStack_50 = (int *)0x2cdd17dc;
    auStack_4c[0] = (uint)*(byte *)(param_3 + 3);
    FUN_0ca4ef40(6,0,0x2cc6bbec,0x2cbd1080);
    func_0x0c595e50(puVar4,&UNK_0c6c4621,7,param_3);
    func_0x0c595b38(puVar4,2,0);
    uVar6 = 0;
    bVar1 = *(byte *)(param_3 + 3);
    uStack_40 = 0;
    puStack_3c = &UNK_0c6c45c5;
    uStack_30 = 0;
    puStack_2c = (undefined *)0x0;
    uStack_38 = 0;
    uStack_28 = 0;
    if (bVar1 < 5) {
      if (2 < bVar1) {
        puStack_2c = (undefined *)0xc6c3f05;
        if (bVar1 == 4) {
          uVar6 = puRam20108e20[5];
        }
        else {
          uVar6 = puRam20108e20[3];
        }
      }
    }
    else if (bVar1 == 5) {
      puStack_2c = &UNK_0c6c4785;
      uVar6 = puRam20108e20[4];
    }
    puStack_34 = param_3;
    puStack_24 = param_3;
    uVar8 = FUN_0ca41974(uVar6);
    iVar7 = func_0x0c5975d8();
    iVar9 = func_0x0c5975d8(param_3 + 6);
    uVar6 = iVar7 + iVar9 + 1U & 0xff;
    iVar7 = -(uVar6 + 7 & 0x1f8);
    FUN_0ca46938((int)&uStack_40 + iVar7,uVar6,uVar8,param_3 + 6);
    iVar9 = FUN_0c5f91d0(puVar4,0);
    if (iVar9 == 0) {
      *(undefined4 *)((int)&piStack_50 + iVar7) = 0x2cdd17dc;
      FUN_0ca4ef40(3,0,0x2cc6bab4,0x2cbd1080);
      return;
    }
    *(undefined4 **)((int)auStack_4c + iVar7) = &uStack_40;
    *(undefined4 *)((int)auStack_4c + iVar7 + 4U) = 2;
    *(undefined4 *)((int)&piStack_50 + iVar7) = 0;
    FUN_0c5f9294(iVar9,1,0,(int)&uStack_40 + iVar7);
    iVar7 = *(int *)(iVar9 + 0xa0);
    if (iVar7 != 0) {
      uVar8 = FUN_0c909348(0x2011a0e8);
      func_0x0c595d58(iVar7,uVar8,0);
      func_0x0c5964c0(iVar7,0x144);
      func_0x0c595b38(iVar7,2,0);
    }
    FUN_0c5f935c(iVar9);
    return;
  case (undefined4 *)0x430006:
    func_0x0c595e50(puVar4,&UNK_0c6c4621,7,param_3);
    func_0x0c595b38(puVar4,2,0);
    func_0x0c5964a8(puVar4,&UNK_0c6c4621);
    puVar4[6] = param_3;
    func_0x0c596e18(&uStack_40,0,0x20);
    uStack_40 = FUN_0ca41974(puRam20108e20[7]);
    puStack_3c = (undefined *)0xc6c3cf5;
    puStack_34 = puVar4;
    uStack_30 = FUN_0ca41974(puRam20108e20[8]);
    puStack_2c = &UNK_0c6c4805;
    puStack_24 = param_3;
    iVar7 = FUN_0c5f91d0(puVar4,0);
    if (iVar7 != 0) {
      uVar8 = FUN_0ca41974(puRam20108e20[6]);
      uStack_58 = 2;
      puStack_5c = &uStack_40;
      uStack_60 = 0;
      FUN_0c5f9294(iVar7,0,0,uVar8);
      uStack_44 = CONCAT13(uStack_44._3_1_,0x270000);
      uStack_44 = CONCAT22(uStack_44._2_2_,0x7af7);
      func_0x0c5964d0(*(undefined4 *)(iVar7 + 0xb8),uStack_44,0);
      func_0x0c5974f0(iVar7);
      iVar9 = *(int *)(iVar7 + 0xa0);
      if (iVar9 != 0) {
        uVar8 = FUN_0c909348(0x20119f8c);
        func_0x0c595d58(iVar9,uVar8,0);
        func_0x0c5964c0(iVar9,0x144);
      }
code_r0x0c6c4434:
      FUN_0c5f935c(iVar7);
      return;
    }
    uStack_60 = 0x2cdd1780;
    goto code_r0x0c6c451e;
  default:
    uStack_60 = 0x2cdd18cc;
    FUN_0ca4ef40(4,0,0x2cc6be34,0x2cbd1080);
    return;
  case (undefined4 *)0x430008:
    func_0x0c595e50(puVar4,&UNK_0c6c4621,7,param_3);
    func_0x0c595b38(puVar4,2,0);
    func_0x0c5964a8(puVar4,&UNK_0c6c4621);
    puVar4[6] = param_3;
    uStack_40 = 0;
    puStack_3c = (undefined *)0x0;
    uStack_38 = 0;
    puStack_34 = (undefined4 *)0x0;
    uStack_40 = FUN_0ca41974(uRam2cdc3e14);
    puStack_3c = &UNK_0c6c45c5;
    puStack_34 = param_3;
    iVar7 = FUN_0c5f91d0(puVar4,0);
    if (iVar7 != 0) {
      uVar8 = FUN_0ca41974(puRam20108e20[0xc]);
      uStack_58 = 1;
      puStack_5c = &uStack_40;
      uStack_60 = 0;
      FUN_0c5f9294(iVar7,0,0,uVar8);
      iVar9 = *(int *)(iVar7 + 0xa0);
      if (iVar9 != 0) {
        uVar8 = FUN_0c909348(0x20119f8c);
        func_0x0c595d58(iVar9,uVar8,0);
        func_0x0c5964c0(iVar9,0x144);
      }
      goto code_r0x0c6c4434;
    }
    uStack_60 = 0x2cdd1724;
code_r0x0c6c451e:
    FUN_0ca4ef40(3,0,0x2cc6bab4,0x2cbd1080);
    return;
  }
  piVar10 = &uStack_98;
  uStack_98 = 0x2cdd183c;
  uStack_90 = ((uint)*(byte *)(param_3 + 0x10) << 0x19) >> 0x1f;
  uStack_94 = param_3[2];
  FUN_0ca4ef40(6,0,0x2cc6bad4,0x2cbd1080);
  func_0x0c595e50(puVar4,&UNK_0c6c4621,7,param_3);
  func_0x0c595b38(puVar4,2,0);
  uVar8 = FUN_0ca41974(uRam2cdc3da0);
  switch(param_3[2]) {
  case 1:
    iVar9 = FUN_0ca41974(puRam20108e20[0x12]);
    goto LAB_0c6c3c08;
  default:
    if ((*(char *)((int)param_3 + 0x11) == '\x10') || (*(char *)((int)param_3 + 0x11) == '\x15')) {
      iVar7 = FUN_0ca41974(puRam20108e20[0xd]);
      piVar10 = &uStack_98;
    }
    else {
      iVar7 = FUN_0ca41974(puRam20108e20[0xe]);
      piVar10 = &uStack_98;
    }
    break;
  case 7:
    iVar9 = FUN_0ca41974(puRam20108e20[0xf]);
LAB_0c6c3c08:
    iVar7 = iVar9;
    if (iVar9 != 0) {
      iVar7 = func_0x0c5975d8(iVar9);
      apuStack_88[1] = (undefined *)(param_3 + 6);
      iVar3 = func_0x0c5975d8(apuStack_88[1]);
      uVar6 = iVar7 + iVar3 + 1U & 0xffff;
      iVar7 = -(uVar6 + 7 & 0xfffffff8);
      piVar10 = (int *)((int)&uStack_98 + iVar7);
      iVar7 = (int)apuStack_88 + iVar7;
      FUN_0ca46938(iVar7,uVar6,iVar9,apuStack_88[1]);
    }
    break;
  case 8:
    iVar7 = FUN_0ca41974(puRam20108e20[0x11]);
    piVar10 = &uStack_98;
    break;
  case 10:
    uVar8 = FUN_0ca41974(puRam20108e20[0x13]);
    iVar7 = FUN_0ca41974(puRam20108e20[0x14]);
    piVar10 = &uStack_98;
  }
  if (param_3[2] == 8) {
    iVar9 = 1;
  }
  else {
    iVar9 = 2;
  }
  func_0x0c596e18(apuStack_88 + 2,0,0x20);
  apuStack_88[2] = (undefined *)FUN_0ca41974(uRam2cdc3d88);
  apuStack_88[3] = &UNK_0c6c4705;
  puStack_74 = param_3;
  uStack_70 = FUN_0ca41974(uRam2cdc3e1c);
  uStack_60 = 6;
  puStack_6c = (undefined4 *)0xc6c3f99;
  puStack_5c = (undefined4 *)param_3[4];
  uStack_58 = param_3[5];
  uStack_54 = param_3[6];
  piStack_50 = (int *)param_3[7];
  auStack_4c[0] = param_3[8];
  auStack_4c[1] = param_3[9];
  uStack_44 = param_3[10];
  uStack_40 = param_3[0xb];
  puStack_3c = (undefined *)param_3[0xc];
  uStack_38 = param_3[0xd];
  puStack_34 = (undefined4 *)param_3[0xe];
  uStack_30 = param_3[0xf];
  puStack_2c = (undefined *)param_3[0x10];
  puStack_64 = param_3;
  (**(code **)(*puRam20108e20 + 0x68))(*puRam20108e20,&uStack_60);
  if (puRam20108e20[2] == 0) {
    if (param_3[2] == 8) {
      apuStack_88[2] = (undefined *)FUN_0ca41974(uRam2cdc3e18);
      apuStack_88[3] = (undefined *)0xc6c38e1;
    }
    iVar3 = FUN_0c5f91d0(puVar4,0);
  }
  else {
    uVar8 = FUN_0ca41974(puRam20108e20[0x13]);
    iVar7 = FUN_0ca41974(puRam20108e20[0x14]);
    uStack_70 = FUN_0ca41974(0x2cca4618);
    puStack_6c = (undefined4 *)&UNK_0c6c4685;
    iVar3 = FUN_0c5f91d0(puVar4,0);
  }
  if (iVar3 == 0) {
    *piVar10 = 0x2cdd183c;
    FUN_0ca4ef40(3,0,0x2cc6bab4,0x2cbd1080);
    return;
  }
  *piVar10 = iVar7;
  piVar10[1] = (int)(apuStack_88 + 2);
  piVar10[2] = iVar9;
  FUN_0c5f9294(iVar3,0,0x2cc6baf8,uVar8);
  iVar7 = *(int *)(iVar3 + 0xa4);
  if (iVar7 != 0) {
    uVar8 = FUN_0c909348(0x20119f80);
    func_0x0c595d58(iVar7,uVar8,0);
    func_0x0c5964c0(iVar7,0x144);
  }
  FUN_0c5f935c(iVar3);
  return;
}


