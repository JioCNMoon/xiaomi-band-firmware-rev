// FUN_0c3bd5c8 @ 0xc3bd5c8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c3bd5c8(int param_1)

{
  undefined1 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar2 = FUN_0c2296fc(0x2cd46484,0,0,6,0);
  *(undefined4 *)(param_1 + 0xa8) = uVar2;
  uVar2 = FUN_0c2296fc(0x2cd46494,0,0,1,0);
  *(undefined4 *)(param_1 + 0xac) = uVar2;
  uStack_30 = 0;
  uVar2 = FUN_0c22965c(0x2cd4647c,0,&uStack_30,1,0);
  *(undefined4 *)(param_1 + 0xb0) = uVar2;
  uStack_30 = 0;
  uVar2 = FUN_0c22965c(0x2cd4649c,0,&uStack_30,1,0);
  *(undefined4 *)(param_1 + 0xb4) = uVar2;
  uStack_30 = 0;
  uVar2 = FUN_0c22965c(0x2cd11304,0,&uStack_30,1,0);
  *(undefined1 *)(param_1 + 0x11c) = 1;
  *(undefined4 *)(param_1 + 0xd0) = uVar2;
  uVar7 = FUN_0c131664(0);
  *(undefined1 *)(param_1 + 0x11c) = 0;
  *(uint *)(param_1 + 0x120) = ((uint)uVar7 / 0x3c) * 0x3c;
  puVar3 = (undefined4 *)FUN_0c689664(0xc,(int)((ulonglong)uVar7 >> 0x20),(uint)uVar7 * -0x77777777)
  ;
  if (puVar3 != (undefined4 *)0x0) {
    FUN_0c36db4c(puVar3,_FUN_0c3bd7b0,param_1 + 8);
  }
  puRam2010a134 = puVar3;
  func_0x0c4c8980(param_1 + 0xc,0,0x2c);
  *(undefined1 *)(param_1 + 0x1e) = 7;
  *(undefined1 *)(param_1 + 0x23) = 100;
  *(undefined2 *)(param_1 + 0x24) = 100;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  *(undefined4 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0xa0) = 0;
  *(undefined4 *)(param_1 + 0xa4) = 0;
  *(undefined4 *)(param_1 + 0x98) = 0;
  *(undefined4 *)(param_1 + 0x9c) = 0;
  puVar3 = puRam2010a134;
  *(undefined4 *)(param_1 + 8) = uStack_30;
  *(undefined4 *)(param_1 + 0x78) = 0;
  *(undefined4 *)(param_1 + 0x7c) = 0;
  (**(code **)*puVar3)();
  FUN_0c36f560();
  lVar8 = FUN_0c36f580();
  FUN_0c130d20(6,0x2cb7aec4,0x2cb79628,*(undefined4 *)(param_1 + 8),(uint)lVar8);
  if ((-(int)((ulonglong)lVar8 >> 0x20) < (int)(uint)(*(uint *)(param_1 + 8) < (uint)lVar8)) ||
     ((int)((ulonglong)(lVar8 + 0x1517f) >> 0x20) <
      (int)(uint)((uint)(lVar8 + 0x1517f) < *(uint *)(param_1 + 8)))) {
    FUN_0c3bd26c(param_1);
  }
  FUN_0c130d20(6,0x2cb7aee0,0x2cb79628,*(undefined4 *)(param_1 + 0x3c),
               *(undefined2 *)(param_1 + 0x40));
  uVar1 = *(undefined1 *)(param_1 + 0x23);
  uVar2 = *(undefined4 *)(param_1 + 0x24);
  func_0x0c4c8980(param_1 + 0xc,0,0x2c);
  fVar4 = *(float *)(param_1 + 0x130);
  fVar5 = *(float *)(param_1 + 0x134);
  *(undefined1 *)(param_1 + 0x1e) = 7;
  fVar6 = *(float *)(param_1 + 0x138);
  *(float *)(param_1 + 0x130) = fVar4 - (float)((uint)(0.0 < fVar4) * (int)fVar4 & 0xffff);
  *(float *)(param_1 + 0x134) = fVar5 - (float)((uint)(0.0 < fVar5) * (int)fVar5 & 0xffff);
  *(float *)(param_1 + 0x138) = fVar6 - (float)((uint)(0.0 < fVar6) * (int)fVar6 & 0xffff);
  *(undefined1 *)(param_1 + 0x23) = uVar1;
  *(undefined4 *)(param_1 + 0x24) = uVar2;
  *(undefined4 *)(param_1 + 0x13c) = 0;
  return;
}


