/* ActivityManager @ 0xc1a6c40 */

int ActivityManager(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r7;
  int *piVar5;
  int *piVar6;
  
  if (param_2 == 0) {
    *(char *)((int)unaff_r4 + 0xf) = (char)unaff_r5;
    *(short *)(unaff_r4 + 0x31) = (short)unaff_r5;
    *(undefined1 *)((int)unaff_r4 + 0xb) = 1;
    *(undefined1 *)((int)unaff_r4 + 6) = 2;
    iVar1 = iRam0c1a6d84;
    iVar3 = iRam0c1a6d80;
    *(undefined2 *)((int)unaff_r4 + 9) = 0x101;
    unaff_r4[0x13] = iVar1;
    *(undefined2 *)((int)unaff_r4 + 0xd) = 0x101;
    unaff_r4[0x14] = iVar3;
    unaff_r4[0x2e] = 1000;
    unaff_r4[0x2f] = 60000;
    *(undefined4 *)((int)unaff_r4 + 0xc6) = 0xffffffff;
    unaff_r4[0x30] = 0x10;
    *(undefined2 *)(param_4 + 4) = 0xffff;
  }
  else {
    *(undefined1 *)((int)unaff_r4 + 0xb) = 1;
    *(undefined2 *)((int)unaff_r4 + 9) = 0x101;
    *(undefined2 *)((int)unaff_r4 + 0xe) = 1;
    unaff_r4[0x2f] = 60000;
    unaff_r4[0x30] = 0x10;
    *(undefined2 *)(unaff_r4 + 0x31) = 0;
    iVar1 = iRam0c1a6d84;
    iVar3 = iRam0c1a6d80;
    unaff_r4[0x2e] = 1000;
    *(undefined4 *)((int)unaff_r4 + 0xc6) = 0xffffffff;
    unaff_r4[0x13] = iVar1;
    unaff_r4[0x14] = iVar3;
    *(undefined2 *)(param_4 + 4) = 0xffff;
    if (unaff_r5 == 1) {
      func_0x0c4c8e04(unaff_r7 + 8,uRam0c1a6d98,0x100);
      piVar5 = unaff_r4 + 0x22;
      piVar6 = unaff_r4 + 0x25;
      *(undefined1 *)(unaff_r7 + 4) = 2;
      func_0x0c184738(piVar5);
      func_0x0c184738(piVar6);
      iVar3 = func_0x0c184b90(piVar5,unaff_r7 + 8,0x100);
      if ((iVar3 != 0) || (iVar3 = func_0x0c184b90(piVar6,unaff_r7 + 4), iVar3 != 0)) {
        func_0x0c184738(piVar5);
        func_0x0c184738(piVar6);
        return iVar3;
      }
    }
  }
  *unaff_r4 = 0x3030303;
  iVar4 = iRam0c1a6d94;
  iVar2 = iRam0c1a6d90;
  iVar1 = iRam0c1a6d8c;
  iVar3 = iRam0c1a6d88;
  if (param_1 * 0x8000 == 2) {
    unaff_r4[0x20] = 0;
    unaff_r4[0x21] = iVar3;
    unaff_r4[5] = iVar1;
    unaff_r4[0x1a] = iVar2;
    unaff_r4[0x1f] = iVar4;
  }
  else {
    iVar4 = func_0x0c1a190c();
    iVar1 = iRam0c1a6da0;
    iVar3 = iRam0c1a6d9c;
    unaff_r4[0x34] = 0x400;
    iVar2 = iRam0c1a6da4;
    if (*unaff_r4 == 0x3030303) {
      iVar3 = iVar1;
    }
    unaff_r4[0x20] = 0;
    iVar1 = iRam0c1a6da8;
    unaff_r4[0x1a] = iVar2;
    unaff_r4[5] = iVar4;
    unaff_r4[0x21] = iVar1;
    unaff_r4[0x1f] = iVar3;
  }
  return 0;
}

