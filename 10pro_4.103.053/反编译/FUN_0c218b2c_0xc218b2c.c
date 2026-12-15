// FUN_0c218b2c @ 0xc218b2c  (thumb)

undefined4 * FUN_0c218b2c(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  undefined4 *puVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  undefined1 auStack_40058 [262144];
  int iStack_58;
  undefined4 *puStack_54;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  uStack_44 = 0xffffffff;
  uStack_40 = 0;
  uStack_4c = 0;
  uStack_48 = 0;
  puVar3 = (undefined4 *)FUN_0ca57fd4(0xe0);
  if (puVar3 != (undefined4 *)0x0) {
    uStack_4c = 1;
    uStack_48 = euv_pipe_listen_callback_2();
    func_0x0c596e18(puVar3 + 8,0,0xc0);
    uVar2 = uRam2cd8a41c;
    uVar1 = uRam2cd8a418;
    uVar8 = uRam2cd8a414;
    *puVar3 = uRam2cd8a410;
    puVar3[1] = uVar8;
    puVar3[2] = uVar1;
    puVar3[3] = uVar2;
    puStack_54 = puVar3 + 4;
    *puStack_54 = uStack_4c;
    puVar3[5] = uStack_48;
    puVar3[6] = uStack_44;
    puVar3[7] = uStack_40;
    puVar3[0x12] = puVar3 + 0x12;
    puVar3[0x13] = puVar3 + 0x12;
    puVar3[0x14] = puVar3 + 0x14;
    puVar3[0x15] = puVar3 + 0x14;
    puVar3[0x16] = puVar3 + 0x16;
    puVar3[0x17] = puVar3 + 0x16;
    puVar3[0x28] = puVar3 + 0x28;
    puVar3[0x29] = puVar3 + 0x28;
    puVar3[0x1b] = 0x40000;
    iVar4 = FUN_0c211d20(puVar3,0x100);
    if (iVar4 == 0) {
      iVar4 = 1;
      iVar9 = 0x2cd8a670;
      iStack_58 = 0;
      do {
        if (iVar4 == 0xc6) {
          uVar8 = 4;
        }
        else if (iVar4 < 199) {
          uVar8 = 1;
        }
        else {
          uVar8 = 3;
        }
        uVar5 = func_0x0c5975d8(iVar9);
        puVar6 = (undefined4 *)(*(code *)*puVar3)(puStack_54,uVar5 + 0x11);
        if (puVar6 == (undefined4 *)0x0) goto LAB_0c218c2c;
        *puVar6 = 1;
        puVar6[1] = uVar5 & 0x7fffffff;
        puVar6[2] = 0;
        puVar6[3] = 0;
        func_0x0c595e30(puVar6 + 4,iVar9,uVar5);
        *(undefined1 *)((int)puVar6 + uVar5 + 0x10) = 0;
        iVar7 = FUN_0c213b6c(puVar3,puVar6,uVar8);
        iVar4 = iVar4 + 1;
        iVar9 = iVar9 + uVar5 + 1;
        if (iVar7 == 0) goto LAB_0c218c2c;
      } while (iVar4 != 0xd4);
      puVar6 = (undefined4 *)0x2cd8a420;
      iVar4 = iStack_58;
      do {
        iVar4 = iVar4 + 1;
        uStack_38 = puVar6[1];
        uStack_34 = puVar6[2];
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_3c = 0;
        iVar9 = FUN_0c20ff98(puVar3,iVar4,&uStack_3c,*puVar6);
        if (iVar9 < 0) goto LAB_0c218c2c;
        puVar6 = puVar6 + 3;
      } while (iVar4 != 0x28);
      *(undefined4 *)(puVar3[0x11] + 0xd4) = 0x2cd8a654;
      *(undefined4 *)(puVar3[0x11] + 0x8c) = 0x2cd8a638;
      *(undefined4 *)(puVar3[0x11] + 0x11c) = 0x2cd8a600;
      *(undefined **)(puVar3[0x11] + 0x130) = &UNK_0c2591a1;
      *(undefined4 *)(puVar3[0x11] + 0x178) = 0xc2102c1;
      *(undefined **)(puVar3[0x11] + 0x160) = &UNK_0c23d8f9;
      *(undefined **)(puVar3[0x11] + 400) = &UNK_0c23da31;
      puVar3[0x32] = 4;
      puVar3[0x33] = 0x10;
      puVar3[0x34] = 0;
      iVar4 = (*(code *)*puVar3)(puStack_54,0x40);
      if (iVar4 != 0) {
        uVar8 = func_0x0c596e18(iVar4,0,0x40);
        puVar3[0x35] = uVar8;
        puVar3[0x1d] = &iStack_58;
        puVar3[0x1e] = auStack_40058;
        puVar3[0x20] = 0;
        puVar3[0x21] = 2;
        puVar3[0x1c] = 0x40000;
        return puVar3;
      }
      puVar3[0x35] = 0;
    }
LAB_0c218c2c:
    FUN_0c218664(puVar3);
  }
  return (undefined4 *)0x0;
}


