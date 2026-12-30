// FUN_0c0aefc8 @ 0xc0aefc8  (thumb)

int FUN_0c0aefc8(uint *param_1,int param_2)

{
  uint *puVar1;
  uint uVar2;
  int iVar3;
  uint *puVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined8 uStack_28;
  
  puVar4 = param_1 + 0x14;
  uVar2 = (*param_1 & 0x7f) + 1;
  *(undefined1 *)((int)param_1 + (*param_1 & 0x7f) + 0x50) = 0x80;
  if (uVar2 < 0x71) {
    iVar3 = 0x70 - uVar2;
    puVar1 = (uint *)((int)puVar4 + uVar2);
  }
  else {
    func_0x0c4349c0((uint *)((int)puVar4 + uVar2),0,0x80 - uVar2);
    iVar3 = lv_event_get_indev(param_1,puVar4);
    if (iVar3 != 0) {
      return iVar3;
    }
    iVar3 = 0x70;
    puVar1 = puVar4;
  }
  func_0x0c4349c0(puVar1,0,iVar3);
  uVar5 = *param_1;
  uVar2 = param_1[1];
  uStack_28 = FUN_0c0ac490(uVar2 >> 0x1d | param_1[2] << 3,param_1[3] << 3 | param_1[2] >> 0x1d);
  func_0x0c4349f0(param_1 + 0x30,&uStack_28,8);
  uVar6 = FUN_0c0ac490(uVar5 << 3,uVar2 << 3 | uVar5 >> 0x1d);
  uStack_28 = uVar6;
  func_0x0c4349f0(param_1 + 0x32,&uStack_28,8);
  iVar3 = lv_event_get_indev(param_1,puVar4);
  if (iVar3 == 0) {
    uVar6 = FUN_0c0ac490(param_1[4],param_1[5]);
    uStack_28 = uVar6;
    func_0x0c4349f0(param_2,&uStack_28,8);
    uVar6 = FUN_0c0ac490(param_1[6],param_1[7]);
    uStack_28 = uVar6;
    func_0x0c4349f0(param_2 + 8,&uStack_28);
    uVar6 = FUN_0c0ac490(param_1[8],param_1[9]);
    uStack_28 = uVar6;
    func_0x0c4349f0(param_2 + 0x10,&uStack_28,8);
    uVar6 = FUN_0c0ac490(param_1[10],param_1[0xb]);
    uStack_28 = uVar6;
    func_0x0c4349f0(param_2 + 0x18,&uStack_28,8);
    uVar6 = FUN_0c0ac490(param_1[0xc],param_1[0xd]);
    uStack_28 = uVar6;
    func_0x0c4349f0(param_2 + 0x20,&uStack_28,8);
    uVar6 = FUN_0c0ac490(param_1[0xe],param_1[0xf]);
    uStack_28 = uVar6;
    func_0x0c4349f0(param_2 + 0x28,&uStack_28,8);
    if (param_1[0x34] == 0) {
      uVar6 = FUN_0c0ac490(param_1[0x10],param_1[0x11]);
      uStack_28 = uVar6;
      func_0x0c4349f0(param_2 + 0x30,&uStack_28,8);
      uVar6 = FUN_0c0ac490(param_1[0x12],param_1[0x13]);
      uStack_28 = uVar6;
      func_0x0c4349f0(param_2 + 0x38,&uStack_28,8);
    }
  }
  return iVar3;
}


