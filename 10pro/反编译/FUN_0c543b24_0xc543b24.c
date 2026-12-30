// FUN_0c543b24 @ 0xc543b24  (thumb)

void FUN_0c543b24(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_0c543448();
  *(int *)(iVar1 + 4) = iVar1 + 0x1b78;
  if (*(short *)(iVar1 + 0x198c) != 0) {
    iVar5 = 0;
    iVar4 = iVar1 + 0x198e;
    do {
      iVar2 = FUN_0c543448();
      iVar3 = func_0x0c4c9518(iVar2 + 0x1c1b,iVar4);
      if (iVar3 == 0) {
        iVar2 = iVar2 + 0x1b78;
        iVar3 = FUN_0c543448();
        if (iVar3 == 0) {
LAB_0c543c08:
          iVar3 = iVar2 + 0x62;
          goto LAB_0c543bb4;
        }
LAB_0c543bea:
        if (((*(ushort *)(iVar3 + 0x198c) == 0) || (5 < *(ushort *)(iVar3 + 0x198c))) ||
           (iVar3 = func_0x0c4c9518(iVar3 + 0x198e,iVar2 + 0xa3), iVar3 != 0)) goto LAB_0c543c08;
        FUN_0c130d20(6,0x2cbce578,0x2cbd229c,0x2cd353bc,iVar2 + 0x62);
        *(int *)(iVar1 + 4) = iVar2;
      }
      else {
        iVar3 = func_0x0c4c9518(iVar2 + 0x245b,iVar4);
        if (iVar3 == 0) {
          iVar2 = iVar2 + 0x23b8;
          iVar3 = FUN_0c543448();
joined_r0x0c543c42:
          if (iVar3 != 0) goto LAB_0c543bea;
          goto LAB_0c543c08;
        }
        iVar3 = func_0x0c4c9518(iVar2 + 0x2c9b,iVar4);
        if (iVar3 == 0) {
          iVar2 = iVar2 + 0x2bf8;
          iVar3 = FUN_0c543448();
          goto joined_r0x0c543c42;
        }
        iVar3 = func_0x0c4c9518(iVar2 + 0x34db,iVar4);
        if (iVar3 == 0) {
          iVar2 = iVar2 + 0x3438;
          iVar3 = FUN_0c543448();
          goto joined_r0x0c543c42;
        }
        iVar3 = func_0x0c4c9518(iVar2 + 0x3d1b,iVar4);
        if (iVar3 == 0) {
          iVar2 = iVar2 + 0x3c78;
          iVar3 = FUN_0c543448();
          goto joined_r0x0c543c42;
        }
        FUN_0c543448();
        iVar2 = 0;
        iVar3 = 0x2cbce56c;
LAB_0c543bb4:
        FUN_0c130d20(6,0x2cbce594,0x2cbd229c,0x2cd353bc,iVar2,iVar3);
      }
      iVar5 = iVar5 + 1;
    } while ((iVar5 < (int)(uint)*(ushort *)(iVar1 + 0x198c)) && (iVar4 = iVar4 + 0x62, iVar5 != 5))
    ;
  }
  return;
}


