//  @ 0xc384f64  (thumb)

void FUN_0c384f64(int param_1,int *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  uint uVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  byte bStack_34;
  undefined1 auStack_33 [3];
  uint uStack_30;
  undefined1 *puStack_2c;
  
  bVar4 = false;
  piVar6 = *(int **)(param_1 + 0x1a8);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  piVar5 = *(int **)(param_1 + 0x1a4);
  while (piVar5 != piVar6) {
    iVar2 = *piVar5;
    if (bVar4) {
      func_0x0c07833a(&uStack_40,0x2c62afc6);
    }
    if (*(int *)(iVar2 + 0x1c) < 0) {
      func_0x0c07833a(&uStack_40,0x2c7076ae);
    }
    else {
      func_0x0c3b3f1c(&bStack_34);
      puVar1 = puStack_2c;
      uVar3 = uStack_30;
      if (-1 < (int)((uint)bStack_34 << 0x1f)) {
        puVar1 = auStack_33;
        uVar3 = (uint)(bStack_34 >> 1);
      }
      func_0x0c0782c0(&uStack_40,puVar1,uVar3);
      func_0x0c0761d8(&bStack_34);
    }
    bVar4 = true;
    piVar5 = piVar5 + 1;
  }
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    func_0x0c4908d4(*(undefined4 *)(param_1 + 0xe0),*(uint *)(param_1 + 0xd8) & 0xfffffffe);
  }
  *(undefined4 *)(param_1 + 0xd8) = uStack_40;
  *(undefined4 *)(param_1 + 0xdc) = uStack_3c;
  *(undefined4 *)(param_1 + 0xe0) = uStack_38;
  if ((int)((uint)*(byte *)(param_1 + 0xd8) << 0x1f) < 0) {
    param_1 = *(int *)(param_1 + 0xe0);
  }
  else {
    param_1 = param_1 + 0xd9;
  }
  *param_2 = param_1;
  return;
}


