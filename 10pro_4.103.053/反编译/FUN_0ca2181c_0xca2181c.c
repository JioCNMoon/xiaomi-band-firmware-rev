// FUN_0ca2181c @ 0xca2181c  (thumb)

undefined4 FUN_0ca2181c(undefined4 param_1,uint param_2,undefined4 param_3,int *param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  int iStack_20;
  int iStack_1c;
  
  if (param_4 == (int *)0x0) {
    iVar1 = 0x16;
  }
  else {
    iStack_20 = FUN_0ca58054(0xc);
    if (iStack_20 == 0) {
      iVar1 = 0xc;
    }
    else {
      iStack_1c = FUN_0ca58054(0xc);
      if (iStack_1c == 0) {
        FUN_0ca57f88(iStack_20);
        iVar1 = 0xc;
      }
      else {
        iVar1 = FUN_0ca5d0d8(param_1,param_2,param_3,&iStack_20);
        if (iVar1 < 0) {
          FUN_0ca57f88(iStack_20);
        }
        else {
          bVar5 = (param_2 & 0x80000) == 0;
          uVar3 = 0x403;
          if (bVar5) {
            uVar3 = 3;
          }
          uVar4 = 0x443;
          if (bVar5) {
            uVar4 = 0x43;
          }
          if ((param_2 & 0x800) == 0) {
            uVar4 = uVar3;
          }
          iVar1 = FUN_0ca21608(iStack_20,uVar4);
          *param_4 = iVar1;
          if (-1 < iVar1) {
            iVar1 = FUN_0ca21608(iStack_1c,uVar4);
            param_4[1] = iVar1;
            if (-1 < iVar1) {
              return 0;
            }
            FUN_0ca265fc(*param_4);
            FUN_0ca5d134(iStack_1c);
            iVar1 = -iVar1;
            FUN_0ca57f88(iStack_1c);
            goto LAB_0ca218b4;
          }
          FUN_0ca5d134(iStack_20);
          FUN_0ca5d134(iStack_1c);
          FUN_0ca57f88(iStack_20);
        }
        iVar1 = -iVar1;
        FUN_0ca57f88(iStack_1c);
      }
    }
  }
LAB_0ca218b4:
  piVar2 = (int *)FUN_0ca40254();
  *piVar2 = iVar1;
  return 0xffffffff;
}


