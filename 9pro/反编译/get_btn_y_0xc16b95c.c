// get_btn_y @ 0xc16b95c  (thumb)

longlong get_btn_y(int *param_1)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  uint extraout_r1;
  uint uVar4;
  undefined4 extraout_r1_00;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  
  iVar7 = *param_1;
  uVar8 = new_record_audio_play();
  iVar3 = (int)((ulonglong)uVar8 >> 0x20);
  if (iVar3 == 6) {
    uVar4 = 6;
  }
  else {
    uVar9 = FUN_0c14ac72();
    if ((int)uVar9 != 0) {
      lVar10 = FUN_0c14dcec(iVar7,(int)((ulonglong)uVar9 >> 0x20),
                            *(undefined4 *)(*(int *)(iVar7 + 0x30) + 0x50),
                            *(undefined4 *)(*(int *)(iVar7 + 0x30) + 0x54),10);
      iVar6 = (int)((ulonglong)lVar10 >> 0x20);
      uVar2 = (undefined4)lVar10;
      lVar1 = lVar10;
      if (iVar6 != 6) {
        uVar9 = handle_key_long_pressed(param_1,uVar2);
        uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
        lVar1 = CONCAT44(uVar5,uVar2);
        if ((int)uVar9 == 0) {
          func_0x0c475190(iVar7,uVar5,uVar2,iVar6,uVar8);
          return lVar10;
        }
      }
      goto LAB_0c16b986;
    }
    FUN_0c14d222(iVar7,0x2c6634f1);
    uVar4 = extraout_r1;
  }
  iVar6 = 3;
  lVar1 = (ulonglong)uVar4 << 0x20;
LAB_0c16b986:
  FUN_0c14c0d0(iVar7,(int)((ulonglong)lVar1 >> 0x20),(int)uVar8,iVar3);
  FUN_0c14c0d0(iVar7,extraout_r1_00,(int)lVar1,iVar6);
  return 0x600000000;
}


