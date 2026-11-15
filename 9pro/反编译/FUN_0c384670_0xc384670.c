//  @ 0xc384670  (thumb)

void FUN_0c384670(int param_1,int *param_2)

{
  undefined4 uVar1;
  uint *puVar2;
  undefined4 uStack_24;
  uint uStack_20;
  int iStack_1c;
  
  uVar1 = func_0x0c46913a(*(undefined4 *)(param_1 + 4),*(undefined4 *)(param_1 + 0x88));
  func_0x0c3b3fa0(&uStack_24,uVar1);
  puVar2 = (uint *)(param_1 + 0xd8);
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(param_1 + 0xe0),*(uint *)(param_1 + 0xd8) & 0xfffffffe);
  }
  *puVar2 = uStack_24;
  *(uint *)(param_1 + 0xdc) = uStack_20;
  *(int *)(param_1 + 0xe0) = iStack_1c;
  func_0x0c07833a(puVar2,0x2c743389);
  uVar1 = func_0x0c1c427c(*(undefined4 *)(param_1 + 0x14),0,0x30);
  func_0x0c3b3dcc(&uStack_24,uVar1);
  if (-1 < (int)(uStack_24 << 0x1f)) {
    uStack_20 = uStack_24 >> 1 & 0x7f;
    iStack_1c = (int)&uStack_24 + 1;
  }
  func_0x0c0782c0(puVar2,iStack_1c,uStack_20);
  func_0x0c0761d8(&uStack_24);
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  *param_2 = param_1;
  return;
}


