// FUN_0c1140f8 @ 0xc1140f8  (thumb)

int FUN_0c1140f8(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  code *pcVar2;
  undefined4 uVar3;
  
  uVar3 = *(undefined4 *)(param_1 + 0x14);
  if (param_2 == 0x303) {
    iVar1 = FUN_0c0fa610(*(int *)(param_1 + 0x10),param_3,0x100,0x303,param_4);
    if (-1 < iVar1) {
      cz0J(param_3,uVar3);
    }
  }
  else {
    pcVar2 = *(code **)(*(int *)(**(int **)(*(int *)(param_1 + 0x10) + 0x18) + 0x10) + 0x10);
    if (pcVar2 == (code *)0x0) {
      iVar1 = -0x26;
    }
    else {
      iVar1 = (*pcVar2)();
    }
  }
  return iVar1;
}


