// FUN_0c351bf8 @ 0xc351bf8  (thumb)

int FUN_0c351bf8(int param_1,int param_2,int param_3)

{
  int *piVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  
  if ((param_1 != 0) && (param_3 != 0)) {
    iVar6 = param_2 * 6;
    piVar1 = (int *)FUN_0ca57fd4(iVar6 + 0xc);
    if (piVar1 == (int *)0x0) {
      iVar6 = FUN_0c367338(3);
      if (iVar6 != 0) {
        iVar6 = FUN_0ca4efc4();
        if (iVar6 != 0) {
          iVar6 = FUN_0c9fbb04(3,0,0x2cbfb19c,&stack0xffffffdc);
        }
        return iVar6;
      }
      return 0;
    }
    *piVar1 = param_1;
    *(short *)(piVar1 + 1) = (short)param_2;
    piVar1[2] = iVar6;
    *(undefined2 *)((int)piVar1 + 6) = 0;
    FUN_0c54c5f8(0xc35185d,piVar1);
    if (param_2 != 0) {
      piVar4 = piVar1;
      do {
        piVar5 = (int *)((int)piVar4 + 6);
        FUN_0ca46938(param_3,0x7f,0x2cbc5044,param_1,*(undefined1 *)((int)piVar4 + 0x11),
                     (char)piVar4[4],*(undefined1 *)((int)piVar4 + 0xf),
                     *(undefined1 *)((int)piVar4 + 0xe),*(undefined1 *)((int)piVar4 + 0xd),
                     (char)piVar4[3]);
        FUN_0c54bedc(param_3);
        piVar4 = piVar5;
      } while (piVar5 != (int *)(iVar6 + (int)piVar1));
    }
    FUN_0ca57f88(piVar1);
    uVar2 = FUN_0c27b8c0();
    iVar6 = FUN_0ca58054(0x4c);
    if (iVar6 != 0) {
      *(undefined4 *)(iVar6 + 0x48) = 0;
      *(undefined4 *)(iVar6 + 0x40) = 0xc35143d;
      *(undefined4 *)(iVar6 + 0x44) = 0;
      *(int *)iVar6 = iVar6;
      iVar3 = FUN_0c27e734(uVar2,iVar6,&UNK_0c352ac5,&UNK_0c352a89);
      if (iVar3 == 0) {
        return iVar6;
      }
      FUN_0ca57f88(iVar6);
    }
    return 0;
  }
  return param_1;
}


