// FUN_0c3776c0 @ 0xc3776c0  (thumb)

int * FUN_0c3776c0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  uint uVar6;
  int iStack_7c;
  undefined1 auStack_78 [20];
  undefined1 auStack_64 [36];
  ushort uStack_40;
  int iStack_3c;
  
  func_0x0c596e18(auStack_64,0,0x4c);
  iVar1 = FUN_0c376f30(auStack_64);
  if (iVar1 != 0) {
    iVar5 = 0;
    FUN_0c3770b4(auStack_64);
    iStack_7c = 0;
    iVar2 = FUN_0caaa664(&iStack_7c,0x2cda2a18,auStack_64);
    iVar1 = iStack_7c;
    if (iVar2 == 0) {
      FUN_0c376e80(auStack_64);
      if (uStack_40 != 0) {
        iVar1 = 0;
        uVar6 = 0;
        do {
          uVar6 = uVar6 + 1;
          FUN_0ca57f88(*(undefined4 *)(iStack_3c + iVar1 + 8));
          FUN_0ca57f88(*(undefined4 *)(iStack_3c + iVar1));
          FUN_0ca57f88(*(undefined4 *)(iStack_3c + iVar1 + 4));
          iVar1 = iVar1 + 0xc;
        } while (uVar6 < uStack_40);
        FUN_0ca57f88(iStack_3c);
      }
    }
    else {
      iVar2 = ps_record_2(1,iStack_7c);
      if (iVar2 == 0) {
        FUN_0c376ee8(auStack_64);
      }
      else {
        FUN_0caa9eb8(auStack_78,iVar2,iVar1);
        iVar3 = FUN_0caaa5ec(auStack_78,0x2cda2a18,auStack_64);
        iVar1 = iStack_7c;
        if (iVar3 == 0) {
          FUN_0c376e80(auStack_64);
          if (uStack_40 != 0) {
            iVar1 = 0;
            uVar6 = 0;
            do {
              uVar6 = uVar6 + 1;
              FUN_0ca57f88(*(undefined4 *)(iStack_3c + iVar1 + 8));
              FUN_0ca57f88(*(undefined4 *)(iStack_3c + iVar1));
              FUN_0ca57f88(*(undefined4 *)(iStack_3c + iVar1 + 4));
              iVar1 = iVar1 + 0xc;
            } while (uVar6 < uStack_40);
            FUN_0ca57f88(iStack_3c);
          }
        }
        else {
          piVar4 = (int *)ps_record_2(1,iStack_7c + 0xc);
          if (piVar4 != (int *)0x0) {
            *piVar4 = iVar1;
            piVar4[1] = 4;
            func_0x0c595e30(piVar4 + 3,iVar2,iVar1);
            FUN_0c376e80(auStack_64);
            if (uStack_40 != 0) {
              uVar6 = 0;
              do {
                uVar6 = uVar6 + 1;
                FUN_0ca57f88(*(undefined4 *)(iStack_3c + iVar5 + 8));
                FUN_0ca57f88(*(undefined4 *)(iStack_3c + iVar5));
                FUN_0ca57f88(*(undefined4 *)(iStack_3c + iVar5 + 4));
                iVar5 = iVar5 + 0xc;
              } while (uVar6 < uStack_40);
              FUN_0ca57f88(iStack_3c);
            }
            FUN_0ca57f88(iVar2);
            return piVar4;
          }
          FUN_0c376ee8(auStack_64);
        }
        FUN_0ca57f88(iVar2);
      }
    }
  }
  return (int *)0x0;
}


