// FUN_0c6b1d08 @ 0xc6b1d08  (thumb)

void FUN_0c6b1d08(int param_1,undefined1 param_2,uint param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  int *piVar4;
  
  if (param_1 == 0) {
    return;
  }
  piVar4 = *(int **)(param_1 + 0x18);
  if (piVar4 != (int *)0x0) {
    iVar2 = *piVar4;
    if (iVar2 != 0) {
      (**(code **)(iVar2 + 0x68))(iVar2,param_2,param_3 & 0xff);
    }
    bVar1 = *(byte *)((int)piVar4 + 0x22);
    uVar3 = 0;
    if (bVar1 != 0) {
      do {
        iVar2 = FUN_0c899f88(param_1,uVar3);
        if (iVar2 != 0) {
          *(uint *)(iVar2 + 0x28) = uVar3;
        }
        uVar3 = uVar3 + 1;
      } while (bVar1 != uVar3);
    }
    if ((piVar4[5] != 0) && (iVar2 = func_0x0c597068(), iVar2 != 0)) {
      (*(code *)0x1c0756b1)(piVar4[5],0x2cc69018,param_3 + 1,*(undefined1 *)((int)piVar4 + 0x22));
      return;
    }
  }
  return;
}


