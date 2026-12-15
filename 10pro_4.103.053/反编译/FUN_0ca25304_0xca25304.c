// FUN_0ca25304 @ 0xca25304  (thumb)

uint FUN_0ca25304(int param_1,char *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  char *unaff_r4;
  int unaff_r5;
  code *pcVar5;
  undefined4 unaff_r6;
  undefined4 unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  int iVar6;
  int unaff_r11;
  
  if (((param_1 == 0) || (unaff_r9 = *(int **)(param_1 + 0x20), unaff_r9 == (int *)0x0)) ||
     (unaff_r4 = param_2, param_2 == (char *)0x0)) {
    FUN_0ca3dfe4(0x2ccf9c68,0xa89,0,param_4,param_4);
LAB_0ca253ae:
    iVar2 = FUN_0ca4eea8(unaff_r11,unaff_r4,unaff_r5);
    if (iVar2 != 0) goto LAB_0ca25352;
    param_2 = unaff_r4 + unaff_r5;
    cVar1 = unaff_r4[unaff_r5];
    while (param_3 = unaff_r6, param_4 = unaff_r8, cVar1 == '/') {
      param_2 = param_2 + 1;
      cVar1 = *param_2;
    }
  }
  else {
    unaff_r10 = *unaff_r9;
    unaff_r11 = unaff_r9[1];
    if ((unaff_r11 != 0) &&
       (unaff_r5 = func_0x0cbbb1f8(unaff_r11), unaff_r6 = param_3, unaff_r8 = param_4, 0 < unaff_r5)
       ) goto LAB_0ca253ae;
  }
  pcVar5 = *(code **)(*(int *)(unaff_r10 + 0x14) + 0x6c);
  unaff_r6 = param_3;
  unaff_r8 = param_4;
  if ((pcVar5 != (code *)0x0) && (iVar2 = (*pcVar5)(unaff_r10,param_2,param_3,param_4), -1 < iVar2))
  {
    return 0;
  }
LAB_0ca25352:
  iVar2 = unaff_r9[2];
  iVar6 = unaff_r9[3];
  if ((iVar6 != 0) && (iVar3 = func_0x0cbbb1f8(iVar6), 0 < iVar3)) {
    iVar6 = FUN_0ca4eea8(iVar6,unaff_r4,iVar3);
    if (iVar6 != 0) {
      return 0xfffffffe;
    }
    unaff_r4 = unaff_r4 + iVar3;
    cVar1 = *unaff_r4;
    while (cVar1 == '/') {
      unaff_r4 = unaff_r4 + 1;
      cVar1 = *unaff_r4;
    }
  }
  pcVar5 = *(code **)(*(int *)(iVar2 + 0x14) + 0x6c);
  if (pcVar5 == (code *)0x0) {
    return 0xffffffda;
  }
  uVar4 = (*pcVar5)(iVar2,unaff_r4,unaff_r6,unaff_r8);
  return uVar4 & (int)uVar4 >> 0x1f;
}


