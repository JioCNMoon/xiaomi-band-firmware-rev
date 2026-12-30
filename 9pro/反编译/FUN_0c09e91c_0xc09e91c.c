// FUN_0c09e91c @ 0xc09e91c  (thumb)

int FUN_0c09e91c(int param_1,int param_2,uint param_3,undefined4 param_4,int param_5,
                undefined1 *param_6)

{
  int iVar1;
  int iVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  uint uVar5;
  undefined1 *puVar6;
  bool bVar7;
  undefined1 auStack_58 [16];
  undefined1 auStack_48 [16];
  undefined1 auStack_38 [20];
  
  if ((param_2 == 0) || (param_2 == 1)) {
    if (param_3 - 0x10 < 0xfffff1) {
      iVar1 = FUN_0c0b1498(param_1 + 0x118,param_4,auStack_58);
      if (iVar1 == 0) {
        uVar5 = param_3 >> 4;
        param_3 = param_3 & 0xf;
        while (bVar7 = uVar5 != 0, uVar5 = uVar5 - 1, bVar7) {
          if (((param_3 != 0) && (param_2 == 0)) && (uVar5 == 0)) {
            func_0x0c4349f0(auStack_48,auStack_58,0x10);
            lv_event_get_draw_part_dsc(auStack_58);
          }
          FUN_0c0a7b60(auStack_38,param_5,auStack_58,0x10);
          iVar2 = fs_dir_close(param_1,param_2,auStack_38);
          if (iVar2 != 0) {
            return iVar2;
          }
          FUN_0c0a7b60(param_6,auStack_38,auStack_58,0x10);
          lv_event_get_draw_part_dsc(auStack_58);
          param_6 = param_6 + 0x10;
          param_5 = param_5 + 0x10;
        }
        if (param_3 != 0) {
          if (param_2 == 0) {
            puVar6 = auStack_48;
          }
          else {
            puVar6 = auStack_58;
          }
          puVar3 = param_6;
          do {
            puVar4 = puVar3 + 1;
            *puVar3 = puVar3[-0x10];
            puVar3 = puVar4;
          } while (puVar4 != param_6 + param_3);
          FUN_0c0a7b60(auStack_38,param_5,puVar6,param_3);
          FUN_0c0a7b60(auStack_38 + param_3,param_6 + -0x10 + param_3,puVar6 + param_3,
                       0x10 - param_3);
          iVar1 = fs_dir_close(param_1,param_2,auStack_38);
          if (iVar1 == 0) {
            FUN_0c0a7b60(param_6 + -0x10,auStack_38,puVar6,0x10);
          }
        }
      }
    }
    else {
      iVar1 = -0x22;
    }
  }
  else {
    iVar1 = -0x6100;
  }
  return iVar1;
}


