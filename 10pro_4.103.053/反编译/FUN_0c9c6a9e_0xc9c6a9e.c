// FUN_0c9c6a9e @ 0xc9c6a9e  (thumb)

int * FUN_0c9c6a9e(int *param_1,undefined4 *param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  int iStack_2c;
  undefined4 uStack_28;
  undefined4 *puStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uStack_28 = 0x2ccf5144;
  puStack_24 = param_2;
  uStack_20 = param_4;
  uStack_1c = param_4;
  if (param_2 != (undefined4 *)0x0) {
    *param_2 = param_4;
    uVar1 = FUN_0c9c4dc0();
    param_2[1] = uVar1;
  }
  iStack_3c = 0;
  uStack_38 = FUN_0c9c4dc0();
  iVar2 = FUN_0c9c5620(*param_1,&iStack_3c);
  if (iVar2 == 0) {
    iVar2 = *param_1;
    uStack_34 = *(uint *)(iVar2 + 4);
    uStack_30 = *(undefined4 *)(iVar2 + 8);
    iStack_2c = *(int *)(iVar2 + 0xc);
    *(undefined4 *)(iVar2 + 4) = 0;
    *(undefined4 *)(iVar2 + 8) = 0;
    *(undefined4 *)(iVar2 + 0xc) = 0;
    piVar3 = (int *)param_1[1];
    *param_1 = 0;
    param_1[1] = 0;
    if ((piVar3 != (int *)0x0) && (iVar2 = piVar3[1], piVar3[1] = iVar2 + -1, iVar2 == 0)) {
      (**(code **)(*piVar3 + 8))(piVar3);
      FUN_0c9c1c5c(piVar3);
    }
    if (iStack_3c != 0) {
      iVar2 = iStack_2c;
      if (-1 < (int)(uStack_34 << 0x1f)) {
        iVar2 = (int)&uStack_34 + 1;
      }
      FUN_0c9c5010(&uStack_28,&iStack_3c,0x2ccf5168,iVar2);
    }
    if ((int)(uStack_34 << 0x1f) < 0) {
      FUN_0c9c1eac(iStack_2c,uStack_34 & 0xfffffffe);
      return param_1;
    }
  }
  return param_1;
}


