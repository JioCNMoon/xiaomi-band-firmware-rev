//  @ 0xc384708  (thumb)

void FUN_0c384708(int param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  bool bVar3;
  int *piVar4;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  bVar3 = false;
  uStack_2c = 0;
  uStack_28 = 0;
  piVar4 = *(int **)(param_1 + 0x198);
  uStack_24 = 0;
  for (; piVar4 != (int *)0x0; piVar4 = (int *)*piVar4) {
    if (bVar3) {
      func_0x0c07833a(&uStack_2c,0x2c62afc6);
    }
    if ((int)((uint)*(byte *)(piVar4 + 2) << 0x1f) < 0) {
      uVar2 = piVar4[3];
      iVar1 = piVar4[4];
    }
    else {
      iVar1 = (int)piVar4 + 9;
      uVar2 = (uint)(*(byte *)(piVar4 + 2) >> 1);
    }
    func_0x0c0782c0(&uStack_2c,iVar1,uVar2);
    bVar3 = true;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(param_1 + 0xe0),*(uint *)(param_1 + 0xd8) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd8) = uStack_2c;
  *(undefined4 *)(param_1 + 0xdc) = uStack_28;
  *(undefined4 *)(param_1 + 0xe0) = uStack_24;
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  *param_2 = param_1;
  return;
}


