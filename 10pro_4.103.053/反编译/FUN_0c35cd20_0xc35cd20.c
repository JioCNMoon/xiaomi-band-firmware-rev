// FUN_0c35cd20 @ 0xc35cd20  (thumb)

int FUN_0c35cd20(undefined4 param_1,undefined4 *param_2,undefined4 *param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  iVar1 = FUN_0c356794();
  if ((iVar1 != 0) && (iVar1 = ps_record_2(0x34,1), iVar1 != 0)) {
    *(undefined4 *)(iVar1 + 8) = param_1;
    *(undefined4 *)(iVar1 + 0x24) = param_4;
    piVar2 = (int *)FUN_0ca58054(0xc);
    if (piVar2 != (int *)0x0) {
      if ((param_3 != (undefined4 *)0x0) && (*(char *)(param_3 + 3) != '\0')) {
        *param_3 = 500;
        param_3[1] = 5000;
        *(undefined1 *)((int)param_3 + 0xd) = 0;
        uVar3 = param_3[1];
        uVar4 = param_3[2];
        uVar5 = param_3[3];
        *(undefined4 *)(iVar1 + 0x14) = *param_3;
        *(undefined4 *)(iVar1 + 0x18) = uVar3;
        *(undefined4 *)(iVar1 + 0x1c) = uVar4;
        *(undefined4 *)(iVar1 + 0x20) = uVar5;
      }
      *piVar2 = iVar1;
      *(undefined1 *)(piVar2 + 1) = 1;
      *(undefined4 *)((int)piVar2 + 5) = *param_2;
      *(undefined1 *)((int)piVar2 + 9) = *(undefined1 *)(param_2 + 1);
      FUN_0c353318(0xc35c981,piVar2);
      return iVar1;
    }
    FUN_0ca57f88(iVar1);
  }
  return 0;
}


