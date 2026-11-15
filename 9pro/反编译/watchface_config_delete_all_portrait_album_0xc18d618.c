// watchface_config_delete_all_portrait_album @ 0xc18d618  (thumb)

void watchface_config_delete_all_portrait_album
               (undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined1 auStack_a8 [4];
  uint uStack_a4;
  undefined4 uStack_a0;
  undefined1 uStack_9c;
  undefined4 uStack_98;
  undefined1 auStack_94 [128];
  
  iVar1 = func_0x0c06683a(param_2,param_3);
  if (iVar1 == 0) {
    return;
  }
  uStack_a4 = 0;
  uStack_98 = 0;
  uStack_a0 = 0;
  uStack_9c = 0;
  func_0x0c4349c0(auStack_94,0,0x7c);
  func_0x0c068350(&uStack_98,0x7f,0x2c70ab86,param_1,param_2);
  iVar1 = func_0x0c2fe30c(&uStack_98,3);
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c672660,0x2c671623);
    if (iVar1 == -1) {
      return;
    }
    goto LAB_0c18d670;
  }
  iVar2 = func_0x0c2ff458(iVar1,auStack_a8,2);
  if (iVar2 == 2) {
    uVar5 = func_0x0c2ff458(iVar1,&uStack_a4,9);
    if ((int)uVar5 != 9) {
      uVar4 = 0x2c672684;
      goto LAB_0c18d68c;
    }
    if ((uStack_a4 & 0xff) != 0) goto LAB_0c18d670;
    uStack_a4 = CONCAT31(uStack_a4._1_3_,1);
    iVar2 = func_0x0c2fe1f4(iVar1,(int)((ulonglong)uVar5 >> 0x20),0,0,0);
    if (iVar2 == -1) {
      uVar4 = 0x2c672697;
      goto LAB_0c18d68c;
    }
    iVar2 = worldclock_add_new_item_by_id(iVar1,auStack_a8,uStack_a4,uStack_a0,uStack_9c);
    if (iVar2 < 0) goto LAB_0c18d670;
    uVar3 = 6;
    uVar4 = 0x2c6726a5;
  }
  else {
    uVar4 = 0x2c672670;
LAB_0c18d68c:
    uVar3 = 3;
  }
  func_0x0c06b0e8(uVar3,uVar4,0x2c671623);
LAB_0c18d670:
  func_0x0c2fdba4(iVar1);
  return;
}


