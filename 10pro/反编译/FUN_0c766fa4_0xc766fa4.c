// FUN_0c766fa4 @ 0xc766fa4  (thumb)

void FUN_0c766fa4(int param_1,undefined2 *param_2,uint param_3,undefined4 param_4)

{
  undefined2 uVar1;
  undefined2 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  puVar2 = (undefined2 *)ctrl_data_init(2);
  *puVar2 = 0;
  puVar3 = (undefined4 *)ctrl_data_init(0x10);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  FUN_0c765c48(puVar3,0x2ccba17c);
  puVar4 = (undefined4 *)ctrl_data_init(0x10);
  *puVar4 = 0;
  puVar4[1] = 0;
  puVar4[2] = 0;
  puVar4[3] = 0;
  *(undefined2 *)puVar4 = *param_2;
  uVar1 = *puVar2;
  *(undefined2 *)((int)puVar4 + 2) = uVar1;
  FUN_0c765d1c(puVar3,puVar4,param_1,uVar1,param_4);
  status_init(puVar4);
  status_init(puVar2);
  status_init(puVar3);
  if (0xf < param_3) {
    return;
  }
  func_0x0c4c8980(param_1 + param_3,0,0x10 - param_3);
  return;
}


