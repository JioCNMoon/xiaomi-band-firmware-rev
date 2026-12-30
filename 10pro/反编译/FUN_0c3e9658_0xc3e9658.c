// FUN_0c3e9658 @ 0xc3e9658  (thumb)

void FUN_0c3e9658(int param_1)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  float fVar5;
  uint uVar6;
  float fVar7;
  undefined8 uVar8;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar8 = FUN_0c67ddd8(*(undefined4 *)(param_1 + 0x184));
  _fusion_center_update_image((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0,0x40590000);
  uVar1 = FUN_0c67e49c();
  *(undefined4 *)(param_1 + 0x118) = uVar1;
  *(undefined4 *)(param_1 + 0x130) = *(undefined4 *)(param_1 + 0x174);
  *(undefined4 *)(param_1 + 0x134) = *(undefined4 *)(param_1 + 0x178);
  uStack_28 = 0;
  uStack_24 = 0;
  uStack_20 = 0;
  uStack_1c = 0;
  FUN_0c141fe0(0,&uStack_28);
  *(undefined4 *)(param_1 + 0x100) = uStack_28;
  *(undefined4 *)(param_1 + 0x104) = uStack_24;
  if (*(char *)(param_1 + 0x164) == '\0') {
    uVar1 = 0;
    uVar4 = 0xbff00000;
    *(undefined4 *)(param_1 + 0x110) = 0;
    *(undefined4 *)(param_1 + 0x114) = 0xbff00000;
  }
  else {
    iVar3 = **(int **)(param_1 + 0x160);
    uVar1 = *(undefined4 *)(iVar3 + 0xc);
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(iVar3 + 8);
    *(undefined4 *)(param_1 + 0x114) = uVar1;
    iVar3 = **(int **)(param_1 + 0x160);
    uVar1 = *(undefined4 *)(iVar3 + 0x10);
    uVar4 = *(undefined4 *)(iVar3 + 0x14);
  }
  fVar5 = *(float *)(param_1 + 0x14c);
  *(undefined4 *)(param_1 + 0x108) = uVar1;
  *(undefined4 *)(param_1 + 0x10c) = uVar4;
  uVar8 = FUN_0c67ddfc(fVar5);
  uVar1 = (undefined4)((ulonglong)uVar8 >> 0x20);
  iVar3 = FUN_0c67e3b8((int)uVar8,uVar1,0xa0b5ed8d,0xbeb0c6f7);
  if ((iVar3 == 0) || (iVar3 = FUN_0c67e3a4((int)uVar8,uVar1,0xa0b5ed8d,0x3eb0c6f7), iVar3 == 0)) {
    fVar7 = 1.0 / fVar5;
  }
  else {
    fVar7 = 0.0;
  }
  *(float *)(param_1 + 0x11c) = fVar7;
  *(float *)(param_1 + 0x120) = *(float *)(param_1 + 0x154) / 60.0;
  uVar8 = FUN_0c67ddd8(*(undefined2 *)(param_1 + 0x15c));
  _fusion_async_cb((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),0x47ae147b,0x3f847ae1);
  uVar1 = FUN_0c67e49c();
  *(undefined4 *)(param_1 + 0x124) = uVar1;
  uVar6 = (uint)uRam2cd112e0;
  *(float *)(param_1 + 300) = fVar5;
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0x148);
  uVar2 = FUN_0c2297a0(*(undefined4 *)(param_1 + 0xdc),param_1 + 0x100,uVar6);
  if (uVar2 != uVar6) {
    FUN_0c130d20(3,0x2cb80c24,0x2cb80878);
  }
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x158));
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x154));
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x14c));
  FUN_0c67ddfc(*(undefined4 *)(param_1 + 0x148));
  FUN_0c130d20(6,0x2cb80c48,0x2cb80878);
  return;
}


