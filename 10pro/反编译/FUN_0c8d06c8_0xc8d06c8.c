// FUN_0c8d06c8 @ 0xc8d06c8  (thumb)

void FUN_0c8d06c8(int param_1,undefined4 param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint *puVar3;
  int iVar4;
  byte *pbVar5;
  uint *puVar6;
  uint *puVar7;
  uint uVar8;
  undefined8 uStack_30;
  int iStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0ca00c88(param_2);
  if (uVar1 < 0xb) {
    uStack_24 = CONCAT31(uStack_24._1_3_,(char)(uVar1 << 1));
    iVar4 = (int)&uStack_24 + 1;
    if (uVar1 != 0) goto LAB_0c8d07bc;
  }
  else {
    uVar8 = uVar1 + 0x10 & 0xfffffff0;
    iVar4 = FUN_0c689664(uVar8);
    uStack_24 = uVar8 | 1;
    uStack_20 = uVar1;
    iStack_1c = iVar4;
LAB_0c8d07bc:
    iVar4 = func_0x0ca01220(iVar4,param_2,uVar1);
  }
  *(undefined1 *)(iVar4 + uVar1) = 0;
  uStack_30 = 0;
  iStack_28 = 0;
  FUN_0c965e3c(&uStack_24,&uStack_30);
  if (uStack_30._4_4_ == (uint *)uStack_30) {
    puVar3 = (uint *)uStack_30;
    puVar7 = (uint *)uStack_30;
    if ((uint *)uStack_30 == (uint *)0x0) goto LAB_0c8d076e;
  }
  else {
    if ((int)((uint)(byte)*(uint *)uStack_30 << 0x1f) < 0) {
      pbVar5 = (byte *)((uint *)uStack_30)[2];
    }
    else {
      pbVar5 = (byte *)((int)(uint *)uStack_30 + 1);
    }
    uVar2 = FUN_0c8d0368(param_1,pbVar5);
    func_0x0ca00618(*(undefined4 *)(param_1 + 0x14),uVar2,0);
    puVar7 = (uint *)uStack_30;
    if (0xc < (uint)((int)uStack_30._4_4_ - (int)(uint *)uStack_30)) {
      if ((int)((uint)(byte)((uint *)uStack_30)[3] << 0x1f) < 0) {
        pbVar5 = (byte *)((uint *)uStack_30)[5];
      }
      else {
        pbVar5 = (byte *)((int)(uint *)uStack_30 + 0xd);
      }
      uVar2 = FUN_0c8d0368(param_1,pbVar5);
      func_0x0ca005b0(*(undefined4 *)(param_1 + 0x14),uVar2,0);
      puVar7 = (uint *)uStack_30;
    }
    if (puVar7 == (uint *)0x0) goto LAB_0c8d076e;
    puVar3 = puVar7;
    puVar6 = uStack_30._4_4_;
    if (uStack_30._4_4_ != puVar7) {
      do {
        while (puVar3 = puVar6 + -3, (int)((uint)(byte)*puVar3 << 0x1f) < 0) {
          FUN_0c688864(puVar6[-1],*puVar3 & 0xfffffffe);
          puVar6 = puVar3;
          if (puVar3 == puVar7) goto LAB_0c8d0762;
        }
        puVar6 = puVar3;
      } while (puVar3 != puVar7);
LAB_0c8d0762:
      puVar3 = (uint *)uStack_30;
    }
  }
  uStack_30 = CONCAT44(puVar7,(uint *)uStack_30);
  FUN_0c688864(puVar3,iStack_28 - (int)puVar3);
LAB_0c8d076e:
  if (-1 < (int)(uStack_24 << 0x1f)) {
    return;
  }
  FUN_0c688864(iStack_1c,uStack_24 & 0xfffffffe);
  return;
}


