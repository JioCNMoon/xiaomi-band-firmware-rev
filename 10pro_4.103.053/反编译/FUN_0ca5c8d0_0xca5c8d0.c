// FUN_0ca5c8d0 @ 0xca5c8d0  (thumb)

int FUN_0ca5c8d0(int param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  undefined4 uVar4;
  int unaff_r4;
  int unaff_r5;
  int iVar5;
  undefined4 uVar6;
  int *unaff_r9;
  
  iVar1 = unaff_r5;
  if ((param_1 != 0) && (iVar5 = *(int *)(param_1 + 4), iVar1 = param_1, iVar5 != 0)) {
    if ((int)(*(uint *)(iVar5 + 0x28) << 0x1d) < 0) {
      uVar6 = 0x2ccfe2f4;
    }
    else if ((*(uint *)(iVar5 + 0x28) & 2) == 0) {
      uVar6 = 0x2cbe5350;
    }
    else {
      uVar6 = 0x2cccdaa8;
    }
    if (*(char *)(iVar5 + 0x2d) == '\x01') {
      uVar4 = 0x2ccfe2fc;
    }
    else {
      uVar4 = 0x2ccfe31c;
    }
    iVar1 = FUN_0ca46938(param_1 + 0xc,0x50,uVar4,iVar5 + 4);
    iVar2 = FUN_0ca46938(iVar1 + 0xc + param_1,0x50 - iVar1,0x2ccfe334,uVar6);
    iVar1 = iVar1 + iVar2;
    iVar5 = FUN_0ca46938(iVar1 + 0xc + param_1,0x50 - iVar1,0x2ccfe33c,*(undefined2 *)(iVar5 + 0x30)
                        );
    return iVar5 + iVar1;
  }
  iVar2 = 0;
  iVar5 = FUN_0ca3dfe4(0x2ccfe2a0,0xbd);
  *(short *)(iVar2 + iVar1) = (short)iVar5;
  if (0xbd < unaff_r4) {
    iVar5 = FUN_0ca46938();
    return iVar5 + iVar1;
  }
  FUN_0ca0f3b8(unaff_r5);
  FUN_0ca53de8(*(undefined4 *)(*unaff_r9 + 0x74),0);
  if (iVar5 < 0) {
    piVar3 = (int *)FUN_0ca40254();
    *piVar3 = -iVar5;
    iVar5 = -1;
  }
  return iVar5;
}


