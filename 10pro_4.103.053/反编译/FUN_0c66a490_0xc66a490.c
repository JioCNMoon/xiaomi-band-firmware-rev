// FUN_0c66a490 @ 0xc66a490  (thumb)

void FUN_0c66a490(undefined4 param_1,undefined4 param_2,int *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  FUN_0ca4ef40(6,0,0x2cc5a9b8,0x2cc57734,0x2cdcc3cc);
  if (puRam20107028 == (undefined4 *)0x0) {
    puRam20107028 = (undefined4 *)func_0x0c596910(0x40);
    if (puRam20107028 == (undefined4 *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc5a2c8,0x2cc57734,0x2cdcc3cc);
      return;
    }
  }
  puVar1 = puRam20107028;
  *(undefined1 *)(puRam20107028 + 0xc) = 0;
  uVar3 = FUN_0c666eb4();
  puVar1[0xb] = uVar3;
  puVar1 = puRam20107028;
  if (puRam20107028[0xb] != 0) {
    puRam20107028[1] = param_2;
    puVar1[8] = param_1;
    uVar3 = FUN_0c89472c(param_2);
    puVar2 = puRam20107028;
    *puVar1 = uVar3;
    FUN_0c895e70(*puVar2,1);
    FUN_0c895e30(*puRam20107028,1);
    (**(code **)(puRam20107028[0xb] + 0x48))(puRam20107028[0xb],0xc66a239,param_2,0);
    (**(code **)(puRam20107028[0xb] + 0x4c))(puRam20107028[0xb],0xc66a215,param_2,0);
    (**(code **)(puRam20107028[0xb] + 0x68))(puRam20107028[0xb],0xc66a1a5,param_2,0);
    (**(code **)(puRam20107028[0xb] + 100))(puRam20107028[0xb],0xc66a18d,param_2,0);
    *(undefined2 *)((int)puRam20107028 + 0x33) = *(undefined2 *)((int)puRam20107028 + 0x31);
    FUN_0c66a25c(0);
    (**(code **)(puRam20107028[0xb] + 0x1c))(puRam20107028[0xb],0);
    (**(code **)(puRam20107028[0xb] + 0x50))(puRam20107028[0xb],&UNK_0c66a6c5,param_2,0);
    (**(code **)(puRam20107028[0xb] + 0x54))(puRam20107028[0xb],0xc66a65d,param_2,0);
    puVar1 = puRam20107028;
    *(undefined1 *)(puRam20107028 + 0xc) = 1;
    if (param_3 != (int *)0x0) {
      if (*param_3 == 1) {
        uVar3 = func_0x0c596ed8(0xc66a111,300,0);
        puVar1[10] = uVar3;
      }
      else if ((*param_3 == 2) && (puVar1[5] != 0)) {
        FUN_0ca4ef40(6,0,0x2cc5a9d8,0x2cc57734,0x2cdcc3cc);
        FUN_0c897dc0(*puRam20107028,puRam20107028[5],0);
        puRam20107028[7] = puRam20107028[5];
      }
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc46b40,0x2cc57734,0x2cdcc3cc);
  if (puRam20107028 != (undefined4 *)0x0) {
    func_0x0c596b38();
  }
  puRam20107028 = (undefined4 *)0x0;
  return;
}


