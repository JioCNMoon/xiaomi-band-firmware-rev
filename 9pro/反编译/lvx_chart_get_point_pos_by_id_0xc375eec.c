// lvx_chart_get_point_pos_by_id @ 0xc375eec  (thumb)

void lvx_chart_get_point_pos_by_id(int *param_1)

{
  int *piVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  undefined4 uStack_28;
  int *piStack_24;
  undefined4 *puStack_18;
  
  pcVar3 = *(code **)(*param_1 + 0x38);
  iVar2 = param_1[0xd];
  piVar1 = param_1;
  if ((char)param_1[0x11] == '\0') goto LAB_0c375f46;
  puStack_18 = (undefined4 *)0x0;
  while( true ) {
    (*pcVar3)(piVar1,iVar2,&uStack_28);
    func_0x0c364520(&uStack_28);
    if ((int)((uint)*(byte *)(param_1 + 7) << 0x1f) < 0) {
      return;
    }
    iVar2 = lvx_tileview_add_indicator(param_1);
    if ((iVar2 != 0) && (iVar2 = lvx_tileview_add_indicator(param_1), *(int *)(iVar2 + 0x30) != 0))
    break;
    pcVar3 = (code *)0x175;
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c7406de,0x175,0x2c741dea,0x2c741dae,0x2c5e8ede,0x2c741d7b);
    uVar4 = func_0x0c064b8a(0x2c73f6c9,0x175,0);
    iVar2 = (int)((ulonglong)uVar4 >> 0x20);
    piVar1 = (int *)uVar4;
LAB_0c375f46:
    uStack_28 = 0x2c7425c4;
    piStack_24 = piVar1;
    puStack_18 = &uStack_28;
  }
  iVar2 = lvx_tileview_add_indicator(param_1);
  param_1[0xc] = *(int *)(iVar2 + 0x30);
  uStack_28 = FUN_0c37527a(param_1);
  iVar2 = (**(code **)(*param_1 + 0xc))(param_1,1,&uStack_28);
  if (iVar2 == 0) {
    return;
  }
  func_0x0c3644e8(*(undefined4 *)(param_1[8] + 0x9c));
  return;
}


