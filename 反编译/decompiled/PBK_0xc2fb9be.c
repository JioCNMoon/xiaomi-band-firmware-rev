/* PBK @ 0xc2fb9be */

int PBK(undefined4 param_1,undefined1 param_2,uint param_3,undefined4 param_4)

{
  int iVar1;
  int iVar2;
  undefined2 unaff_r4;
  int unaff_r7;
  undefined8 uVar3;
  
  *(undefined4 *)(unaff_r7 + 4) = param_1;
  *(undefined2 *)(unaff_r7 + 8) = unaff_r4;
  *(undefined1 *)(unaff_r7 + 10) = param_2;
  if (param_3 < 4) {
    *(char *)(unaff_r7 + 0xb) = (char)param_3;
    *(undefined4 *)(unaff_r7 + 0xc) = param_4;
    iVar1 = func_0x0c757570(unaff_r7 + 4);
    if (iVar1 != 0) {
      iVar2 = func_0x0c3042f8(3);
      if (iVar2 != 0) {
        func_0x0c130d74(3,uRam0c2fba08,uRam0c2fba04,iVar1);
      }
      iVar1 = 1;
    }
    return iVar1;
  }
  uVar3 = func_0x0c1241d4(uRam0c2fba0c,0x45,0);
  iVar1 = (int)((ulonglong)uVar3 >> 0x20);
  *(char *)((int)uVar3 + iVar1) = (char)uVar3;
  *(short *)(iVar1 * 2) = (short)uVar3;
  if ((int)uVar3 != 0) {
    iVar1 = func_0x0c7575b4();
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = func_0x0c3042f8(3);
    if (iVar2 != 0) {
      func_0x0c130d74(3,uRam0c2fba44,uRam0c2fba40,iVar1,param_4);
    }
    return 1;
  }
  return 7;
}

