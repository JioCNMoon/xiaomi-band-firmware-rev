// FUN_0c5e42e8 @ 0xc5e42e8  (thumb)

void FUN_0c5e42e8(int *param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  
  iVar1 = *param_1;
  if (0 < iVar1) {
    iVar4 = 0;
    do {
      iVar3 = param_1[1] + iVar4 * 0x28;
      if ((((*(int *)(iVar3 + 0x20) == 200) && (*(int *)(param_1[1] + iVar4 * 0x28) == 0xe)) &&
          (*(int *)(iVar3 + 4) == 1)) && (*(int *)(iVar3 + 8) == 0xf)) {
        uVar2 = FUN_0c67e40c(*(undefined4 *)(iVar3 + 0x18),*(undefined4 *)(iVar3 + 0x1c));
        FUN_0c130d20(6,0x2cbf8e68,0x2cbf71b0,0x2cd43090,uVar2);
        uRam2012449c = (undefined1)uVar2;
        iVar1 = *param_1;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 < iVar1);
  }
  return;
}


