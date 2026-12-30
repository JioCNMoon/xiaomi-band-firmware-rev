// FUN_0c4c61a4 @ 0xc4c61a4  (thumb)

void FUN_0c4c61a4(float param_1,undefined2 *param_2)

{
  undefined1 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  if (param_1 - 8850.0 < 0.0 == NAN(param_1 - 8850.0)) {
    FUN_0c4ba58c(10);
    iVar2 = FUN_0c4cdc5c();
    if (iVar2 != 0) {
      func_0x0c4c9520(param_2,0,0x14);
      uVar1 = uRam2cb2de6a;
      *param_2 = uRam2cb2de68;
      *(undefined1 *)(param_2 + 1) = uVar1;
    }
  }
  else {
    uVar4 = FUN_0c67ddfc(param_1);
    FUN_0c12a8bc(param_2,0x14,0x2cb3b35c,1,uVar4);
  }
  uVar3 = FUN_0c125c38(0x2cbb40ac);
  *(undefined4 *)(param_2 + 0xc) = uVar3;
  uVar3 = FUN_0c125c38(0x2cbb40c0);
  *(undefined4 *)(param_2 + 0x10) = uVar3;
  return;
}


