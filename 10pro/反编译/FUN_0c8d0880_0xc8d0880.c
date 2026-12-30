// FUN_0c8d0880 @ 0xc8d0880  (thumb)

void FUN_0c8d0880(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  byte *pbVar4;
  undefined4 uVar5;
  uint *puVar6;
  int iVar7;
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
    iVar7 = (int)&uStack_24 + 1;
    if (uVar1 != 0) goto LAB_0c8d0a14;
  }
  else {
    uVar9 = uVar1 + 0x10 & 0xfffffff0;
    iVar7 = FUN_0c689664(uVar9);
    uStack_24 = uVar9 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar7;
LAB_0c8d0a14:
    iVar7 = func_0x0ca01220(iVar7,param_2,uVar1);
  }
  *(undefined1 *)(iVar7 + uVar1) = 0;
  uStack_30 = 0;
  iStack_28 = 0;
  FUN_0c965e3c(&uStack_24,&uStack_30);
  uVar1 = (int)uStack_30._4_4_ - (int)(uint *)uStack_30;
  if (uStack_30._4_4_ != (uint *)uStack_30) {
    if ((int)((uint)(byte)*(uint *)uStack_30 << 0x1f) < 0) {
      pbVar4 = (byte *)((uint *)uStack_30)[2];
    }
    else {
      pbVar4 = (byte *)((int)(uint *)uStack_30 + 1);
    }
    uVar2 = FUN_0c8d0368(param_1,pbVar4);
    if (uVar1 == 0xc) {
      uVar5 = 0x1d;
      *(undefined4 *)(param_1 + 0x8c) = uVar2;
      *(undefined4 *)(param_1 + 0x90) = uVar2;
      *(undefined4 *)(param_1 + 0x84) = uVar2;
      *(undefined4 *)(param_1 + 0x88) = uVar2;
    }
    else {
      if (uVar1 == 0x18) {
        *(undefined4 *)(param_1 + 0x8c) = uVar2;
        *(undefined4 *)(param_1 + 0x90) = uVar2;
        FUN_0c8f8d68(param_1 + 0x228,0x1a,uVar2,0);
        FUN_0c8f8d68(param_1 + 0x228,0x13,uVar2,0);
        uVar1 = (int)uStack_30._4_4_ - (int)(uint *)uStack_30;
        goto LAB_0c8d0902;
      }
      uVar5 = 0x1a;
      *(undefined4 *)(param_1 + 0x8c) = uVar2;
    }
    FUN_0c8f8d68(param_1 + 0x228,uVar5,uVar2,0);
    uVar1 = (int)uStack_30._4_4_ - (int)(uint *)uStack_30;
  }
LAB_0c8d0902:
  puVar6 = (uint *)uStack_30;
  if (0xc < uVar1) {
    if ((int)((uint)(byte)((uint *)uStack_30)[3] << 0x1f) < 0) {
      pbVar4 = (byte *)((uint *)uStack_30)[5];
    }
    else {
      pbVar4 = (byte *)((int)(uint *)uStack_30 + 0xd);
    }
    uVar2 = FUN_0c8d0368(param_1,pbVar4);
    iVar7 = param_1 + 0x228;
    if (uVar1 == 0x30) {
      *(undefined4 *)(param_1 + 0x88) = uVar2;
      FUN_0c8f8d68(iVar7,0x18,uVar2,0);
    }
    else {
      *(undefined4 *)(param_1 + 0x84) = uVar2;
      *(undefined4 *)(param_1 + 0x88) = uVar2;
      FUN_0c8f8d68(iVar7,0x16,uVar2,0);
      FUN_0c8f8d68(iVar7,0x18,uVar2,0);
    }
    puVar6 = (uint *)uStack_30;
    if (0x18 < (uint)((int)uStack_30._4_4_ - (int)(uint *)uStack_30)) {
      if ((int)((uint)(byte)((uint *)uStack_30)[6] << 0x1f) < 0) {
        pbVar4 = (byte *)((uint *)uStack_30)[8];
      }
      else {
        pbVar4 = (byte *)((int)(uint *)uStack_30 + 0x19);
      }
      uVar2 = FUN_0c8d0368(param_1,pbVar4);
      *(undefined4 *)(param_1 + 0x90) = uVar2;
      FUN_0c8f8d68(iVar7,0x13,uVar2,0);
      puVar6 = (uint *)uStack_30;
      if (0x24 < (uint)((int)uStack_30._4_4_ - (int)(uint *)uStack_30)) {
        if ((int)((uint)(byte)((uint *)uStack_30)[9] << 0x1f) < 0) {
          pbVar4 = (byte *)((uint *)uStack_30)[0xb];
        }
        else {
          pbVar4 = (byte *)((int)(uint *)uStack_30 + 0x25);
        }
        uVar2 = FUN_0c8d0368(param_1,pbVar4);
        *(undefined4 *)(param_1 + 0x84) = uVar2;
        FUN_0c8f8d68(iVar7,0x16,uVar2,0);
        puVar6 = (uint *)uStack_30;
      }
    }
  }
  if (puVar6 != (uint *)0x0) {
    puVar3 = puVar6;
    puVar8 = uStack_30._4_4_;
    if (uStack_30._4_4_ != puVar6) {
      do {
        while (puVar3 = puVar8 + -3, (int)((uint)(byte)*puVar3 << 0x1f) < 0) {
          FUN_0c688864(puVar8[-1],*puVar3 & 0xfffffffe);
          puVar8 = puVar3;
          if (puVar3 == puVar6) goto LAB_0c8d09b2;
        }
        puVar8 = puVar3;
      } while (puVar3 != puVar6);
LAB_0c8d09b2:
      puVar3 = (uint *)uStack_30;
    }
    uStack_30 = CONCAT44(puVar6,(uint *)uStack_30);
    FUN_0c688864(puVar3,iStack_28 - (int)puVar3);
  }
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) | 8;
  return;
}


