//  @ 0xc382684  (thumb)

int FUN_0c382684(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int *piVar6;
  undefined4 uVar7;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  int aiStack_c4 [3];
  undefined1 auStack_b8 [16];
  undefined4 *puStack_a8;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  int iStack_6c;
  undefined4 *puStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  
  iVar1 = func_0x0c3906c0();
  if (iVar1 != 0) {
    uVar5 = *param_3;
    piVar6 = (int *)param_3[1];
    iVar2 = *piVar6;
    iVar1 = piVar6[1];
    if (iVar2 == 0x4000 && iVar1 == 0) {
      iStack_70 = *(undefined4 *)(param_3[2] + 8);
      uStack_78 = 0x2c743258;
      uStack_74 = uVar5;
      puStack_68 = &uStack_78;
      func_0x0c3a6cb4(param_2,uVar5,&uStack_78);
      stay_normal(&uStack_78);
    }
    else {
      if ((iVar2 != 0x8000 || iVar1 != 0) && (iVar2 != 0x2000 || iVar1 != 0)) {
        return 1;
      }
      puVar3 = (undefined4 *)piVar6[2];
      uStack_a0 = *puVar3;
      uStack_9c = puVar3[1];
      uStack_98 = puVar3[2];
      uStack_94 = puVar3[3];
      uStack_90 = puVar3[4];
      uStack_8c = puVar3[5];
      uStack_88 = puVar3[6];
      uStack_84 = puVar3[7];
      uStack_80 = puVar3[8];
      uStack_7c = puVar3[9];
      uVar7 = *(undefined4 *)(param_3[2] + 8);
      uStack_c8 = 0;
      uStack_d0 = 0;
      uStack_cc = 0;
      if (((undefined4 *)piVar6[2])[2] != 0) {
        func_0x0c0783be(&uStack_d0,*(undefined4 *)piVar6[2]);
      }
      iVar1 = 0;
      aiStack_c4[2] = 0;
      aiStack_c4[0] = 0;
      aiStack_c4[1] = 0;
      uVar4 = *(uint *)(piVar6[2] + 0xc);
      if (uVar4 != 0) {
        if (0x3fffffff < uVar4) {
          func_0x0c064b80();
        }
        func_0x0c187df8(&uStack_78,uVar4,0,aiStack_c4 + 2);
        func_0x0c07699e(&uStack_78,uVar4);
        func_0x0c187582(aiStack_c4,&uStack_78);
        func_0x0c18755e(&uStack_78);
        for (; iVar1 < *(int *)(piVar6[2] + 0xc); iVar1 = iVar1 + 1) {
          *(undefined4 *)(aiStack_c4[0] + iVar1 * 4) =
               *(undefined4 *)(*(int *)(piVar6[2] + 4) + iVar1 * 4);
        }
      }
      iStack_70 = *piVar6;
      iStack_6c = piVar6[1];
      uStack_64 = uStack_a0;
      uStack_60 = uStack_9c;
      uStack_5c = uStack_98;
      uStack_58 = uStack_94;
      uStack_54 = uStack_90;
      uStack_50 = uStack_8c;
      uStack_4c = uStack_88;
      uStack_48 = uStack_84;
      uStack_44 = uStack_80;
      uStack_40 = uStack_7c;
      uStack_78 = uVar5;
      puStack_68 = (undefined4 *)uVar7;
      func_0x0c07813e(&uStack_3c,&uStack_d0);
      FUN_0c375106(&uStack_30,aiStack_c4);
      puStack_a8 = (undefined4 *)func_0x0c4916d8(0x60);
      *puStack_a8 = 0x2c74327c;
      puStack_a8[2] = uStack_78;
      puStack_a8[4] = iStack_70;
      puStack_a8[5] = iStack_6c;
      puStack_a8[6] = puStack_68;
      puStack_a8[7] = uStack_64;
      puStack_a8[8] = uStack_60;
      puStack_a8[9] = uStack_5c;
      puStack_a8[10] = uStack_58;
      puStack_a8[0xb] = uStack_54;
      puStack_a8[0xc] = uStack_50;
      puStack_a8[0xd] = uStack_4c;
      puStack_a8[0xe] = uStack_48;
      puStack_a8[0xf] = uStack_44;
      puStack_a8[0x10] = uStack_40;
      puStack_a8[0x11] = uStack_3c;
      puStack_a8[0x12] = uStack_38;
      puStack_a8[0x13] = uStack_34;
      puStack_a8[0x14] = uStack_30;
      puStack_a8[0x15] = uStack_2c;
      puStack_a8[0x16] = uStack_28;
      uStack_3c = 0;
      uStack_38 = 0;
      uStack_2c = 0;
      uStack_28 = 0;
      uStack_34 = 0;
      uStack_30 = 0;
      func_0x0c3a6cb4(param_2,uVar5,auStack_b8);
      stay_normal(auStack_b8);
      func_0x0c47265c(&uStack_78);
      func_0x0c187518(aiStack_c4);
      func_0x0c0761d8(&uStack_d0);
    }
    iVar1 = 0;
  }
  return iVar1;
}


