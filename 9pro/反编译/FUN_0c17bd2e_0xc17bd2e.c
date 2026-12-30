// FUN_0c17bd2e @ 0xc17bd2e  (thumb)

undefined8
FUN_0c17bd2e(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 *param_6)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  undefined4 extraout_r1;
  int iVar5;
  undefined8 uVar6;
  int iStack_50;
  int iStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  int iStack_38;
  undefined4 uStack_34;
  uint uStack_30;
  int iStack_2c;
  
  iVar1 = FUN_0c17b934();
  if (iVar1 != 0) {
    iVar5 = *(int *)(iVar1 + 0x30);
    uVar6 = nuttx_audio_encode_close(param_1,&iStack_4c,*param_6,param_6[1],iVar5,iVar5);
    uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
    if ((int)uVar6 == 0) {
      iStack_50 = iVar5;
      if (param_6[3] != 3) {
        uVar6 = nuttx_audio_encode_close(param_1,&iStack_50,param_6[2],param_6[3],iVar5,iVar5);
        uVar2 = (undefined4)((ulonglong)uVar6 >> 0x20);
        if ((int)uVar6 != 0) {
          return 0x600000000;
        }
      }
      iVar5 = iStack_50;
      uVar6 = FUN_0c17bb3e(param_1,uVar2,param_3,param_4,0);
      iVar3 = (int)((ulonglong)uVar6 >> 0x20);
      uStack_30 = iVar5 - iStack_4c & ~(iVar5 - iStack_4c >> 0x1f);
      if (iVar3 != 6) {
        uVar4 = (uint)*(byte *)(*(ushort *)(iVar1 + 6) + 0x2c66107f);
        FUN_0c14c0d0(param_1,uVar4,(int)uVar6,iVar3);
        uStack_40 = FUN_0c17bae2(param_1,extraout_r1,param_3,param_4,0);
        iVar1 = (int)((ulonglong)uStack_40 >> 0x20);
        uVar2 = (undefined4)uStack_40;
        if (iVar1 != 6) {
          iStack_2c = (int)uStack_30 >> 0x1f;
          uStack_34 = 0;
          uStack_48 = param_3;
          uStack_44 = param_4;
          iStack_38 = (iStack_4c << uVar4) + (int)uVar6;
          uVar6 = nuttx_audio_malloc(param_1,4,&uStack_48);
          FUN_0c14c0d0(param_1,(int)((ulonglong)uVar6 >> 0x20),uVar2,iVar1);
          return uVar6;
        }
      }
    }
  }
  return 0x600000000;
}


