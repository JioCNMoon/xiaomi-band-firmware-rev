// FUN_0c492e34 @ 0xc492e34  (thumb)

void FUN_0c492e34(int *param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  
  if (*param_1 != 0x16000b) {
    return;
  }
  FUN_0c492424();
  FUN_0c40a950(*puRam201121b0,uRam20112180,0x20112180,puRam201121b0,param_4);
  iVar2 = 0;
  puVar3 = (undefined4 *)0x201121a0;
  do {
    iVar1 = iVar2 + 2;
    iVar2 = iVar2 + 1;
    widget_allday_result_enable(puRam201121b0[iVar1],*puVar3);
    puVar3 = puVar3 + 1;
  } while (iVar2 != 4);
  FUN_0c4926d8();
  return;
}


