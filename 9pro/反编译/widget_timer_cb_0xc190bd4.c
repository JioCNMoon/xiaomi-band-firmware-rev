// widget_timer_cb @ 0xc190bd4  (thumb)

void widget_timer_cb(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  
  func_0x0c440ec4();
  iVar2 = *(int *)(*param_1 + -0xc) + (int)param_1;
  iVar2 = func_0x0c2ff076(*(undefined4 *)(iVar2 + 8),param_1 + 1,0xd,iVar2,
                          *(undefined4 *)(iVar2 + 0x548),*(undefined4 *)(iVar2 + 0x54c));
  if (iVar2 != 0xd) {
    puVar1 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(6,0x2c67321c,0x2c670e35,*puVar1);
  }
  return;
}


