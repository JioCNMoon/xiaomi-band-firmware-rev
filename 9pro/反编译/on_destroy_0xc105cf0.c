// on_destroy @ 0xc105cf0  (thumb)

void on_destroy(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  code *pcVar4;
  
  iVar1 = func_0x0c0f7e7c(param_1,*(int **)(param_1 + 0x14),
                          param_2 - **(int **)(param_1 + 0x14) >> 4,0);
  iVar3 = 0x2c742470;
  if (iVar1 != 0) {
    iVar3 = iVar1;
  }
  uVar2 = func_0x0c0fa220(param_1,param_3,iVar3);
  iVar3 = func_0x0c10551c(uVar2,1,0x2c64b9a1);
  pcVar4 = *(code **)(iVar3 + 4);
  *(undefined4 *)(iVar3 + 4) = 0;
  (*pcVar4)(uVar2);
  return;
}


