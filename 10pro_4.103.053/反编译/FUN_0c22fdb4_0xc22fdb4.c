// FUN_0c22fdb4 @ 0xc22fdb4  (thumb)

int FUN_0c22fdb4(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar1 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                    (*(undefined4 **)(param_1 + 0x10) + 4,param_3 + 1);
  if (iVar1 == 0) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar2 + 0x88) == '\0') {
      *(undefined1 *)(iVar2 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar2 + 0x88) = 0;
      if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar2 + 0xdc))(param_1);
      }
    }
  }
  else {
    func_0x0c595e30(iVar1,param_2,param_3);
    *(undefined1 *)(iVar1 + param_3) = 0;
  }
  return iVar1;
}


