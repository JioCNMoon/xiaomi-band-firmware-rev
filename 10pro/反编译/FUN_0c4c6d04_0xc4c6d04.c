// FUN_0c4c6d04 @ 0xc4c6d04  (thumb)

undefined4 * FUN_0c4c6d04(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 < 0x7e) {
    if (uRam20114330 == param_2) {
      iVar2 = 0;
    }
    else if (uRam20114364 == param_2) {
      iVar2 = 1;
    }
    else if (uRam20114398 == param_2) {
      iVar2 = 2;
    }
    else if (uRam201143cc == param_2) {
      iVar2 = 3;
    }
    else if (uRam20114400 == param_2) {
      iVar2 = 4;
    }
    else {
      if (uRam20114434 != param_2) goto LAB_0c4c6d4a;
      iVar2 = 5;
    }
    iVar3 = iVar2 * 0x34 + 0x20114334;
    if (*(int *)(iVar2 * 0x34 + 0x20114334) == 0) {
      func_0x0c4c7f68(iVar3,0x10);
    }
    puVar1 = (undefined4 *)func_0x0c4c91a0(iVar3);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = param_3;
      puVar1[2] = param_4;
      *(short *)(puVar1 + 3) = (short)param_2;
      *puVar1 = param_1;
      iRam2011448c = iRam2011448c + 1;
      return puVar1;
    }
  }
  else {
    FUN_0c130d20(6,0x2cbb41a8,0x2cb7aa24,0x2cd27888,param_2);
LAB_0c4c6d4a:
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}


