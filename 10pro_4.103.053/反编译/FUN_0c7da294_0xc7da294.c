// FUN_0c7da294 @ 0xc7da294  (thumb)

void FUN_0c7da294(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined2 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  FUN_0ca4ef40(6,0,0x2cca2d10,0x2cc946f0,0x2cde7018);
  puRam201121dc = param_2;
  if ((param_1 != 0) && (param_2 != (undefined4 *)0x0)) {
    *(undefined4 *)(param_1 + 0x14) = 0xc7da261;
    *(undefined **)(param_1 + 0x18) = &UNK_0c7da445;
    iVar2 = param_2[7];
    if ((iVar2 != 0) && (iVar1 = param_2[1], iVar1 != 0)) {
      uStack_38 = *(undefined4 *)(iVar1 + 0x174);
      uStack_34 = *(undefined4 *)(iVar1 + 0x178);
      uStack_30 = *(undefined2 *)(iVar1 + 0x17c);
      uStack_2c = *(undefined4 *)(iVar1 + 0x180);
      uStack_28 = *(undefined4 *)(iVar1 + 0x184);
      uStack_24 = *(undefined4 *)(iVar1 + 0x188);
      uStack_20 = *(undefined4 *)(iVar1 + 0x18c);
      uStack_1c = *(undefined4 *)(iVar1 + 400);
      uRam201121d8 = (**(code **)(iVar2 + 0x98))(iVar2,0,*param_2);
      (**(code **)(puRam201121dc[7] + 0x94))(puRam201121dc[7],&uStack_38,&uStack_2c,5);
    }
    return;
  }
  FUN_0ca4ef40(3,0,0x2cca2610,0x2cc946f0,0x2cde7018);
  return;
}


