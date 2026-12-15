// FUN_0ca66ed8 @ 0xca66ed8  (thumb)

undefined4 FUN_0ca66ed8(int param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  
  if (param_2 == (undefined4 *)0x0) {
    uVar3 = 0x16;
LAB_0ca66f0a:
    puVar2 = (undefined4 *)FUN_0ca40254();
    *puVar2 = uVar3;
    return 0xffffffff;
  }
  if ((param_1 == 0) || (param_1 == *(int *)(iRam200b8060 + 0x34))) {
    *param_2 = *(undefined4 *)(iRam200b8060 + 0x38);
  }
  else {
    iVar1 = FUN_0ca6682c();
    if (iVar1 == 0) {
      FUN_0ca668c4();
      uVar3 = 3;
      goto LAB_0ca66f0a;
    }
    *param_2 = *(undefined4 *)(iVar1 + 0x38);
    FUN_0ca668c4();
  }
  return 0;
}


