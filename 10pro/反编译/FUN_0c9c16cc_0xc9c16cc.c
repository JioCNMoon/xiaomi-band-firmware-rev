// FUN_0c9c16cc @ 0xc9c16cc  (thumb)

void FUN_0c9c16cc(int param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  uVar2 = 0x5110;
  if (param_2 != 0x5110) {
    if (0x5110 < param_2) {
      uVar2 = 0x5228;
      if (param_2 < 0x5229) {
        uVar2 = 0x520f;
        if ((param_2 < 0x5210) && (uVar2 = 21000, param_2 != 21000)) {
          return;
        }
      }
      else if (0x18 < param_2 - 0x5230) {
        return;
      }
      puVar1 = (undefined4 *)FUN_0c9c4dec(0x40,&UNK_0ca81821,param_1,uVar2,param_4);
      if (puVar1 == (undefined4 *)0x0) {
        return;
      }
      goto LAB_0c9c16f8;
    }
    uVar2 = 0x5108;
    if (param_2 != 0x5108) {
      return;
    }
  }
  puVar1 = (undefined4 *)FUN_0c9c4dec(0x3e,&UNK_0ca81741,param_1,uVar2,param_4);
  if (puVar1 == (undefined4 *)0x0) {
    return;
  }
LAB_0c9c16f8:
  *puVar1 = *(undefined4 *)(param_1 + 0x10);
  puVar1[1] = (undefined4 *)(param_1 + 0x10);
  *(undefined4 **)(*(int *)(param_1 + 0x10) + 4) = puVar1;
  *(undefined4 **)(param_1 + 0x10) = puVar1;
  return;
}


