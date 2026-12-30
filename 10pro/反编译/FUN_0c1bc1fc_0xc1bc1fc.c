// FUN_0c1bc1fc @ 0xc1bc1fc  (thumb)

undefined4 * FUN_0c1bc1fc(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined4 uVar7;
  int iVar8;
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
  puVar3 = (undefined4 *)report_screen_on_count_power_event(0xe0);
  if (puVar3 != (undefined4 *)0x0) {
    uStack_4c = 1;
    uStack_48 = async_apply_screen_state_change();
    func_0x0c4c8980(puVar3 + 8,0,0xc0);
    uVar2 = uRam2cce9464;
    uVar1 = uRam2cce9460;
    uVar7 = uRam2cce945c;
    *puVar3 = uRam2cce9458;
    puVar3[1] = uVar7;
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
    iVar4 = FUN_0c1b56d0(puVar3,0x100);
    if (iVar4 == 0) {
      iVar9 = 1;
      iVar4 = 4;
      iVar8 = 0x2cce96b8;
      iStack_58 = 0;
      while( true ) {
        if (iVar9 == 0xc6) {
          uVar7 = 4;
        }
        else if (iVar9 < 199) {
          uVar7 = 1;
        }
        else {
          uVar7 = 3;
        }
        puVar5 = (undefined4 *)(*(code *)*puVar3)(puStack_54,iVar4 + 0x11);
        if (puVar5 == (undefined4 *)0x0) goto LAB_0c1bc3d0;
        *puVar5 = 1;
        puVar5[1] = iVar4;
        puVar5[2] = 0;
        puVar5[3] = 0;
        func_0x0c4c8db0(puVar5 + 4,iVar8,iVar4);
        *(undefined1 *)((int)puVar5 + iVar4 + 0x10) = 0;
        iVar6 = FUN_0c1b5b34(puVar3,puVar5,uVar7);
        iVar9 = iVar9 + 1;
        iVar8 = iVar8 + iVar4 + 1;
        if (iVar6 == 0) goto LAB_0c1bc3d0;
        if (iVar9 == 0xd4) break;
        iVar4 = func_0x0c4c85b0(iVar8);
      }
      puVar5 = (undefined4 *)0x2cce9468;
      iVar4 = iStack_58;
      do {
        iVar4 = iVar4 + 1;
        uStack_38 = puVar5[1];
        uStack_34 = puVar5[2];
        uStack_30 = 0;
        uStack_2c = 0;
        uStack_3c = 0;
        iVar8 = FUN_0c1b3828(puVar3,iVar4,&uStack_3c,*puVar5);
        if (iVar8 < 0) goto LAB_0c1bc3d0;
        puVar5 = puVar5 + 3;
      } while (iVar4 != 0x28);
      *(undefined4 *)(puVar3[0x11] + 0xd4) = 0x2cce969c;
      *(undefined4 *)(puVar3[0x11] + 0x8c) = 0x2cce9680;
      *(undefined4 *)(puVar3[0x11] + 0x11c) = 0x2cce9648;
      *(undefined **)(puVar3[0x11] + 0x130) = &UNK_0c2bce29;
      *(undefined **)(puVar3[0x11] + 0x178) = &UNK_0c273b51;
      *(undefined **)(puVar3[0x11] + 0x160) = &UNK_0c2a2949;
      *(undefined **)(puVar3[0x11] + 400) = &UNK_0c2a2a81;
      puVar3[0x32] = 4;
      puVar3[0x33] = 0x10;
      puVar3[0x34] = 0;
      iVar4 = (*(code *)*puVar3)(puStack_54,0x40);
      if (iVar4 != 0) {
        uVar7 = func_0x0c4c8980(iVar4,0,0x40);
        puVar3[0x35] = uVar7;
        puVar3[0x1d] = &iStack_58;
        puVar3[0x1e] = auStack_40058;
        puVar3[0x20] = 0;
        puVar3[0x21] = 2;
        puVar3[0x1c] = 0x40000;
        return puVar3;
      }
      puVar3[0x35] = 0;
    }
LAB_0c1bc3d0:
    FUN_0c1bbdc8(puVar3);
  }
  return (undefined4 *)0x0;
}


