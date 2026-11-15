// num_audio_make_uri @ 0xc16c144  (thumb)

undefined8 num_audio_make_uri(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 extraout_r1;
  int *piVar3;
  uint uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined4 *in_stack_00000004;
  int in_stack_00000008;
  uint auStack_40 [4];
  int *piStack_30;
  uint uStack_2c;
  int *piStack_28;
  uint uStack_24;
  
  uVar5 = sport_record_list_data_release();
  iVar1 = (int)((ulonglong)uVar5 >> 0x20);
  if (iVar1 == 6) {
    iVar1 = 0;
  }
  else {
    iVar1 = on_language_changed(param_1,iVar1,*in_stack_00000004,in_stack_00000004[1]);
    if (iVar1 != 0) {
      do {
        uVar6 = FUN_0c14d7a0(param_1,auStack_40,(int)uVar5,iVar1);
        if ((int)uVar6 < 0) break;
        if ((int)uVar6 != 0) {
          if ((auStack_40[0] & 0x10) == 0) {
            uVar4 = 3;
            piVar3 = (int *)0x0;
          }
          else {
            piVar3 = piStack_30;
            uVar4 = uStack_2c;
            if (in_stack_00000008 != 0) {
              piVar3 = piStack_28;
              uVar4 = uStack_24;
            }
            if (0xfffffff4 < uVar4) {
              *piVar3 = *piVar3 + 1;
            }
          }
          on_language_changed(param_1,auStack_40);
          goto LAB_0c16c1a2;
        }
        uVar5 = FUN_0c14d5f4(param_1,(int)((ulonglong)uVar6 >> 0x20),(int)uVar5,
                             (int)((ulonglong)uVar5 >> 0x20));
        iVar2 = (int)((ulonglong)uVar5 >> 0x20);
        piVar3 = (int *)0x0;
        if (iVar2 == 6) break;
        if (iVar2 == 2) {
          uVar4 = 3;
          goto LAB_0c16c1a2;
        }
        iVar2 = main_reflush(param_1);
      } while (iVar2 == 0);
    }
  }
  piVar3 = (int *)0x0;
  uVar4 = 6;
LAB_0c16c1a2:
  FUN_0c14ae90(param_1,iVar1);
  FUN_0c14c0d0(param_1,extraout_r1,(int)uVar5,(int)((ulonglong)uVar5 >> 0x20));
  return CONCAT44(uVar4,piVar3);
}


