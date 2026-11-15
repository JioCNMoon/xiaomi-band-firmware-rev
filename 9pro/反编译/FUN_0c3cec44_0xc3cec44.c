//  @ 0xc3cec44  (thumb)

undefined4 FUN_0c3cec44(int param_1)

{
  int *piVar1;
  undefined4 *puVar2;
  int *piVar3;
  undefined4 uStack_30;
  int iStack_2c;
  int iStack_28;
  int iStack_24;
  
  func_0x0c06b56e(iRam200d2894 + 0xc);
  piVar1 = *(int **)(iRam200d2894 + 8);
  piVar3 = (int *)(*(int **)(iRam200d2894 + 8))[1];
  while( true ) {
    if (piVar1 == (int *)(iRam200d2894 + 4)) break;
    if (param_1 == *(int *)(piVar1[2] + 8)) {
      func_0x0c070790();
      piVar1[2] = 0;
      *(int *)piVar1[1] = *piVar1;
      *(int *)(*piVar1 + 4) = piVar1[1];
      *piVar1 = 0;
      piVar1[1] = 0;
      func_0x0c070790(piVar1);
    }
    piVar1 = piVar3;
    piVar3 = (int *)piVar3[1];
  }
  func_0x0c03cc28(iRam200d2894 + 0xc);
  puVar2 = *(undefined4 **)(param_1 + 8);
  func_0x0c0961e8(*puVar2,&UNK_0c447981);
  func_0x0c070790(puVar2);
  uStack_30 = 0xc44cbfb;
  iStack_2c = iRam200d2894;
  iStack_28 = param_1;
  iStack_24 = param_1;
  func_0x0c41e3e8(&uStack_30,0x10);
  uStack_30 = 0xc44cbe5;
  iStack_2c = iRam200d2894;
  iStack_28 = param_1;
  iStack_24 = param_1;
  func_0x0c41e3e8(&uStack_30,0x10);
  return 0;
}


