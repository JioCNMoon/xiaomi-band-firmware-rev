// logo_label1 @ 0xc124d9c  (thumb)

void logo_label1(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  code *pcVar1;
  
  *(int *)(param_1 + 0xc) = param_2;
  func_0x0c12d11a(param_2 + 0x250,*(undefined4 *)(param_2 + 0x254),param_1,param_1 + 0x1c,param_4);
  pcVar1 = *(code **)(*(int *)(param_2 + 0x230) + 0x3c);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_1,param_2);
  }
  if (((*(code **)(iRam200a1a08 + 0x60) != (code *)0x0) &&
      ((**(code **)(iRam200a1a08 + 0x60))(param_1,param_2,0), *(int *)(param_2 + 0x134) != -1)) &&
     ((int)((uint)*(byte *)(param_2 + 0x20b) << 0x1d) < 0)) {
    (**(code **)(iRam200a1a08 + 0x60))(param_1,param_2,1);
  }
  return;
}


