// parse_slot_group_config_obj @ 0xc983e8c  (FUN_0c3a2658)

undefined1 parse_slot_group_config_obj(int *param_1,undefined4 param_2,int param_3)

{
  undefined4 uVar1;
  int extraout_r1;
  int iVar2;
  undefined4 uVar3;
  uint uStack_38;
  int iStack_34;
  undefined2 auStack_30 [2];
  undefined2 auStack_2c [2];
  int iStack_28;
  
  iVar2 = *param_1;
  (**(code **)(iVar2 + 8))();
  func_0x0c1261d2(iVar2 + 0x84,1);
  if (*(char *)(extraout_r1 + 0x10) == '\x01') {
    uVar3 = *(undefined4 *)(extraout_r1 + 0xc);
    uStack_38 = 0;
    iStack_28 = iVar2;
    func_0x0ca00140(extraout_r1 + 0x14,&uStack_38,4,&iStack_34);
    if (iStack_34 == 4) {
      uVar1 = func_0x0ca00138(uVar3);
      iVar2 = func_0x0ca01170(uVar1,0x2cb38b98);
      if ((iVar2 == 0) || (iVar2 = func_0x0ca01170(uVar1,0x2cb38b9c), iVar2 == 0)) {
        if ((uStack_38 & 0xffffff) != 0xffd8ff) {
          func_0x0c130d20(4,0x2ccaa4cc,0x2ccaa3d8,0x2cdb9824,uVar3,uStack_38);
          return 0;
        }
      }
      else if ((uStack_38 & 0xffffff) != 0xffd8ff) {
        return 0;
      }
      iVar2 = func_0x0c983db8(uVar3,auStack_30,auStack_2c);
      if (iVar2 != 0) {
        *(undefined2 *)(param_3 + 4) = auStack_30[0];
        *(undefined2 *)(param_3 + 6) = auStack_2c[0];
        *(undefined1 *)(param_3 + 1) = 0x26;
        func_0x0ca01228(param_3,0);
        return 1;
      }
    }
    else {
      func_0x0c130d20(4,0x2ccaa49c,0x2ccaa3d8,0x2cdb9824,uVar3,iStack_34);
    }
  }
  return 0;
}


