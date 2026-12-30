// FUN_0c1bbfe0 @ 0xc1bbfe0  (thumb)

undefined4 * FUN_0c1bbfe0(undefined4 *param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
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
    func_0x0c4c8980(puVar1,0,0xe0);
    uVar4 = param_1[1];
    uVar5 = param_1[2];
    iVar6 = param_1[3];
    *puVar1 = *param_1;
    puVar1[1] = uVar4;
    puVar1[2] = uVar5;
    puVar1[3] = iVar6;
    if (iVar6 == 0) {
      puVar1[3] = &UNK_0c272f01;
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
    iVar6 = FUN_0c1b56d0(puVar1,0x100);
    if (iVar6 == 0) {
      iVar8 = 1;
      iVar6 = 4;
      iVar7 = 0x2cce96b8;
      iStack_58 = 0;
      while( true ) {
        if (iVar8 == 0xc6) {
          uVar4 = 4;
        }
        else if (iVar8 < 199) {
          uVar4 = 1;
        }
        else {
          uVar4 = 3;
        }
        puVar2 = (undefined4 *)(*(code *)*puVar1)(puStack_54,iVar6 + 0x11);
        if (puVar2 == (undefined4 *)0x0) goto LAB_0c1bc1b4;
        *puVar2 = 1;
        puVar2[1] = iVar6;
        puVar2[2] = 0;
        puVar2[3] = 0;
        func_0x0c4c8db0(puVar2 + 4,iVar7,iVar6);
        *(undefined1 *)((int)puVar2 + iVar6 + 0x10) = 0;
        iVar3 = FUN_0c1b5b34(puVar1,puVar2,uVar4);
        iVar8 = iVar8 + 1;
        iVar7 = iVar7 + iVar6 + 1;
        if (iVar3 == 0) goto LAB_0c1bc1b4;
        if (iVar8 == 0xd4) break;
        iVar6 = func_0x0c4c85b0(iVar7);
      }
      puVar2 = (undefined4 *)0x2cce9468;
      iVar6 = iStack_58;
      do {
        iVar6 = iVar6 + 1;
        uStack_38 = puVar2[1];
        uStack_34 = puVar2[2];
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_3c = 0;
        iVar7 = FUN_0c1b3828(puVar1,iVar6,&uStack_3c,*puVar2);
        if (iVar7 < 0) goto LAB_0c1bc1b4;
        puVar2 = puVar2 + 3;
      } while (iVar6 != 0x28);
      *(undefined4 *)(puVar1[0x11] + 0xd4) = 0x2cce969c;
      *(undefined4 *)(puVar1[0x11] + 0x8c) = 0x2cce9680;
      *(undefined4 *)(puVar1[0x11] + 0x11c) = 0x2cce9648;
      *(undefined **)(puVar1[0x11] + 0x130) = &UNK_0c2bce29;
      *(undefined **)(puVar1[0x11] + 0x178) = &UNK_0c273b51;
      *(undefined **)(puVar1[0x11] + 0x160) = &UNK_0c2a2949;
      *(undefined **)(puVar1[0x11] + 400) = &UNK_0c2a2a81;
      puVar1[0x32] = 4;
      puVar1[0x33] = 0x10;
      puVar1[0x34] = 0;
      iVar6 = (*(code *)*puVar1)(puStack_54,0x40);
      if (iVar6 != 0) {
        uVar4 = func_0x0c4c8980(iVar6,0,0x40);
        puVar1[0x35] = uVar4;
        puVar1[0x1d] = &iStack_58;
        puVar1[0x1e] = auStack_40058;
        puVar1[0x20] = 0;
        puVar1[0x21] = 2;
        puVar1[0x1c] = 0x40000;
        return puVar1;
      }
      puVar1[0x35] = 0;
    }
LAB_0c1bc1b4:
    FUN_0c1bbdc8(puVar1);
  }
  return (undefined4 *)0x0;
}


