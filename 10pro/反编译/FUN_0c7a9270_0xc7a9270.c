// FUN_0c7a9270 @ 0xc7a9270  (thumb)

undefined4 * FUN_0c7a9270(undefined4 *param_1,int param_2,undefined4 param_3)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  int iVar7;
  undefined8 uVar8;
  
  iVar7 = *(int *)(param_2 + 8);
  if (iVar7 == 0) {
    FUN_0c7a64a4(3,0x2cc88208,0x2cc8aa3c,0x3f6,0x2cc8aa9c,0x2cc8aa48,0x2cb343d8,0x2cc8a7a4);
  }
  uVar1 = *(undefined4 *)(param_2 + 4);
  *param_1 = 0;
  param_1[1] = 3;
  piVar2 = (int *)FUN_0c7aea80(uVar1,param_3);
  if ((piVar2 == (int *)0x0) || (iVar4 = *piVar2, iVar4 == 0)) {
    FUN_0c7a6564(2,0x2cc8aadc,0x2cc8aa3c,0x3fc,param_3);
    return param_1;
  }
  if (piVar2[1] == 0) {
    iVar3 = FUN_0c689664(0x50);
    if (iVar3 != 0) {
      exclamdown(iVar3,iVar4);
    }
    piVar2[1] = iVar3;
    iVar4 = *(int *)(param_2 + 4);
    *(int *)(iVar3 + 0xc) = param_2;
    if ((int)((uint)*(byte *)(iVar4 + 0xc) << 0x1f) < 0) {
      iVar4 = *(int *)(iVar4 + 0x14);
    }
    else {
      iVar4 = iVar4 + 0xd;
    }
    *(int *)(param_2 + 0xc) = iVar4;
    *(undefined4 *)(param_2 + 0x10) = 0x2cc8a860;
    iVar4 = FUN_0c7a87ac(param_2,piVar2[1]);
  }
  else {
    iVar4 = FUN_0c7a87ac(param_2);
  }
  if (iVar4 == 0) {
    FUN_0c7a64a4(3,0x2cc8ab20,0x2cc8aa3c,0x40b);
    return param_1;
  }
  piVar6 = *(int **)(piVar2[1] + 0x38);
  uVar5 = *(uint *)(piVar2[1] + 0x3c);
  uVar8 = FUN_0c7a0f54(iVar7);
  if (0xfffffff4 < uVar5) {
    FUN_0c2147f8((int)uVar8,(int)((ulonglong)uVar8 >> 0x20),piVar6,uVar5);
    *piVar6 = *piVar6 + 1;
  }
  *param_1 = piVar6;
  param_1[1] = uVar5;
  return param_1;
}


