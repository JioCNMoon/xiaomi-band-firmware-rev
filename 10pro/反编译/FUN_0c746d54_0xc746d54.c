// FUN_0c746d54 @ 0xc746d54  (thumb)

void FUN_0c746d54(int param_1,undefined4 param_2,short *param_3)

{
  int iVar1;
  
  if (param_1 != 0) {
    for (iVar1 = *(int *)*puRam2013c038; iVar1 != 0; iVar1 = *(int *)(iVar1 + -8)) {
      if (*(short *)(iVar1 + 0x1c) == *param_3) {
        *(undefined2 *)(iVar1 + 0x1c) = 0;
        FUN_0c746bec();
        break;
      }
    }
  }
  status_init(param_3);
  return;
}


