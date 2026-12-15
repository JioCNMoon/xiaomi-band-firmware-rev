// FUN_0c1ff898 @ 0xc1ff898  (thumb)

undefined4 FUN_0c1ff898(undefined4 *param_1,int param_2,undefined4 *param_3)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined4 *puVar4;
  
  if (param_1 == (undefined4 *)0x0) {
    return 0;
  }
  if (((param_2 != 0) && (param_3 != (undefined4 *)0x0)) && (param_1 != param_3)) {
    iVar1 = func_0x0c5975d8(param_2);
    iVar2 = (*pcRam200d2c7c)(iVar1 + 1);
    if (iVar2 != 0) {
      func_0x0c595e30(iVar2,param_2,iVar1 + 1);
      uVar3 = param_3[3];
      if ((-1 < (int)(uVar3 << 0x16)) && (param_3[10] != 0)) {
        (*pcRam200d2c80)();
      }
      param_3[10] = iVar2;
      param_3[3] = uVar3 & 0xfffffdff;
      if (param_1[2] == 0) {
        param_1[2] = param_3;
        *param_3 = 0;
        param_3[1] = param_3;
      }
      else {
        puVar4 = *(undefined4 **)(param_1[2] + 4);
        if (puVar4 != (undefined4 *)0x0) {
          *puVar4 = param_3;
          param_3[1] = puVar4;
          *(undefined4 **)(param_1[2] + 4) = param_3;
        }
      }
      return 1;
    }
  }
  return 0;
}


