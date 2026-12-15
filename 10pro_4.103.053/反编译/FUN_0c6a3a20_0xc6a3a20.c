// FUN_0c6a3a20 @ 0xc6a3a20  (thumb)

void FUN_0c6a3a20(undefined4 param_1,undefined4 param_2,int param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  
  FUN_0ca4ef40(6,0,0x2cc5ee5c,0x2cc65e90,0x2cdcf6a4);
  puRam20108ba4 = (undefined4 *)func_0x0c596660(0x1fc);
  if (puRam20108ba4 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc66090,0x2cc65e90,0x2cdcf6a4);
    return;
  }
  func_0x0c595e00(puRam20108ba4,0,0x1fc);
  puVar1 = puRam20108ba4;
  *(undefined1 *)(puRam20108ba4 + 0x10) = 0;
  puVar1[0xf] = 0;
  *(undefined1 *)(puVar1 + 0x11) = 0;
  uVar3 = FUN_0c69b844();
  puVar1[0x12] = uVar3;
  puVar1 = puRam20108ba4;
  iVar4 = puRam20108ba4[0x12];
  if (iVar4 == 0) {
    FUN_0ca4ef40(3,0,0x2cc660ac,0x2cc65e90,0x2cdcf6a4);
    if (puRam20108ba4 == (undefined4 *)0x0) {
      puRam20108ba4 = (undefined4 *)0x0;
      return;
    }
LAB_0c6a3c1a:
    func_0x0c596b38();
    puRam20108ba4 = (undefined4 *)0x0;
    return;
  }
  uVar3 = (**(code **)(iVar4 + 0xc4))(iVar4,0,param_2,0);
  puVar1[0x13] = uVar3;
  puVar1 = puRam20108ba4;
  iVar4 = puRam20108ba4[0x12];
  *puRam20108ba4 = param_1;
  puVar1[1] = param_2;
  uVar3 = (**(code **)(iVar4 + 0x88))(iVar4,0,param_2,0);
  puVar1[0x14] = uVar3;
  puVar1 = puRam20108ba4;
  uVar3 = (**(code **)(puRam20108ba4[0x12] + 0x8c))(puRam20108ba4[0x12],0,param_2,0);
  puVar1[0x15] = uVar3;
  puVar1 = puRam20108ba4;
  uVar3 = (**(code **)(puRam20108ba4[0x12] + 0x90))(puRam20108ba4[0x12],0,param_2,0);
  puVar1[0x16] = uVar3;
  puVar1 = puRam20108ba4;
  puRam20108ba4[0x18] = 0;
  puVar1[0x19] = 0;
  puVar1[0x17] = 0xffffffff;
  *(undefined1 *)(puVar1 + 0x11) = 1;
  (**(code **)(puVar1[0x12] + 0x3c))();
  puVar1 = puRam20108ba4;
  uVar3 = FUN_0c89472c(param_2);
  puVar2 = puRam20108ba4;
  puVar1[3] = uVar3;
  if (puVar2[3] == 0) {
    FUN_0ca4ef40(3,0,0x2cc660d0,0x2cc65e90,0x2cdcf6a4);
    if (puRam20108ba4[0x12] != 0) {
      FUN_0c69b8a8(puRam20108ba4[0x12]);
      puRam20108ba4[0x12] = 0;
    }
    goto LAB_0c6a3c1a;
  }
  FUN_0c895e70(puVar2[3],1);
  FUN_0c895e30(puRam20108ba4[3],1);
  func_0x0c595e50(puRam20108ba4[3],0xc6a3249,0);
  if (param_3 == 0) {
    FUN_0c6a3688();
    (**(code **)(puRam20108ba4[0x12] + 0x24))();
    goto LAB_0c6a3b86;
  }
  if (param_3 - 1U < 3) {
    *(undefined1 *)((int)puRam20108ba4 + 0x45) = 0;
  }
  FUN_0c6a3688();
  (**(code **)(puRam20108ba4[0x12] + 0x24))();
  if (param_3 == 1) {
    if (puRam20108ba4[7] != 0) {
      FUN_0c897dc0(puRam20108ba4[3],puRam20108ba4[7],0);
    }
  }
  else {
    if (param_3 == 2) {
      iVar4 = puRam20108ba4[8];
    }
    else {
      if (param_3 != 3) goto LAB_0c6a3bd8;
      iVar4 = puRam20108ba4[9];
    }
    if (iVar4 != 0) {
      FUN_0c897dc0(puRam20108ba4[3],iVar4,0);
    }
  }
LAB_0c6a3bd8:
  FUN_0c6a3064(puRam20108ba4[3]);
LAB_0c6a3b86:
  (**(code **)(puRam20108ba4[0x12] + 0x78))(puRam20108ba4[0x12],0xc6a2fc5,param_2,0);
  (**(code **)(puRam20108ba4[0x12] + 0x5c))(puRam20108ba4[0x12],&UNK_0c6a3d71,param_2,0);
  (**(code **)(puRam20108ba4[0x12] + 0x3c))();
  *(undefined1 *)(puRam20108ba4 + 0x11) = 1;
  FUN_0ca4ef40(6,0,0x2cc660f4,0x2cc65e90,0x2cdcf6a4);
  return;
}


