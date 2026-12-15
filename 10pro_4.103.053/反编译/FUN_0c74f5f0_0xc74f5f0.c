// FUN_0c74f5f0 @ 0xc74f5f0  (thumb)

/* WARNING: Possible PIC construction at 0x0c7420a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7420ac) */
/* WARNING: Removing unreachable block (ram,0x0c742074) */
/* WARNING: Removing unreachable block (ram,0x0c74207c) */
/* WARNING: Removing unreachable block (ram,0x0c742094) */
/* WARNING: Removing unreachable block (ram,0x0c7420b8) */
/* WARNING: Removing unreachable block (ram,0x0c7420cc) */

void FUN_0c74f5f0(void)

{
  undefined4 *puVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack_38;
  undefined *puStack_34;
  undefined4 uStack_28;
  undefined *puStack_24;
  
  if (puRam2010d250 == (undefined4 *)0x0) {
    uVar4 = 0x2cdda3cc;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc87bc4,0x2cc87ddc,0x2cdda3cc);
    iVar2 = FUN_0c74f010();
    if (iVar2 == 0) {
      if (puRam2010d250 != (undefined4 *)0x0) {
        if ((puRam2010d250[10] == 0) || (puRam2010d250[0xb] == 0)) {
LAB_0c74f736:
          puVar1 = puRam2010d250;
          uVar4 = FUN_0c5f91d0(puRam2010d250[1],*puRam2010d250);
          puVar1[3] = uVar4;
          func_0x0c596e18(&uStack_38,0,0x20);
          puStack_34 = (undefined *)0xc74f881;
          puStack_24 = &UNK_0c74fcfd;
          uVar5 = puRam2010d250[3];
          uVar4 = FUN_0ca41974(0x2cc87c08);
          FUN_0c5f9294(uVar5,1,0,uVar4,0,&uStack_38,2);
          return;
        }
        (**(code **)(puRam2010d250[10] + 0xc))();
        iVar2 = func_0x0c596428(*(undefined4 *)puRam2010d250[0xb]);
        puVar1 = puRam2010d250;
        if (iVar2 != 0) {
          if (puRam2010d250 != (undefined4 *)0x0) {
            uVar4 = FUN_0c5f91d0(puRam2010d250[1],*puRam2010d250);
            puVar1[4] = uVar4;
            func_0x0c596e18(&uStack_38,0,0x20);
            uStack_38 = FUN_0ca41974(0x2cc87bdc);
            puStack_34 = &UNK_0c74f8f5;
            uStack_28 = FUN_0ca41974(0x2cc8727c);
            puStack_24 = (undefined *)0xc74f881;
            uVar5 = puRam2010d250[4];
            uVar4 = FUN_0ca41974(0x2cc87bf0);
            FUN_0c5f9294(uVar5,0,0,uVar4,0,&uStack_38,2);
            iVar3 = puRam2010d250[4];
            iVar2 = *(int *)(iVar3 + 0xb8);
            if (iVar2 != 0) {
              func_0x0c5964d0(iVar2,0x222222,0);
            }
            iVar2 = *(int *)(iVar3 + 0xbc);
            if (iVar2 != 0) {
              func_0x0c5964d0(iVar2,0x222222,0);
            }
            return;
          }
          uVar4 = 0x2cdda3a0;
          goto LAB_0c74f71a;
        }
        if (puRam2010d250 != (undefined4 *)0x0) goto LAB_0c74f736;
      }
      uVar4 = 0x2cdda340;
    }
    else {
      if (puRam2010d250 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda498,0x2cc87ac8,0x2cc52434);
      }
      else {
        (**(code **)(puRam2010d250[10] + 0xa4))();
      }
      if (puRam2010d250 == (undefined4 *)0x0) {
        FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda3b8,0x2cc87ac8,0x2cc52434);
      }
      else {
        (**(code **)(puRam2010d250[10] + 0x50))(puRam2010d250[10],0);
      }
      if (puRam2010d250 != (undefined4 *)0x0) {
        iVar2 = puRam2010d250[2];
        *(undefined1 *)((int)puRam2010d250 + 0x41) = 0;
        if (iVar2 != 0) {
          FUN_0c88a7c0();
          func_0x0c596038(iVar2);
          (*(code *)0x1c02cdb5)(iVar2);
          return;
        }
        return;
      }
      uVar4 = 0x2cdda430;
    }
  }
LAB_0c74f71a:
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar4,0x2cc87ac8,0x2cc52434);
  return;
}


