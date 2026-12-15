// FUN_0c212f5e @ 0xc212f5e  (thumb)

uint FUN_0c212f5e(int param_1,undefined4 param_2,int param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  int unaff_r5;
  int *unaff_r6;
  uint uVar4;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  
  iVar2 = *(int *)(param_3 + 0x100);
  uVar1 = (uint)*(byte *)(iVar2 + param_4);
  if (uVar1 == 0x4d) {
    *(int *)(param_3 + 0x104) = param_4;
    *(undefined4 *)(param_3 + 0x118) = 0xffffffff;
    unaff_r5 = *(int *)(param_1 + 0x40);
    unaff_r6 = (int *)(unaff_r5 + 0x100);
    if (*(int *)(unaff_r5 + 0x11c) != *(int *)(param_1 + 4)) goto LAB_0c212fd4;
  }
  else {
    if (uVar1 != 0xbf) {
      return uVar1;
    }
    iVar3 = (param_4 + 1) - *(int *)(iVar2 + param_4 + 1);
    if (*(char *)(iVar2 + iVar3) == 'V') {
      *(undefined1 *)(iVar2 + iVar3) = 0x57;
      *(undefined4 *)(param_3 + 0x118) = 0xffffffff;
      return 0xffffffff;
    }
    FUN_0ca3dfe4(0x2cbe1774,0x5972,0);
LAB_0c212fd4:
    FUN_0c276e3c(unaff_r6,0xc0);
    uStack_1c = *(undefined4 *)(param_1 + 4);
    FUN_0c276d7c(unaff_r6,&uStack_1c);
    *(undefined4 *)(unaff_r5 + 0x11c) = *(undefined4 *)(param_1 + 4);
  }
  uStack_18 = *(undefined4 *)(unaff_r5 + 0x104);
  *(undefined4 *)(unaff_r5 + 0x118) = uStack_18;
  iVar2 = unaff_r6[1];
  uVar1 = iVar2 + 1;
  if ((uint)unaff_r6[2] < uVar1) {
    if (unaff_r6[3] == 0) {
      uVar4 = (uint)(unaff_r6[2] * 3) >> 1;
      if (uVar4 < uVar1) {
        uVar4 = uVar1;
      }
      iVar3 = (*(code *)unaff_r6[4])(unaff_r6[5],*unaff_r6,uVar4);
      if (iVar3 != 0) {
        iVar2 = unaff_r6[1];
        *unaff_r6 = iVar3;
        unaff_r6[2] = uVar4;
        goto LAB_0c276e50;
      }
      unaff_r6[3] = 1;
    }
    return 0xffffffff;
  }
  iVar3 = *unaff_r6;
LAB_0c276e50:
  *(undefined1 *)(iVar3 + iVar2) = 0x4e;
  unaff_r6[1] = unaff_r6[1] + 1;
  return 0;
}


