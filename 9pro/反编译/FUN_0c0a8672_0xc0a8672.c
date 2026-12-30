// FUN_0c0a8672 @ 0xc0a8672  (thumb)

int FUN_0c0a8672(uint *param_1,int param_2)

{
  uint *puVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  uint *puVar5;
  
  puVar5 = param_1 + 10;
  uVar3 = (*param_1 & 0x3f) + 1;
  *(undefined1 *)((int)param_1 + (*param_1 & 0x3f) + 0x28) = 0x80;
  if (uVar3 < 0x39) {
    iVar4 = 0x38 - uVar3;
    puVar1 = (uint *)((int)puVar5 + uVar3);
  }
  else {
    func_0x0c4349c0((uint *)((int)puVar5 + uVar3),0,0x40 - uVar3);
    iVar4 = FUN_0c0a7e9c(param_1,puVar5);
    if (iVar4 != 0) {
      return iVar4;
    }
    iVar4 = 0x38;
    puVar1 = puVar5;
  }
  func_0x0c4349c0(puVar1,0,iVar4);
  uVar3 = *param_1;
  uVar2 = FUN_0c09f98c(uVar3 >> 0x1d | param_1[1] << 3);
  _lv_indev_read_core(param_1 + 0x18,uVar2);
  uVar2 = FUN_0c09f98c(uVar3 << 3);
  _lv_indev_read_core(param_1 + 0x19,uVar2);
  iVar4 = FUN_0c0a7e9c(param_1,puVar5);
  if (iVar4 == 0) {
    uVar2 = FUN_0c09f98c(param_1[2]);
    _lv_indev_read_core(param_2,uVar2);
    uVar2 = FUN_0c09f98c(param_1[3]);
    _lv_indev_read_core(param_2 + 4,uVar2);
    uVar2 = FUN_0c09f98c(param_1[4]);
    _lv_indev_read_core(param_2 + 8,uVar2);
    uVar2 = FUN_0c09f98c(param_1[5]);
    _lv_indev_read_core(param_2 + 0xc,uVar2);
    uVar2 = FUN_0c09f98c(param_1[6]);
    _lv_indev_read_core(param_2 + 0x10,uVar2);
    uVar2 = FUN_0c09f98c(param_1[7]);
    _lv_indev_read_core(param_2 + 0x14,uVar2);
    uVar2 = FUN_0c09f98c(param_1[8]);
    _lv_indev_read_core(param_2 + 0x18,uVar2);
    if (param_1[0x1a] == 0) {
      uVar2 = FUN_0c09f98c(param_1[9]);
      _lv_indev_read_core(param_2 + 0x1c,uVar2);
    }
  }
  return iVar4;
}


