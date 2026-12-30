// FUN_0c322c28 @ 0xc322c28  (thumb)

void FUN_0c322c28(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  undefined4 *puVar2;
  
  if (piRam200d4eac != (int *)0x0) {
    iVar1 = 0;
    puVar2 = *(undefined4 **)(*piRam200d4eac + 0x18);
    while ((puVar2 != (undefined4 *)0x0 && ((param_4 == 0 || (iVar1 == 0))))) {
      if ((puVar2[1] == param_1) || (puVar2[1] == -1)) {
        iVar1 = (*(code *)puVar2[2])(*puVar2,param_1,param_2,param_3);
      }
      puVar2 = (undefined4 *)puVar2[-2];
    }
  }
  return;
}


