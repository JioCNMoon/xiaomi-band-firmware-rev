// FUN_0c82de50 @ 0xc82de50  (thumb)

void FUN_0c82de50(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  FUN_0ca4ef40(6,0,0x2ccb26a4,0x2ccb1358,0x2cded3b4);
  if (iRam201158d0 != 0) {
    FUN_0ca57f88();
    iRam201158d0 = 0;
  }
  iVar1 = func_0x0c5967e8(0x201158c0);
  do {
    if (iVar1 != 0) {
      func_0x0c596e18(0x20115860,0,0x70);
      FUN_0c82704c(iRam2011585c);
      iRam2011585c = 0;
      return;
    }
    iVar1 = func_0x0c597308(0x201158c0);
    func_0x0c597188(0x201158c0,iVar1);
    if ((*(char *)(iVar1 + 0x14) == '\0') && (*piRam201158a8 != 0)) {
      if (*(int *)(iVar1 + 0x1c) != 0) {
        if (iRam2011585c == 0) {
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded39c,0x2cc685e0);
        }
        else {
          (**(code **)(iRam2011585c + 0xb4))
                    (iRam2011585c,*piRam201158a8,uRam201158ac,
                     *(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0x34));
        }
        if (*piRam201158a8 == 0) {
          uVar3 = 0x2ccb26c8;
LAB_0c82dff0:
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded39c,uVar3);
        }
        else {
          if (iRam2011585c == 0) {
            uVar3 = 0x2cc685e0;
            goto LAB_0c82dff0;
          }
          (**(code **)(iRam2011585c + 0xb4))
                    (iRam2011585c,*piRam201158a8,uRam201158ac,**(undefined4 **)(iVar1 + 0x1c));
        }
        *(undefined4 *)(iVar1 + 0x1c) = 0;
      }
      if (*(int *)(iVar1 + 0x20) != 0) {
        func_0x0c595e08(iVar1 + 0x24);
        if (*piRam201158a8 == 0) {
          uVar3 = 0x2ccb26c8;
LAB_0c82e006:
          FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded39c,uVar3);
        }
        else {
          if (iRam2011585c == 0) {
            uVar3 = 0x2cc685e0;
            goto LAB_0c82e006;
          }
          (**(code **)(iRam2011585c + 0xb4))
                    (iRam2011585c,*piRam201158a8,uRam201158ac,**(undefined4 **)(iVar1 + 0x20));
        }
        *(undefined4 *)(iVar1 + 0x20) = 0;
      }
      iVar4 = iVar1 + 8;
      while (iVar2 = func_0x0c5967e8(iVar4), iVar2 == 0) {
        iVar2 = func_0x0c597308(iVar4);
        func_0x0c597188(iVar4,iVar2);
        if ((*piRam201158a8 != 0) && (*(undefined4 **)(iVar2 + 8) != (undefined4 *)0x0)) {
          if (iRam2011585c == 0) {
            FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded39c,0x2cc685e0);
          }
          else {
            (**(code **)(iRam2011585c + 0xb4))
                      (iRam2011585c,*piRam201158a8,uRam201158ac,**(undefined4 **)(iVar2 + 8));
          }
          if (*piRam201158a8 == 0) {
            uVar3 = 0x2ccb26c8;
LAB_0c82dfc0:
            FUN_0ca4ef40(3,0,0x2cc4d550,0x2ccb1358,0x2cded39c,uVar3);
          }
          else {
            if (iRam2011585c == 0) {
              uVar3 = 0x2cc685e0;
              goto LAB_0c82dfc0;
            }
            (**(code **)(iRam2011585c + 0xb4))
                      (iRam2011585c,*piRam201158a8,uRam201158ac,
                       *(undefined4 *)(*(int *)(iVar2 + 8) + 0x34));
          }
          *(undefined4 *)(iVar2 + 8) = 0;
        }
        func_0x0c596b38(iVar2);
      }
    }
    FUN_0ca57f88(iVar1);
    iVar1 = func_0x0c5967e8(0x201158c0);
  } while( true );
}


