// FUN_0c75e584 @ 0xc75e584  (thumb)

void FUN_0c75e584(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  if ((-1 < (int)((uint)*(byte *)(param_3 + 6) << 0x1f)) && (puRam2013c3bc != (undefined4 *)0x0)) {
    for (iVar2 = *(int *)*puRam2013c3bc; iVar2 != 0; iVar2 = *(int *)(iVar2 + -4)) {
      iVar1 = FUN_0c73f378(param_3,iVar2 + 0x20);
      if (iVar1 != 0) {
        FUN_0c739ae4(iVar2 + 0x20,param_3);
        break;
      }
    }
  }
  status_init(param_3);
  return;
}


