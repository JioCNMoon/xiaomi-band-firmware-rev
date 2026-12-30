// FUN_0c99ef10 @ 0xc99ef10  (thumb)

void FUN_0c99ef10(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 *puVar2;
  int iVar3;
  
  iVar3 = param_1 + 0x50;
  uVar1 = func_0x0ca00448(iVar3);
  if ((param_2 < uVar1) &&
     (puVar2 = (undefined4 *)func_0x0ca00c98(iVar3), puVar2 != (undefined4 *)0x0)) {
    if (param_2 != 0) {
      uVar1 = 0;
      do {
        puVar2 = (undefined4 *)func_0x0ca00fb8(iVar3,puVar2);
        uVar1 = uVar1 + 1;
        if (puVar2 == (undefined4 *)0x0) goto LAB_0c99ef4c;
      } while (param_2 != uVar1);
    }
    func_0x0ca00510(*puVar2,1);
    *(undefined4 **)(param_1 + 0x4c) = puVar2;
    *(undefined4 *)(param_1 + 0x34) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x38) = *puVar2;
    *(undefined4 *)(param_1 + 100) = 0;
    *(undefined1 *)(param_1 + 0x5c) = 0;
    FUN_0c99eba4(param_1);
    return;
  }
LAB_0c99ef4c:
  *(undefined4 *)(param_1 + 100) = 0;
  return;
}


