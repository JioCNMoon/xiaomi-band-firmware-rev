// finish_flag @ 0xc487c30  (FUN_0c3a2658)

void finish_flag(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  
  iVar2 = param_2;
  func_0x0c130d20(6,0x2cba72c0,0x2cba699c,0x2cd23d90,param_2);
  if (param_2 == 2) {
    puVar4 = *(undefined4 **)(param_1 + 4);
    func_0x0c130d20(6,0x2cba72d8,0x2cba699c,0x2cd23d90,puVar4[1]);
    iVar2 = (**(code **)(iRam200eb658 + 0xc))(puVar4[1]);
    if ((iVar2 == 0) || (iVar2 = (**(code **)(iRam200eb658 + 0x38))(), iVar2 == 0)) {
      func_0x0c138ff8(param_1);
      *puVar4 = 0;
      return;
    }
  }
  else if (param_2 == 7) {
    iVar3 = *(int *)(*(int *)(param_1 + 4) + 4);
    if ((iVar3 != 0) &&
       ((((iVar1 = func_0x0c4c9518(0x2cb99c3c,iVar3), iVar1 == 0 ||
          (iVar1 = func_0x0c4c9518(0x2cba72f8,iVar3), iVar1 == 0)) ||
         (iVar1 = func_0x0c4c9518(0x2cb99bac,iVar3), iVar1 == 0)) ||
        ((iVar1 = func_0x0c4c9518(0x2cba730c,iVar3), iVar1 == 0 ||
         (iVar3 = func_0x0c4c9518(0x2cba7320,iVar3), iVar3 == 0)))))) {
      func_0x0c130d20(6,0x2cba7354,0x2cba699c,0x2cd23d90,iVar2);
      func_0x0c487b30(0,2,0,300000);
      return;
    }
    func_0x0c130d20(6,0x2cba7338,0x2cba699c,0x2cd23cd0,iVar2);
  }
  return;
}


