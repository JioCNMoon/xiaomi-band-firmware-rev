// FUN_0c703a7c @ 0xc703a7c  (thumb)

void FUN_0c703a7c(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_278 [300];
  undefined1 auStack_14c [304];
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc79974,0x2cc797a8,0x2cdd56a4);
  }
  else {
    func_0x0c596e18(auStack_278,0,300);
    func_0x0c596e18(auStack_14c,0);
    if (*(short *)(param_1 + 2) != 0) {
      if (**(int **)(param_1 + 4) == 0) {
        return;
      }
      FUN_0ca46938(auStack_278,300,0x2cbe8de4);
      iVar1 = func_0x0c5975d8(auStack_278);
      iVar2 = func_0x0c5975d8(auStack_278);
      FUN_0ca46938(auStack_278 + iVar1,300 - iVar2,0x2cc760fc);
      if (1 < *(ushort *)(param_1 + 2)) {
        iVar1 = 1;
        do {
          if (*(int *)(*(int *)(param_1 + 4) + iVar1 * 4) == 0) {
            return;
          }
          iVar2 = func_0x0c5975d8(auStack_278);
          iVar3 = func_0x0c5975d8(auStack_278);
          FUN_0ca46938(auStack_278 + iVar2,300 - iVar3,0x2cbe8de4,
                       *(undefined4 *)(*(int *)(param_1 + 4) + iVar1 * 4));
          iVar2 = func_0x0c5975d8(auStack_278);
          iVar3 = func_0x0c5975d8(auStack_278);
          FUN_0ca46938(auStack_278 + iVar2,300 - iVar3,0x2cc760fc);
          iVar1 = iVar1 + 1;
        } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 2));
      }
    }
    iVar1 = FUN_0ca4e878(auStack_278);
    if (iVar1 == 0) {
      FUN_0ca4ef40(3,0,0x2cc7998c,0x2cc797a8,0x2cdd56a4);
    }
    else {
      if (((iRam20109cf0 != 0) || (iRam20109cf0 = FUN_0ca58054(300), iRam20109cf0 != 0)) ||
         (FUN_0ca4ef40(3,0,0x2cc799b0,0x2cc797a8,0x2cdd56a4), iRam20109cf0 != 0)) {
        func_0x0c595e30(iRam20109cf0,auStack_278,300);
      }
      iVar2 = FUN_0c8eea70(0xc703979,iVar1,0);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2cc799d8,0x2cc797a8,0x2cdd56a4);
        iVar2 = func_0x0c5975d8(iVar1);
        FUN_0c914580(0x2cc798fc,0x2cc798d4,iVar1,iVar2 + 1);
        FUN_0ca57f88(iVar1);
      }
      if (*(short *)(param_1 + 8) != 0) {
        if (**(int **)(param_1 + 0xc) == 0) {
          return;
        }
        FUN_0ca46938(auStack_14c,300,0x2cbe8de4);
        iVar1 = func_0x0c5975d8(auStack_14c);
        iVar2 = func_0x0c5975d8(auStack_14c);
        FUN_0ca46938(auStack_14c + iVar1,300 - iVar2,0x2cc760fc);
        if (1 < *(ushort *)(param_1 + 8)) {
          iVar1 = 1;
          do {
            if (*(int *)(*(int *)(param_1 + 0xc) + iVar1 * 4) == 0) {
              return;
            }
            iVar2 = func_0x0c5975d8(auStack_14c);
            iVar3 = func_0x0c5975d8(auStack_14c);
            FUN_0ca46938(auStack_14c + iVar2,300 - iVar3,0x2cbe8de4,
                         *(undefined4 *)(*(int *)(param_1 + 0xc) + iVar1 * 4));
            iVar2 = func_0x0c5975d8(auStack_14c);
            iVar3 = func_0x0c5975d8(auStack_14c);
            FUN_0ca46938(auStack_14c + iVar2,300 - iVar3,0x2cc760fc);
            iVar1 = iVar1 + 1;
          } while (iVar1 < (int)(uint)*(ushort *)(param_1 + 8));
        }
      }
      iVar1 = FUN_0ca4e878(auStack_14c);
      if (iVar1 == 0) {
        FUN_0ca4ef40(3,0,0x2cc799f8,0x2cc797a8,0x2cdd56a4);
      }
      else {
        if (((iRam20109cf4 != 0) || (iRam20109cf4 = FUN_0ca58054(300), iRam20109cf4 != 0)) ||
           (FUN_0ca4ef40(3,0,0x2cc799b0,0x2cc797a8,0x2cdd56a4), iRam20109cf4 != 0)) {
          func_0x0c595e30(iRam20109cf4,auStack_14c);
        }
        iVar2 = FUN_0c8eea70(0xc7039cd,iVar1,0);
        if (iVar2 < 0) {
          FUN_0ca4ef40(3,0,0x2cc79a1c,0x2cc797a8,0x2cdd56a4);
          iVar2 = func_0x0c5975d8(iVar1);
          FUN_0c914580(0x2cc798fc,0x2cc7994c,iVar1,iVar2 + 1);
          FUN_0ca57f88(iVar1);
        }
        FUN_0c70460c();
      }
    }
  }
  return;
}


