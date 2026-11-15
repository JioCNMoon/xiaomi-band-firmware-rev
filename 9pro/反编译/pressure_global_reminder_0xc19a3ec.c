// pressure_global_reminder @ 0xc19a3ec  (thumb)

void pressure_global_reminder(int *param_1,uint param_2)

{
  int iVar1;
  int iVar2;
  uint extraout_r1;
  
  if (0xccccccc < param_2) {
    func_0x0c064b80();
    param_2 = extraout_r1;
  }
  param_2 = param_2 * 0x14;
  iVar1 = func_0x0c4916d8(param_2);
  *param_1 = iVar1;
  param_1[2] = iVar1 + param_2;
  for (iVar2 = iVar1; iVar2 != iVar1 + param_2; iVar2 = iVar2 + 0x14) {
    iVar2 = func_0x0c4349c0(iVar2,0,0x14);
  }
  param_1[1] = ((param_2 >> 2) * 0xccccccd & 0x3fffffff) * 0x14 + iVar1;
  return;
}


