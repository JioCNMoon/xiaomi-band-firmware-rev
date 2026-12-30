// FUN_0c7835ec @ 0xc7835ec  (thumb)

void FUN_0c7835ec(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = FUN_0c784058();
  if (iVar1 != 0) {
    FUN_0c130d20(6,0x2cc852f0,0x2cda0d98,0xf8,param_1 + 0xc,*(undefined2 *)(param_1 + 0x4c));
    fusion_center_page_control_next(iVar1 + 0x1008);
    iVar2 = FUN_0c783450(param_1,param_1 + 0xc,*(undefined2 *)(param_1 + 0x4c));
    if (iVar2 != 0) {
      FUN_0c7834e4();
    }
    FUN_0c21cdc4(iVar1 + 0x1008);
  }
  return;
}


