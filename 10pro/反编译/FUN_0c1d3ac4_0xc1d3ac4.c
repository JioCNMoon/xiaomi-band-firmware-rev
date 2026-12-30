// FUN_0c1d3ac4 @ 0xc1d3ac4  (thumb)

int FUN_0c1d3ac4(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x10))(*(undefined4 **)(param_1 + 0x10) + 4);
  if ((iVar1 == 0) && (iVar2 = *(int *)(param_1 + 0x10), *(char *)(iVar2 + 0x88) == '\0')) {
    *(undefined1 *)(iVar2 + 0x88) = 1;
    FUN_0c1cfd50(param_1,0x2cb4f760,param_3,1,param_4);
    *(undefined1 *)(iVar2 + 0x88) = 0;
    if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
      (**(code **)(iVar2 + 0xdc))(param_1);
    }
  }
  return iVar1;
}


