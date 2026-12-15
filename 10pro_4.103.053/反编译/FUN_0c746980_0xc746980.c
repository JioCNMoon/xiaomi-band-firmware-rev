// FUN_0c746980 @ 0xc746980  (thumb)

/* WARNING: Possible PIC construction at 0x0c7420a8: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c7420ac) */
/* WARNING: Removing unreachable block (ram,0x0c742074) */
/* WARNING: Removing unreachable block (ram,0x0c74207c) */
/* WARNING: Removing unreachable block (ram,0x0c742094) */
/* WARNING: Removing unreachable block (ram,0x0c7420b8) */

void FUN_0c746980(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  undefined4 *puVar5;
  undefined4 *puVar6;
  undefined1 auStack_9c [4];
  undefined4 uStack_98;
  undefined4 uStack_88;
  undefined1 auStack_7c [84];
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  if (puRam2010d020 == (undefined4 *)0x0) {
    uVar2 = 0x2cdd9afc;
    goto LAB_0c7469e6;
  }
  if (puRam2010d020[4] == 0) {
    return;
  }
  if (puRam2010d020[6] == 0) {
    return;
  }
  (**(code **)(puRam2010d020[4] + 0xc))();
  iVar1 = func_0x0c596428(*(undefined4 *)puRam2010d020[6]);
  if (iVar1 == 0) {
    return;
  }
  if (puRam2010d020 != (undefined4 *)0x0) {
    if ((puRam2010d020[4] == 0) || (puRam2010d020[7] == 0)) {
LAB_0c746a04:
      FUN_0c72cf30(puRam2010d020);
      uVar2 = (**(code **)(puRam2010d020[4] + 0xb0))();
      func_0x0c596e18(auStack_7c,0,100);
      puVar5 = puRam2010d020;
      uVar3 = FUN_0c5f91d0(puRam2010d020[1],0x200e09d8);
      *puVar5 = uVar3;
      func_0x0c596e18(auStack_9c,0,0x20);
      uStack_98 = 0xc746895;
      uStack_88 = 0xc7467a1;
      uVar3 = FUN_0ca41990(0x2cc861b8,0x2cc86194,uVar2);
      FUN_0ca46938(auStack_7c,100,uVar3,uVar2);
      FUN_0c5f9294(*puRam2010d020,1,0,auStack_7c,0,auStack_9c,2);
      return;
    }
    (**(code **)(puRam2010d020[4] + 0xc))();
    iVar1 = func_0x0c596428(*(undefined4 *)puRam2010d020[7]);
    if (iVar1 != 0) {
      (**(code **)(puRam2010d020[4] + 0x5c))(puRam2010d020[4],0);
      puVar5 = puRam2010d020;
      if (puRam2010d020 == (undefined4 *)0x0) {
        uStack_24 = 0x2cc872f0;
        uStack_20 = 0x2cc52434;
        uStack_28 = 0x2cdd9b30;
        FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc);
        puVar5 = puRam2010d020;
        goto FUN_0c742054;
      }
      iVar1 = puRam2010d020[4];
      puVar6 = puVar5;
      if (iVar1 == 0) {
        *(undefined1 *)(puRam2010d020 + 5) = 0;
        uVar4 = 0;
      }
      else if (puRam2010d020[6] == 0) {
        *(undefined1 *)(puRam2010d020 + 5) = 0;
LAB_0c746628:
        if (puVar6[7] == 0) {
          uVar4 = 0;
          puVar5 = puVar6;
        }
        else {
          (**(code **)(iVar1 + 0xc))();
          iVar1 = func_0x0c596428(*(undefined4 *)puRam2010d020[7]);
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          uVar4 = (undefined1)iVar1;
          puVar5 = puRam2010d020;
        }
      }
      else {
        (**(code **)(iVar1 + 0xc))();
        iVar1 = func_0x0c596428(*(undefined4 *)puRam2010d020[6]);
        puVar6 = puRam2010d020;
        if (iVar1 != 0) {
          iVar1 = 1;
        }
        *(char *)(puVar5 + 5) = (char)iVar1;
        puVar5 = puVar6;
        if (puVar6 == (undefined4 *)0x0) {
          uVar4 = 0;
        }
        else {
          iVar1 = puVar6[4];
          if (iVar1 != 0) goto LAB_0c746628;
          uVar4 = 0;
        }
      }
      *(undefined1 *)((int)puVar6 + 0x15) = uVar4;
FUN_0c742054:
      iVar1 = puVar5[2];
      if (iVar1 == 0) {
        return;
      }
      if (*(byte *)(puVar5 + 5) == 0xfffffffe) {
        return;
      }
      FUN_0c88a7c0();
      func_0x0c596038(iVar1);
      (*(code *)0x1c02cdb5)(iVar1);
      return;
    }
    if (puRam2010d020 != (undefined4 *)0x0) goto LAB_0c746a04;
  }
  uVar2 = 0x2cdd9ae8;
LAB_0c7469e6:
  FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar2,0x2cc872f0,0x2cc52434);
  return;
}


