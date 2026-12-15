// FUN_0c573aa8 @ 0xc573aa8  (thumb)

void FUN_0c573aa8(int param_1,undefined4 param_2,int param_3)

{
  undefined1 uVar1;
  ushort uVar2;
  undefined4 uVar3;
  undefined2 *puVar4;
  undefined2 uStack_34;
  undefined1 uStack_32;
  undefined2 uStack_31;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined2 *puVar5;
  
  if (*(char *)(param_1 + 0xf) == '\0') {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc32a28,0x2cc32858,param_2);
  uStack_34 = (short)uRam2cdbcadc;
  uStack_32 = (char)((uint)uRam2cdbcadc >> 0x10);
  puVar5 = &uStack_34;
  do {
    puVar4 = (undefined2 *)((int)puVar5 + 1);
    FUN_0c5737dc(param_1,*(undefined1 *)puVar5,0);
    puVar5 = puVar4;
  } while (puVar4 != &uStack_31);
  if ((param_3 != 0) && (-1 < *(int *)(param_1 + 0x14))) {
    uStack_24 = 0;
    uStack_20 = 0;
    uStack_28 = 0;
    uStack_31._1_1_ = 10;
    uStack_1c = 0;
    FUN_0ca61a5c(1,&uStack_28);
    uStack_2c = uStack_28;
    FUN_0c287554(*(undefined4 *)(param_1 + 0x14),(int)&uStack_31 + 1,uRam2ce0a79c);
  }
  uVar2 = uRam201041ae;
  if (uRam201041ae == 0) {
    uVar2 = 0xb4;
  }
  uVar3 = *(undefined4 *)(param_1 + 0x68);
  *(undefined1 *)(param_1 + 0xcee) = *(undefined1 *)(param_1 + 0x65);
  *(undefined4 *)(param_1 + 0xce0) = uVar3;
  *(undefined4 *)(param_1 + 0xce4) = uVar3;
  *(undefined4 *)(param_1 + 0xce8) = uVar3;
  *(ushort *)(param_1 + 0xcec) =
       (ushort)((*(ushort *)(param_1 + 0x66) & 0xff) << 8) | *(ushort *)(param_1 + 0x66) >> 8;
  uVar1 = FUN_0c917d8c(*(undefined1 *)(param_1 + 0x67),uVar2 & 0xff);
  *(undefined1 *)(param_1 + 0xcef) = uVar1;
  if (-1 < *(int *)(param_1 + 0x10)) {
    FUN_0c287554(*(int *)(param_1 + 0x10),param_1 + 0xce0,uRam2ce06860);
  }
  *(undefined1 *)(param_1 + 0xf) = 0;
  return;
}


