//  @ 0xc385930  (thumb)

void FUN_0c385930(int param_1,int *param_2)

{
  undefined1 *puVar1;
  uint uVar2;
  bool bVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  byte bStack_34;
  undefined1 auStack_33 [3];
  uint uStack_30;
  undefined1 *puStack_2c;
  
  bVar3 = false;
  piVar5 = *(int **)(param_1 + 0x1a8);
  uStack_40 = 0;
  uStack_3c = 0;
  uStack_38 = 0;
  piVar4 = *(int **)(param_1 + 0x1a4);
  while (piVar5 != piVar4) {
    iVar6 = *piVar4;
    if (bVar3) {
      func_0x0c07833a(&uStack_40,0x2c62afc6);
    }
    func_0x0c3b3fd8(&bStack_34,*(undefined4 *)(iVar6 + 0x14));
    puVar1 = puStack_2c;
    uVar2 = uStack_30;
    if (-1 < (int)((uint)bStack_34 << 0x1f)) {
      puVar1 = auStack_33;
      uVar2 = (uint)(bStack_34 >> 1);
    }
    func_0x0c0782c0(&uStack_40,puVar1,uVar2);
    func_0x0c0761d8(&bStack_34);
    bVar3 = true;
    piVar4 = piVar4 + 1;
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


