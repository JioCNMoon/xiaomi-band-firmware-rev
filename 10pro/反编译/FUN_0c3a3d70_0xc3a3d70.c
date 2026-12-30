// FUN_0c3a3d70 @ 0xc3a3d70  (thumb)

void FUN_0c3a3d70(int param_1,undefined4 param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uStack_30;
  int iStack_2c;
  int iStack_28;
  undefined4 uStack_24;
  
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  *(uint *)(param_1 + 0xf4) = uStack_30;
  iStack_28 = 0;
  uStack_24 = 0;
  iStack_2c = 0;
  uStack_30 = 0;
  FUN_0c141fe0(1,&uStack_30);
  uVar3 = FUN_0c67de50(uStack_30,iStack_2c);
  uVar4 = FUN_0c67ddd8(iStack_28);
  uVar4 = _fusion_center_update_image((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x41cdcd65);
  uVar3 = fusion_center_subscribe_all
                    ((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                     (int)((ulonglong)uVar4 >> 0x20));
  *(undefined8 *)(param_1 + 0x3d0) = uVar3;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_30 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(0,&uStack_30);
  *(undefined4 *)(param_1 + 0x7c) = 0x477fff00;
  iVar2 = iStack_2c +
          ((((iStack_2c << 5 | uStack_30 >> 0x1b) - iStack_2c) -
           (uint)(uStack_30 * 0x20 < uStack_30)) * 0x200 | uStack_30 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_30 * 0x3e00,uStack_30);
  *(undefined4 *)(param_1 + 0xd4) = 0;
  uVar1 = iStack_28 / 1000;
  *(uint *)(param_1 + 0x30) = uStack_30 * 1000000 + uVar1;
  *(uint *)(param_1 + 0x34) =
       iStack_2c +
       (((iVar2 * 0x40 | uStack_30 * 0x3e01 >> 0x1a) - iVar2) -
       (uint)(uStack_30 * 0xf8040 < uStack_30 * 0x3e01)) +
       (uint)CARRY4(uStack_30 * 999999,uStack_30) +
       ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_30 * 1000000,uVar1);
  uStack_30 = 0;
  uStack_24 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  FUN_0c141fe0(0,&uStack_30);
  *(uint *)(param_1 + 0x3dc) = uStack_30;
  func_0x0c4c8db0(param_1 + 0x2f0,param_2,200);
  uStack_30 = 0;
  iStack_2c = 0;
  iStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(1,&uStack_30);
  *(uint *)(param_1 + 0x3b8) = uStack_30;
  return;
}


