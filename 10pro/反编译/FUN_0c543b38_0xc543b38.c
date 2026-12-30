// FUN_0c543b38 @ 0xc543b38  (thumb)

void FUN_0c543b38(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if (*(short *)(param_1 + 0x198c) != 0) {
    iVar4 = 0;
    iVar3 = param_1 + 0x198e;
    do {
      iVar1 = FUN_0c543448();
      iVar2 = func_0x0c4c9518(iVar1 + 0x1c1b,iVar3);
      if (iVar2 == 0) {
        iVar1 = iVar1 + 0x1b78;
        iVar2 = FUN_0c543448();
joined_r0x0c543be8:
        if (iVar2 == 0) goto LAB_0c543bb4;
LAB_0c543bea:
        if (((*(ushort *)(iVar2 + 0x198c) == 0) || (5 < *(ushort *)(iVar2 + 0x198c))) ||
           (iVar2 = func_0x0c4c9518(iVar2 + 0x198e,iVar1 + 0xa3), iVar2 != 0)) goto LAB_0c543bb4;
        FUN_0c130d20(6,0x2cbce578,0x2cbd229c,0x2cd353bc);
        *(int *)(param_1 + 4) = iVar1;
      }
      else {
        iVar2 = func_0x0c4c9518(iVar1 + 0x245b,iVar3);
        if (iVar2 != 0) {
          iVar2 = func_0x0c4c9518(iVar1 + 0x2c9b,iVar3);
          if (iVar2 == 0) {
            iVar1 = iVar1 + 0x2bf8;
            iVar2 = FUN_0c543448();
          }
          else {
            iVar2 = func_0x0c4c9518(iVar1 + 0x34db,iVar3);
            if (iVar2 != 0) {
              iVar2 = func_0x0c4c9518(iVar1 + 0x3d1b,iVar3);
              if (iVar2 == 0) {
                iVar1 = iVar1 + 0x3c78;
                iVar2 = FUN_0c543448();
                goto joined_r0x0c543c32;
              }
              FUN_0c543448();
              goto LAB_0c543bb4;
            }
            iVar1 = iVar1 + 0x3438;
            iVar2 = FUN_0c543448();
          }
          goto joined_r0x0c543be8;
        }
        iVar1 = iVar1 + 0x23b8;
        iVar2 = FUN_0c543448();
joined_r0x0c543c32:
        if (iVar2 != 0) goto LAB_0c543bea;
LAB_0c543bb4:
        FUN_0c130d20(6,0x2cbce594,0x2cbd229c,0x2cd353bc);
      }
      iVar4 = iVar4 + 1;
    } while ((iVar4 < (int)(uint)*(ushort *)(param_1 + 0x198c)) &&
            (iVar3 = iVar3 + 0x62, iVar4 != 5));
  }
  return;
}


