// FUN_0c641ab0 @ 0xc641ab0  (thumb)

void FUN_0c641ab0(int param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  
  FUN_0ca4ef40(6,0,0x2cc46b00,0x2cc42cdc,0x2cdc97b8);
  if ((param_2 != 0) && (piVar1 = (int *)func_0x0c596910(0x7c), piVar1 != (int *)0x0)) {
    *(int **)(param_1 + 0x44) = piVar1;
    iVar2 = FUN_0c6408b4(1);
    *piVar1 = iVar2;
    if (iVar2 != 0) {
      iRam2010681c = param_2;
      *(undefined2 *)((int)piVar1 + 0x3f) = 0x100;
      *(undefined1 *)((int)piVar1 + 0x43) = 0;
      iVar2 = func_0x0c596ed8(0xc640f41,1000,piVar1);
      piVar1[0x1e] = iVar2;
      FUN_0c641410(piVar1,param_2);
      *(undefined1 *)(piVar1 + 0xf) = 1;
      (**(code **)(*piVar1 + 0x14))(*piVar1,&UNK_0c641bc5,param_2,piVar1);
                    /* WARNING: Could not recover jumptable at 0x0c641b3c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*piVar1 + 0x18))(*piVar1,0xc640fcd,param_2,piVar1);
      return;
    }
    func_0x0c596b38(piVar1);
    *(undefined4 *)(param_1 + 0x44) = 0;
  }
  return;
}


