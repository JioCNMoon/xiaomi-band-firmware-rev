//  @ 0xc322024  (thumb)

void FUN_0c322024(undefined4 param_1,undefined4 param_2,undefined2 *param_3,undefined4 param_4)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  
  iVar1 = FUN_0c31f048(*param_3);
  if ((iVar1 != 0) && (*(short *)(iVar1 + 4) == 2)) {
    iVar1 = *(int *)(iVar1 + 0x10);
    for (piVar4 = *(int **)(iVar1 + 0x24); piVar4 != (int *)0x0; piVar4 = (int *)piVar4[-2]) {
      iVar3 = *piVar4 + 4 + (uint)*(ushort *)(*piVar4 + 2);
      if (*(int *)(param_3 + 4) == iVar3) {
        func_0x0c46a6f2(iVar1 + 0x24,piVar4,*(int *)(param_3 + 4),iVar3,param_4);
        func_0x0c070790(*piVar4);
        func_0x0c070790(piVar4 + -2);
        bVar2 = *(char *)(iVar1 + 0x17) + 1;
        *(byte *)(iVar1 + 0x17) = bVar2;
        if (*(byte *)(iVar1 + 0x16) < bVar2) {
          func_0x0c33640c(0,bVar2,*(undefined4 *)(iVar1 + 0x18));
          func_0x0c336c74();
          *(char *)(iVar1 + 0x16) = *(char *)(iVar1 + 0x16) + *(char *)(iVar1 + 0x17);
          *(undefined1 *)(iVar1 + 0x17) = 0;
        }
        break;
      }
    }
  }
  func_0x0c070790(param_3);
  return;
}


