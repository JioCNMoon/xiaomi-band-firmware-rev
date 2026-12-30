// FUN_0c3067bc @ 0xc3067bc  (thumb)

int FUN_0c3067bc(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  iVar1 = **(int **)(*(int *)(param_1 + 0x10) + 0x1c);
  if (param_2 == 0x303) {
    iVar1 = FUN_0c45bbd0(*(int *)(param_1 + 0x10),param_3,param_3,iVar1,param_4);
    if (-1 < iVar1) {
      FUN_0c0665b6(param_3,uVar3);
    }
  }
  else {
    pcVar2 = *(code **)(*(int *)(iVar1 + 0x10) + 0x10);
    if (pcVar2 == (code *)0x0) {
      iVar1 = -0x26;
    }
    else {
      iVar1 = (*pcVar2)();
    }
  }
  return iVar1;
}


