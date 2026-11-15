// widget_update @ 0xc190874  (thumb)

void widget_update(int *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  
  iVar3 = *param_1;
  func_0x0c440ec4();
  iVar3 = on_signal((int)param_1 + *(int *)(iVar3 + -0xc) + 4,param_1 + 1,0xd);
  if (iVar3 != 0xd) {
    uVar2 = *(undefined4 *)((int)param_1 + *(int *)(*param_1 + -0xc) + 0x540);
    puVar1 = (undefined4 *)func_0x0c064120();
    func_0x0c06b0e8(3,0x2c6731bb,0x2c670e35,uVar2,*puVar1);
  }
  *(undefined1 *)((int)param_1 + 9) = 0;
  *(undefined1 *)((int)param_1 + 10) = 0;
  *(undefined1 *)((int)param_1 + 0xb) = 0;
  *(undefined1 *)(param_1 + 3) = 0;
  return;
}


