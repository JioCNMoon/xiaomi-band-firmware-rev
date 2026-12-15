// FUN_0c619394 @ 0xc619394  (thumb)

void FUN_0c619394(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  char *pcVar2;
  char *pcVar3;
  
  if (*(char *)(param_1 + 0x3d0) == '\0') {
    iVar1 = FUN_0c618a38();
    if (iVar1 != 0) {
      pcVar2 = (char *)(**(code **)(iVar1 + 0x4c))();
      pcVar3 = (char *)(**(code **)(iVar1 + 0x50))(iVar1);
      if ((pcVar2 != (char *)0x0) && (*pcVar2 != '\0')) {
        FUN_0ca4ee20(param_1 + 0x2d0,pcVar2,0x7f);
      }
      if ((pcVar3 != (char *)0x0) && (*pcVar3 != '\0')) {
        FUN_0ca4ee20(param_1 + 0x350,pcVar3,0x7f);
      }
    }
    *(undefined1 *)(param_1 + 0x3d0) = 1;
    func_0x0c596140(param_1 + 0x154,param_1 + 0x2d0);
  }
  (*(code *)0x1c0655f5)(param_1 + 0x154,param_2,param_3,param_4);
  return;
}


