// FUN_0c2b9fc8 @ 0xc2b9fc8  (thumb)

undefined4 FUN_0c2b9fc8(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  (*pcRam200d3014)(*param_1);
  *param_1 = 0;
  if (param_2 != (undefined4 *)0x0) {
    if (8000000 < (uint)param_2[1]) {
      return 0x2b;
    }
    if ((int)(param_2[2] << 0x1f) < 0) {
      iVar1 = param_2[1] + 0xc;
    }
    else {
      iVar1 = 0xc;
    }
    puVar2 = (undefined4 *)(*pcRam200d3018)(iVar1);
    if (puVar2 == (undefined4 *)0x0) {
      return 0x1b;
    }
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    *puVar2 = *param_2;
    puVar2[1] = uVar3;
    puVar2[2] = uVar4;
    iVar1 = param_2[2];
    if (iVar1 << 0x1f < 0) {
      *puVar2 = puVar2 + 3;
      func_0x0c595e30(puVar2 + 3,*param_2,param_2[1],iVar1 << 0x1f,param_4);
    }
    *param_1 = (int)puVar2;
  }
  return 0;
}


