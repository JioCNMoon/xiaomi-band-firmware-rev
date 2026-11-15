// lv_event_get_draw_part_dsc @ 0xc0ae804  (thumb)

void lv_event_get_draw_part_dsc(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  uint uStack_28;
  uint uStack_24;
  
  func_0x0c4349f0(&uStack_28,param_2,8);
  uVar4 = uStack_24;
  uVar3 = uStack_28;
  func_0x0c4349f0(&uStack_28,param_2 + 8);
  bVar6 = CARRY4(uStack_28,uStack_28);
  uVar1 = uStack_28 * 2;
  iVar2 = uStack_24 * 2;
  uVar5 = 0x87 >> (((int)uStack_24 >> 0x1f) * 8 + 8U & 0xff);
  uStack_28 = uVar3 * 2 ^ uVar5;
  uStack_24 = uVar4 * 2 + (uint)CARRY4(uVar3,uVar3) ^ (int)uVar5 >> 0x1f;
  func_0x0c4349f0(param_1,&uStack_28,8);
  uStack_28 = uVar1 | uVar4 >> 0x1f;
  uStack_24 = iVar2 + (uint)bVar6;
  func_0x0c4349f0(param_1 + 8,&uStack_28);
  return;
}


