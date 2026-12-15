// FUN_0c218920 @ 0xc218920  (thumb)

undefined4 * FUN_0c218920(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  uint uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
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
  uStack_4c = 0;
  uStack_48 = 0;
  uStack_40 = param_2;
  puVar1 = (undefined4 *)(*(code *)*param_1)(&uStack_4c,0xe0);
  if (puVar1 != (undefined4 *)0x0) {
    func_0x0c596e18(puVar1,0,0xe0);
    uVar5 = param_1[1];
    uVar6 = param_1[2];
    iVar7 = param_1[3];
    *puVar1 = *param_1;
    puVar1[1] = uVar5;
    puVar1[2] = uVar6;
    puVar1[3] = iVar7;
    if (iVar7 == 0) {
      puVar1[3] = 0xc20f5e5;
    }
    puStack_54 = puVar1 + 4;
    *puStack_54 = uStack_4c;
    puVar1[5] = uStack_48;
    puVar1[6] = uStack_44;
    puVar1[7] = uStack_40;
    puVar1[0x14] = puVar1 + 0x14;
    puVar1[0x15] = puVar1 + 0x14;
    puVar1[0x12] = puVar1 + 0x12;
    puVar1[0x13] = puVar1 + 0x12;
    puVar1[0x16] = puVar1 + 0x16;
    puVar1[0x17] = puVar1 + 0x16;
    puVar1[0x28] = puVar1 + 0x28;
    puVar1[0x29] = puVar1 + 0x28;
    puVar1[0x1b] = 0x40000;
    iVar7 = FUN_0c211d20(puVar1,0x100);
    if (iVar7 == 0) {
      iVar7 = 1;
      iVar8 = 0x2cd8a670;
      iStack_58 = 0;
      do {
        if (iVar7 == 0xc6) {
          uVar5 = 4;
        }
        else if (iVar7 < 199) {
          uVar5 = 1;
        }
        else {
          uVar5 = 3;
        }
        uVar2 = func_0x0c5975d8(iVar8);
        puVar3 = (undefined4 *)(*(code *)*puVar1)(puStack_54,uVar2 + 0x11);
        if (puVar3 == (undefined4 *)0x0) goto LAB_0c218a1c;
        *puVar3 = 1;
        puVar3[1] = uVar2 & 0x7fffffff;
        puVar3[2] = 0;
        puVar3[3] = 0;
        func_0x0c595e30(puVar3 + 4,iVar8,uVar2);
        *(undefined1 *)((int)puVar3 + uVar2 + 0x10) = 0;
        iVar4 = FUN_0c213b6c(puVar1,puVar3,uVar5);
        iVar7 = iVar7 + 1;
        iVar8 = iVar8 + uVar2 + 1;
        if (iVar4 == 0) goto LAB_0c218a1c;
      } while (iVar7 != 0xd4);
      puVar3 = (undefined4 *)0x2cd8a420;
      iVar7 = iStack_58;
      do {
        iVar7 = iVar7 + 1;
        uStack_38 = puVar3[1];
        uStack_34 = puVar3[2];
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_3c = 0;
        iVar8 = FUN_0c20ff98(puVar1,iVar7,&uStack_3c,*puVar3);
        if (iVar8 < 0) goto LAB_0c218a1c;
        puVar3 = puVar3 + 3;
      } while (iVar7 != 0x28);
      *(undefined4 *)(puVar1[0x11] + 0xd4) = 0x2cd8a654;
      *(undefined4 *)(puVar1[0x11] + 0x8c) = 0x2cd8a638;
      *(undefined4 *)(puVar1[0x11] + 0x11c) = 0x2cd8a600;
      *(undefined **)(puVar1[0x11] + 0x130) = &UNK_0c2591a1;
      *(undefined4 *)(puVar1[0x11] + 0x178) = 0xc2102c1;
      *(undefined **)(puVar1[0x11] + 0x160) = &UNK_0c23d8f9;
      *(undefined **)(puVar1[0x11] + 400) = &UNK_0c23da31;
      puVar1[0x32] = 4;
      puVar1[0x33] = 0x10;
      puVar1[0x34] = 0;
      iVar7 = (*(code *)*puVar1)(puStack_54,0x40);
      if (iVar7 != 0) {
        uVar5 = func_0x0c596e18(iVar7,0,0x40);
        puVar1[0x35] = uVar5;
        puVar1[0x1d] = &iStack_58;
        puVar1[0x1e] = auStack_40058;
        puVar1[0x20] = 0;
        puVar1[0x21] = 2;
        puVar1[0x1c] = 0x40000;
        return puVar1;
      }
      puVar1[0x35] = 0;
    }
LAB_0c218a1c:
    FUN_0c218664(puVar1);
  }
  return (undefined4 *)0x0;
}


