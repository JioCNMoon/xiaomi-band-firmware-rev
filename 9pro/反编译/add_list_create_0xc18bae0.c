// add_list_create @ 0xc18bae0  (thumb)

void add_list_create(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  int unaff_r4;
  int unaff_r6;
  int unaff_r7;
  int unaff_r8;
  
  if (param_4 < param_3) {
    iVar1 = 1;
  }
  else {
    iVar1 = *(int *)(unaff_r7 + 8) + -1;
  }
  if (param_3 <= param_4) {
    *(int *)(unaff_r7 + 8) = iVar1;
  }
  FUN_0c18b6c0();
  func_0x0c2fe1f4();
  func_0x0c2ff0fc();
  func_0x0c2ff0fc();
  func_0x0c2fe1f4();
  for (; unaff_r4 < *(int *)(unaff_r7 + 8); unaff_r4 = unaff_r4 + 1) {
    func_0x0c2ff458();
    func_0x0c2ff0fc();
  }
  FUN_0c17fdac();
  if (0 < unaff_r8) {
    func_0x0c2fdba4();
  }
  if (0 < unaff_r6) {
    func_0x0c2fdba4();
  }
  func_0x0c064a70();
  func_0x0c2ff490();
  return;
}


