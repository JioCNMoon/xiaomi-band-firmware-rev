// FUN_0c6a0fd8 @ 0xc6a0fd8  (thumb)

void FUN_0c6a0fd8(int param_1,undefined4 param_2,undefined4 *param_3)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  
  puVar1 = (undefined4 *)(param_1 + 0x1a00);
  FUN_0c6a185e(0x200e0d60,param_2,param_1,0x68,param_1,param_2);
  FUN_0c6a142a(0x2cd5f808,0x2cd5f7c8,param_1,0x68,0x10);
  FUN_0c6a17da(param_1,0x680);
  FUN_0c6a14f4(param_1,puVar1,0x68,0x10,2);
  FUN_0c6a185e(0x200e0d48,puVar1,param_1,0x34);
  FUN_0c6a142a(0x2cd5ed48,0x2cd5ed08,param_1,0x34,0x10);
  FUN_0c6a17da(param_1,0x340);
  FUN_0c6a14f4(param_1,puVar1,0x34,0x10,2);
  FUN_0c6a185e(0x200e0d30,puVar1,param_1,0x1a);
  FUN_0c6a142a(0x2cd5d808,0x2cd5d788,param_1,0x1a,0x20);
  FUN_0c6a17da(param_1,0x340);
  FUN_0c6a14f4(param_1,puVar1,0x1a,0x20,2);
  FUN_0c6a185e(0x200e0d18,puVar1,param_1,0xd);
  FUN_0c6a142a(0x2cd5ae88,0x2cd5ae08,param_1,0xd,0x20);
  FUN_0c6a17da(param_1,0x1a0);
  FUN_0c6a14f4(param_1,puVar1,0xd,0x20,2);
  FUN_0c6a162c(puVar1,param_1,7,0x20);
  FUN_0c6a16cc(0x35b67959,0,0x2cd5ac48,0x2cd5ac2c,param_1,puVar1,0x20,7);
  if (param_3 != (undefined4 *)0x0) {
    do {
      puVar2 = puVar1 + 1;
      *param_3 = *puVar1;
      puVar1 = puVar2;
      param_3 = param_3 + 1;
    } while (puVar2 != (undefined4 *)(param_1 + 0x1a1c));
  }
  return;
}


