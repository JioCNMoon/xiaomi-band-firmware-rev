// FUN_0c976e9c @ 0xc976e9c  (thumb)

undefined4 FUN_0c976e9c(undefined2 *param_1,int param_2)

{
  undefined2 *puVar1;
  undefined2 *puVar2;
  
  FUN_0ca4ef40(0,0,0x2ccee8b4);
  FUN_0c9739a4();
  FUN_0c9770cc(0x2011c508);
  FUN_0c9758d4(0x2011c57c);
  FUN_0c976948(0x2011c598);
  FUN_0c977400(0x2011c560);
  FUN_0c9744a8(0x2011c1d8);
  if (param_2 != 0) {
    puVar1 = param_1;
    do {
      puVar2 = puVar1 + 2;
      FUN_0c975814(*puVar1,puVar1[1]);
      puVar1 = puVar2;
    } while (puVar2 != param_1 + param_2 * 2);
  }
  return 0;
}


