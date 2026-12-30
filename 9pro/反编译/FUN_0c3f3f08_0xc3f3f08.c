// FUN_0c3f3f08 @ 0xc3f3f08  (thumb)

undefined4 *
FUN_0c3f3f08(undefined4 *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  puVar1 = (undefined4 *)FUN_0c4916d8(0x21c);
  *puVar1 = *param_1;
  *(undefined2 *)(puVar1 + 1) = *(undefined2 *)(param_1 + 1);
  puVar1[2] = param_1[2];
  puVar1[3] = param_1[3];
  puVar1[4] = param_1[4];
  uVar3 = param_1[5];
  puVar1[5] = uVar3;
  func_0x0c4349f0(puVar1 + 6,param_1 + 6,0xc0,uVar3,param_4);
  func_0x0c4349f0(puVar1 + 0x36,param_1 + 0x36,0x11c);
  puVar1[0x7d] = param_1[0x7d];
  puVar1[0x7e] = param_1[0x7e];
  FUN_0c375106(puVar1 + 0x7f,param_1 + 0x7f);
  puVar1[0x82] = param_1[0x82];
  uVar3 = param_1[0x84];
  uVar2 = param_1[0x85];
  uVar4 = param_1[0x86];
  puVar1[0x83] = param_1[0x83];
  puVar1[0x84] = uVar3;
  puVar1[0x85] = uVar2;
  puVar1[0x86] = uVar4;
  puVar1[0x7e] = 0;
  return puVar1;
}


