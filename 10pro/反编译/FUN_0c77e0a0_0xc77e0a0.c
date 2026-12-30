// FUN_0c77e0a0 @ 0xc77e0a0  (thumb)

void FUN_0c77e0a0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  
  if (piRam2013c488 != (int *)0x0) {
    for (iVar2 = *(int *)(*piRam2013c488 + 0x28); iVar2 != 0; iVar2 = *(int *)(iVar2 + -4)) {
      if (((*(uint *)(iVar2 + 8) & 0xff00) == 0x300) &&
         (iVar1 = FUN_0c73f378(iVar2,param_3), iVar1 != 0)) {
        FUN_0c739ae4(iVar2,param_3);
        break;
      }
    }
    iVar2 = FUN_0c77bafc(param_3,4);
    if (iVar2 != 0) {
      FUN_0c739ae4(iVar2,param_3);
    }
  }
  status_init(param_3);
  return;
}


