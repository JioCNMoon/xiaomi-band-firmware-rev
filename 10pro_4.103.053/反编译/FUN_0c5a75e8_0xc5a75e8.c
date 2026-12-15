// FUN_0c5a75e8 @ 0xc5a75e8  (thumb)

void FUN_0c5a75e8(int param_1,undefined4 param_2,undefined1 *param_3)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_38 = 0;
  uStack_2c = 0;
  FUN_0ca61a5c(1,&uStack_38);
  iVar2 = iStack_34 +
          ((((iStack_34 << 5 | uStack_38 >> 0x1b) - iStack_34) -
           (uint)(uStack_38 * 0x20 < uStack_38)) * 0x200 | uStack_38 * 0x1f >> 0x17) +
          (uint)CARRY4(uStack_38 * 0x3e00,uStack_38);
  uVar1 = iStack_30 / 1000;
  *(uint *)(param_1 + 0x30) = uStack_38 * 1000000 + uVar1;
  *(uint *)(param_1 + 0x34) =
       iStack_34 +
       (((iVar2 * 0x40 | uStack_38 * 0x3e01 >> 0x1a) - iVar2) -
       (uint)(uStack_38 * 0xf8040 < uStack_38 * 0x3e01)) +
       (uint)CARRY4(uStack_38 * 999999,uStack_38) +
       ((int)uVar1 >> 0x1f) + (uint)CARRY4(uStack_38 * 1000000,uVar1);
  uStack_2c = 0;
  uStack_38 = 0;
  iStack_34 = 0;
  iStack_30 = 0;
  FUN_0ca61a5c(2,&uStack_38);
  uVar3 = FUN_0ca9d3b0(uStack_38,iStack_34);
  uVar4 = FUN_0ca9d338(iStack_30);
  uVar4 = norflash_calib_magic_word_valid_4((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),0,0x41cdcd65)
  ;
  uVar3 = FUN_0ca9d0a0((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                       (int)((ulonglong)uVar4 >> 0x20));
  *(undefined8 *)(param_1 + 0x418) = uVar3;
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_38 = 0;
  uStack_2c = 0;
  FUN_0ca61a5c(2,&uStack_38);
  *(uint *)(param_1 + 0x2b0) = uStack_38;
  iVar2 = FUN_0c54c948(0x2cc37834,0);
  *(float *)(param_1 + 0x7c) = (float)(longlong)iVar2;
  func_0x0c595e30(param_1 + 0x330,param_2,0xd0);
  iStack_34 = 0;
  iStack_30 = 0;
  uStack_38 = 0;
  uStack_2c = 0;
  FUN_0ca61a5c(2,&uStack_38);
  *(uint *)(param_1 + 0x400) = uStack_38;
  uVar3 = FUN_0ca9d35c(*(undefined4 *)(param_1 + 0x7c));
  FUN_0ca4ef40(6,0,0x2cc37864,0x2cc37010,uVar3);
  uStack_38 = 0x14;
  iStack_34 = 1;
  *param_3 = 1;
  FUN_0c5a70b4(param_1,param_2,0x14,1,param_3);
  return;
}


