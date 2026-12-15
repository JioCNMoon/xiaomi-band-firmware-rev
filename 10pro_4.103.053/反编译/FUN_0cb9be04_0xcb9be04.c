// FUN_0cb9be04 @ 0xcb9be04  (thumb)

void FUN_0cb9be04(int param_1,undefined2 *param_2,uint param_3,undefined4 param_4)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  
  puVar1 = (undefined2 *)FUN_0cbb5f3c(2);
  *puVar1 = 0;
  puVar2 = (undefined4 *)FUN_0cbb5f3c(0x10);
  *puVar2 = 0;
  puVar2[1] = 0;
  puVar2[2] = 0;
  puVar2[3] = 0;
  FUN_0cb9aa54(puVar2,0x2cccf964);
  puVar3 = (undefined4 *)FUN_0cbb5f3c(0x10);
  *puVar3 = 0;
  puVar3[1] = 0;
  puVar3[2] = 0;
  puVar3[3] = 0;
  *(undefined2 *)puVar3 = *param_2;
  *(undefined2 *)((int)puVar3 + 2) = *puVar1;
  FUN_0cb9ab28(puVar2,puVar3,param_1);
  FUN_0cbb5f4c(puVar3);
  FUN_0cbb5f4c(puVar1);
  FUN_0cbb5f4c(puVar2);
  if (0xf < param_3) {
    return;
  }
  (*(code *)0x2767f5)(param_1 + param_3,0,0x10 - param_3,param_4);
  return;
}


