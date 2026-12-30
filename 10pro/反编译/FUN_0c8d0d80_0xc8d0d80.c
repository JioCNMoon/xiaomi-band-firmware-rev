// FUN_0c8d0d80 @ 0xc8d0d80  (thumb)

void FUN_0c8d0d80(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  byte *pbVar5;
  undefined4 uVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined8 uStack_30;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0ca00c88(param_2);
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar4 = (int)&uStack_24 + 1;
    if (uVar1 != 0) goto LAB_0c8d0ef4;
  }
  else {
    uVar9 = uVar1 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar9);
    uStack_24 = uVar9 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar4;
LAB_0c8d0ef4:
    iVar4 = func_0x0ca01220(iVar4,param_2,uVar1);
  }
  *(undefined1 *)(iVar4 + uVar1) = 0;
  uStack_30 = 0;
  iStack_28 = 0;
  FUN_0c965e3c(&uStack_24,&uStack_30);
  uVar1 = (int)uStack_30._4_4_ - (int)(uint *)uStack_30;
  if (uStack_30._4_4_ != (uint *)uStack_30) {
    if ((int)((uint)(byte)*(uint *)uStack_30 << 0x1f) < 0) {
      pbVar5 = (byte *)((uint *)uStack_30)[2];
    }
    else {
      pbVar5 = (byte *)((int)(uint *)uStack_30 + 1);
    }
    uVar2 = FUN_0c8d0368(param_1,pbVar5);
    if (uVar1 == 0xc) {
      uVar6 = 0x72;
      *(undefined4 *)(param_1 + 0x9c) = uVar2;
      *(undefined4 *)(param_1 + 0xa0) = uVar2;
      *(undefined4 *)(param_1 + 0x94) = uVar2;
      *(undefined4 *)(param_1 + 0x98) = uVar2;
    }
    else {
      if (uVar1 == 0x18) {
        *(undefined4 *)(param_1 + 0x9c) = uVar2;
        *(undefined4 *)(param_1 + 0xa0) = uVar2;
        uVar1 = (int)uStack_30._4_4_ - (int)(uint *)uStack_30;
        goto LAB_0c8d0dfe;
      }
      uVar6 = 0x76;
      *(undefined4 *)(param_1 + 0x9c) = uVar2;
    }
    FUN_0c8f8d68(param_1 + 0x228,uVar6,uVar2,0);
    uVar1 = (int)uStack_30._4_4_ - (int)(uint *)uStack_30;
  }
LAB_0c8d0dfe:
  puVar7 = (uint *)uStack_30;
  if (0xc < uVar1) {
    if ((int)((uint)(byte)((uint *)uStack_30)[3] << 0x1f) < 0) {
      pbVar5 = (byte *)((uint *)uStack_30)[5];
    }
    else {
      pbVar5 = (byte *)((int)(uint *)uStack_30 + 0xd);
    }
    uVar2 = FUN_0c8d0368(param_1,pbVar5);
    if (uVar1 == 0x30) {
      *(undefined4 *)(param_1 + 0x98) = uVar2;
      FUN_0c8f8d68(param_1 + 0x228,0x75,uVar2,0);
    }
    else {
      *(undefined4 *)(param_1 + 0x94) = uVar2;
      *(undefined4 *)(param_1 + 0x98) = uVar2;
    }
    puVar7 = (uint *)uStack_30;
    if (0x18 < (uint)((int)uStack_30._4_4_ - (int)(uint *)uStack_30)) {
      if ((int)((uint)(byte)((uint *)uStack_30)[6] << 0x1f) < 0) {
        pbVar5 = (byte *)((uint *)uStack_30)[8];
      }
      else {
        pbVar5 = (byte *)((int)(uint *)uStack_30 + 0x19);
      }
      uVar2 = FUN_0c8d0368(param_1,pbVar5);
      *(undefined4 *)(param_1 + 0xa0) = uVar2;
      FUN_0c8f8d68(param_1 + 0x228,0x73,uVar2,0);
      puVar7 = (uint *)uStack_30;
      if (0x24 < (uint)((int)uStack_30._4_4_ - (int)(uint *)uStack_30)) {
        if ((int)((uint)(byte)((uint *)uStack_30)[9] << 0x1f) < 0) {
          pbVar5 = (byte *)((uint *)uStack_30)[0xb];
        }
        else {
          pbVar5 = (byte *)((int)(uint *)uStack_30 + 0x25);
        }
        uVar2 = FUN_0c8d0368(param_1,pbVar5);
        *(undefined4 *)(param_1 + 0x94) = uVar2;
        FUN_0c8f8d68(param_1 + 0x228,0x74,uVar2,0);
        puVar7 = (uint *)uStack_30;
      }
    }
  }
  if (puVar7 != (uint *)0x0) {
    puVar3 = puVar7;
    puVar8 = uStack_30._4_4_;
    if (uStack_30._4_4_ != puVar7) {
      do {
        while (puVar3 = puVar8 + -3, (int)((uint)(byte)*puVar3 << 0x1f) < 0) {
          FUN_0c688864(puVar8[-1],*puVar3 & 0xfffffffe);
          puVar8 = puVar3;
          if (puVar3 == puVar7) goto LAB_0c8d0e92;
        }
        puVar8 = puVar3;
      } while (puVar3 != puVar7);
LAB_0c8d0e92:
      puVar3 = (uint *)uStack_30;
    }
    uStack_30 = CONCAT44(puVar7,(uint *)uStack_30);
    FUN_0c688864(puVar3,iStack_28 - (int)puVar3);
  }
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) | 0x10;
  return;
}


