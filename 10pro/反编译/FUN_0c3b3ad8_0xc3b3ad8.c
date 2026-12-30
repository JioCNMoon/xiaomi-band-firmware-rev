// FUN_0c3b3ad8 @ 0xc3b3ad8  (thumb)

void FUN_0c3b3ad8(int param_1,undefined1 param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  FUN_0c130d20(6,0x2cb79be4,0x2cb79bdc);
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x3c) = 0;
  *(undefined1 *)(param_1 + 0x38) = 0;
  FUN_0c3b23cc(*(undefined4 *)(param_1 + 4),0x2ccdb8c0,4);
  uVar3 = 0x14;
  uVar4 = 1;
  uVar2 = 0;
  uVar1 = FUN_0c3b239c(*(undefined4 *)(param_1 + 4));
  *(undefined1 *)(param_1 + 0x40) = param_2;
  *(undefined4 *)(param_1 + 0x44) = uVar1;
  FUN_0c131664(0);
  uVar1 = FUN_0c36f574();
  *(undefined4 *)(param_1 + 0x54) = uVar1;
  uStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  FUN_0c141fe0(1,&uStack_30);
  *(undefined4 *)(param_1 + 0x58) = uStack_30;
  FUN_0c130d20(6,0x2cb79bfc,0x2cb79bdc,*(undefined4 *)(param_1 + 0x54),uStack_30,uVar2,uVar3,uVar4);
  return;
}


