// FUN_0c77c38c @ 0xc77c38c  (thumb)

undefined4 * FUN_0c77c38c(undefined4 param_1,uint param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 < 0x9a) {
    if (uRam2010e6b8 == param_2) {
      iVar2 = 0;
    }
    else if (uRam2010e6ec == param_2) {
      iVar2 = 1;
    }
    else if (uRam2010e720 == param_2) {
      iVar2 = 2;
    }
    else if (uRam2010e754 == param_2) {
      iVar2 = 3;
    }
    else if (uRam2010e788 == param_2) {
      iVar2 = 4;
    }
    else {
      if (uRam2010e7bc != param_2) goto LAB_0c77c3d2;
      iVar2 = 5;
    }
    iVar3 = iVar2 * 0x34 + 0x2010e6bc;
    if (*(int *)(iVar2 * 0x34 + 0x2010e6bc) == 0) {
      func_0x0c597580(iVar3,0x10);
    }
    puVar1 = (undefined4 *)func_0x0c5971d0(iVar3);
    if (puVar1 != (undefined4 *)0x0) {
      puVar1[1] = param_3;
      puVar1[2] = param_4;
      *(short *)(puVar1 + 3) = (short)param_2;
      *puVar1 = param_1;
      *(undefined1 *)((int)puVar1 + 0xe) = 0;
      iRam2010e814 = iRam2010e814 + 1;
      return puVar1;
    }
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc907ec,0x2cca1904,0x2cddd400,param_2);
LAB_0c77c3d2:
    puVar1 = (undefined4 *)0x0;
  }
  return puVar1;
}


