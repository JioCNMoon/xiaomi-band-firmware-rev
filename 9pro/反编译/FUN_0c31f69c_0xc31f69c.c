// FUN_0c31f69c @ 0xc31f69c  (thumb)

void FUN_0c31f69c(undefined4 param_1,undefined4 param_2,undefined2 *param_3,short param_4)

{
  int iVar1;
  
  if ((((uRam200d52d4 & 0x300) == 0x300) && (param_4 == 0x70)) && (pcRam200d5220 != (code *)0x0)) {
    for (iVar1 = iRam200d5160; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
      if (*(short *)(iVar1 + 0xc) == param_3[2]) {
        (*pcRam200d5220)(iVar1,*param_3,0,0,0);
        break;
      }
    }
  }
  FUN_0c070790(param_3);
  return;
}


