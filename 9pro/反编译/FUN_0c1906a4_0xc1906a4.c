// FUN_0c1906a4 @ 0xc1906a4  (thumb)

void FUN_0c1906a4(int *param_1,int param_2)

{
  undefined1 uVar1;
  int iVar2;
  
  iVar2 = widget_day22_enable();
  param_1[0xb9] = iVar2;
  uVar1 = *(undefined1 *)(param_2 + 0x16);
  *(undefined1 *)((int)param_1 + 0x77) = uVar1;
  *(undefined1 *)((int)param_1 + 0x182) = uVar1;
  uVar1 = *(undefined1 *)(param_2 + 0x16);
  *(undefined1 *)((int)param_1 + 0x29e) = uVar1;
  *(undefined1 *)((int)param_1 + 0x305) = uVar1;
  FUN_0c06b0e8(6,0x2c673168,0x2c670e35);
  *(undefined1 *)(param_1 + 0xca) = 1;
  if ((char)param_1[200] != '\x03') {
    (**(code **)(*param_1 + 0x2c))(param_1,param_2);
  }
  return;
}


