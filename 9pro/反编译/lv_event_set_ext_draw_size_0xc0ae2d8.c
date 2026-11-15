// lv_event_set_ext_draw_size @ 0xc0ae2d8  (thumb)

undefined4 lv_event_set_ext_draw_size(int param_1,int param_2,int param_3,uint param_4)

{
  uint uVar1;
  int iVar2;
  undefined1 *puVar3;
  
  uVar1 = param_4;
  if ((uint)(param_2 * 4) < param_4) {
    iVar2 = param_4 + param_2 * -4;
    func_0x0c4349c0(param_3,0,iVar2,param_4,param_4);
    param_3 = param_3 + iVar2;
    param_4 = param_2 * 4;
  }
  else {
    for (; uVar1 != param_2 * 4; uVar1 = uVar1 + 1) {
      if ((*(uint *)(param_1 + (uVar1 & 0xfffffffc)) >> ((uVar1 & 3) << 3) & 0xff) != 0) {
        return 0xfffffff8;
      }
    }
  }
  puVar3 = (undefined1 *)(param_3 + param_4);
  for (uVar1 = 0; param_4 != uVar1; uVar1 = uVar1 + 1) {
    puVar3 = puVar3 + -1;
    *puVar3 = (char)(*(uint *)(param_1 + (uVar1 & 0xfffffffc)) >> ((uVar1 & 3) << 3));
  }
  return 0;
}


