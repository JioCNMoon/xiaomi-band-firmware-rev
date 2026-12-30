// FUN_0c8d0a78 @ 0xc8d0a78  (thumb)

void FUN_0c8d0a78(int param_1,undefined4 param_2)

{
  undefined3 uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined1 extraout_var;
  uint *puVar4;
  int iVar5;
  byte *pbVar6;
  uint *puVar7;
  uint *puVar8;
  uint uVar9;
  undefined8 uStack_30;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar2 = func_0x0ca00c88(param_2);
  if (uVar2 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar2 << 1));
    iVar5 = (int)&uStack_24 + 1;
    if (uVar2 != 0) goto LAB_0c8d0ba6;
  }
  else {
    uVar9 = uVar2 + 0x10 & 0xfffffff0;
    iVar5 = FUN_0c689664(uVar9);
    uStack_24 = uVar9 | 1;
    uStack_20 = uVar2;
    iStack_1c = iVar5;
LAB_0c8d0ba6:
    iVar5 = func_0x0ca01220(iVar5,param_2,uVar2);
  }
  *(undefined1 *)(iVar5 + uVar2) = 0;
  uStack_30 = 0;
  iStack_28 = 0;
  FUN_0c965e3c(&uStack_24,&uStack_30);
  if (uStack_30._4_4_ == (uint *)uStack_30) {
    puVar4 = (uint *)uStack_30;
    puVar8 = (uint *)uStack_30;
    if ((uint *)uStack_30 == (uint *)0x0) goto LAB_0c8d0b52;
  }
  else {
    if ((int)((uint)(byte)*(uint *)uStack_30 << 0x1f) < 0) {
      pbVar6 = (byte *)((uint *)uStack_30)[2];
    }
    else {
      pbVar6 = (byte *)((int)(uint *)uStack_30 + 1);
    }
    uVar3 = FUN_0c8d0368(param_1,pbVar6);
    *(undefined4 *)(param_1 + 0x88) = uVar3;
    *(undefined4 *)(param_1 + 0x8c) = uVar3;
    *(undefined4 *)(param_1 + 0x90) = uVar3;
    *(undefined4 *)(param_1 + 0x84) = uVar3;
    FUN_0c8f8d68(param_1 + 0x228,0x11,uVar3,0);
    puVar8 = (uint *)uStack_30;
    if (0x18 < (uint)((int)uStack_30._4_4_ - (int)(uint *)uStack_30)) {
      if ((int)((uint)(byte)((uint *)uStack_30)[6] << 0x1f) < 0) {
        pbVar6 = (byte *)((uint *)uStack_30)[8];
      }
      else {
        pbVar6 = (byte *)((int)(uint *)uStack_30 + 0x19);
      }
      FUN_0c9704d8(pbVar6);
      uVar3 = *(undefined4 *)(param_1 + 0x14);
      uVar1 = FUN_0c971878();
      func_0x0ca007b0(uVar3,uVar1,0);
      func_0x0ca00908(*(undefined4 *)(param_1 + 0x14),extraout_var,0);
      puVar8 = (uint *)uStack_30;
    }
    if (puVar8 == (uint *)0x0) goto LAB_0c8d0b52;
    puVar4 = puVar8;
    puVar7 = uStack_30._4_4_;
    if (uStack_30._4_4_ != puVar8) {
      do {
        while (puVar4 = puVar7 + -3, (int)((uint)(byte)*puVar4 << 0x1f) < 0) {
          FUN_0c688864(puVar7[-1],*puVar4 & 0xfffffffe);
          puVar7 = puVar4;
          if (puVar4 == puVar8) goto LAB_0c8d0b46;
        }
        puVar7 = puVar4;
      } while (puVar4 != puVar8);
LAB_0c8d0b46:
      puVar4 = (uint *)uStack_30;
    }
  }
  uStack_30 = CONCAT44(puVar8,(uint *)uStack_30);
  FUN_0c688864(puVar4,iStack_28 - (int)puVar4);
LAB_0c8d0b52:
  if ((int)(uStack_24 << 0x1f) < 0) {
    FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  }
  *(uint *)(param_1 + 0x250) = *(uint *)(param_1 + 0x250) | 8;
  return;
}


