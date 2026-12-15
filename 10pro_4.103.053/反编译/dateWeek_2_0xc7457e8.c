// dateWeek_2 @ 0xc7457e8  (thumb)

/* WARNING: Possible PIC construction at 0x0c7420a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7420ac) */
/* WARNING: Removing unreachable block (ram,0x0c742074) */
/* WARNING: Removing unreachable block (ram,0x0c74207c) */
/* WARNING: Removing unreachable block (ram,0x0c742094) */
/* WARNING: Removing unreachable block (ram,0x0c7420b8) */

void dateWeek_2(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_9c [4];
  undefined4 uStack_98;
  undefined4 uStack_88;
  undefined1 auStack_7c [104];
  
  if (piRam2010d000 == (int *)0x0) {
    uVar2 = 0x2cc52434;
    uVar3 = 0x2cdd9920;
  }
  else {
    iVar1 = piRam2010d000[0x21];
    if (iVar1 != 0) {
      if (piRam2010d000[0x23] != 0) {
        (**(code **)(iVar1 + 0xc))();
        iVar1 = func_0x0c596428(*(undefined4 *)piRam2010d000[0x23]);
        if (iVar1 != 0) {
          iRam200e0900 = iVar1;
          (**(code **)(piRam2010d000[0x21] + 0x6c))(piRam2010d000[0x21],0);
          if (piRam2010d000 == (int *)0x0) {
            return;
          }
          if (*piRam2010d000 == 0) {
            return;
          }
          FUN_0c7449ec();
          FUN_0c744bf4();
          iVar1 = piRam2010d000[1];
          if (iVar1 == 0) {
            return;
          }
          if (iRam2010ce60 < 1) {
            return;
          }
          FUN_0c88a7c0();
          func_0x0c596038(iVar1);
          (*(code *)0x1c02cdb5)(iVar1);
          return;
        }
        if (piRam2010d000 == (int *)0x0) {
          uVar2 = 0x2cc52434;
          uVar3 = 0x2cdd9900;
          goto LAB_0c745852;
        }
        iVar1 = piRam2010d000[0x21];
      }
      uVar2 = (**(code **)(iVar1 + 0xb0))();
      func_0x0c596e18(auStack_7c,0,100);
      uVar3 = FUN_0c5f91d0(*piRam2010d000,0x200e0830);
      func_0x0c596e18(auStack_9c,0,0x20);
      uStack_98 = 0xc745679;
      uStack_88 = 0xc7456b1;
      uVar4 = FUN_0ca41990(0x2cc861b8,0x2cc86194,uVar2);
      FUN_0ca46938(auStack_7c,100,uVar4,uVar2);
      FUN_0c5f9294(uVar3,1,0,auStack_7c,0,auStack_9c,2);
      return;
    }
    uVar2 = 0x2cc6581c;
    uVar3 = 0x2cdd9920;
  }
LAB_0c745852:
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar3,0x2cc870a0,uVar2);
  return;
}


