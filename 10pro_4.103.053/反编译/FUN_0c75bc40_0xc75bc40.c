// FUN_0c75bc40 @ 0xc75bc40  (thumb)

void FUN_0c75bc40(undefined4 param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auStack_3c [4];
  undefined4 uStack_38;
  uint uStack_30;
  
  iVar1 = func_0x0c596998();
  uVar2 = func_0x0c597408(param_1);
  if (iVar1 == 7) {
    if (iRam2010d738 == 0) {
      uVar3 = 0x2cc52434;
      uVar4 = 0x2cddb034;
    }
    else {
      uVar2 = uVar2 & 0xff;
      if (uVar2 == 2) {
        if ((*(int *)(iRam2010d738 + 0x14) != 0) && (*(int *)(iRam2010d738 + 0x20) != 0)) {
          (**(code **)(*(int *)(iRam2010d738 + 0x14) + 0xc))();
          iVar1 = func_0x0c596428(**(undefined4 **)(iRam2010d738 + 0x20));
          if (iVar1 != 0) {
            func_0x0c596e18(auStack_3c,0,0x2c);
            uStack_38 = 0x16001b;
            (*pcRam200eae94)(auStack_3c);
            iVar1 = iRam2010d738;
            uVar3 = FUN_0c75b930();
            *(undefined4 *)(iVar1 + 8) = uVar3;
            return;
          }
        }
        iVar1 = FUN_0c75b4a4();
        if (iVar1 == 0) {
          uVar2 = 2;
          goto FUN_0c72ccbc;
        }
      }
      else {
        if (uVar2 != 3) {
          if (uVar2 != 1) {
            return;
          }
FUN_0c72ccbc:
          func_0x0c596e18(auStack_3c,0,0x2c);
          uStack_38 = 0x160019;
          uStack_30 = uVar2;
          (*pcRam200eae94)(auStack_3c);
          return;
        }
        iVar1 = FUN_0c75b4a4();
        if (iVar1 == 0) goto FUN_0c72ccbc;
      }
      if (iRam2010d738 == 0) {
        uVar3 = 0x2cc52434;
      }
      else {
        if (*(int *)(iRam2010d738 + 0x14) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c75bcb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(*(int *)(iRam2010d738 + 0x14) + 0x3c))();
          return;
        }
        uVar3 = 0x2cc6581c;
      }
      uVar4 = 0x2cddb00c;
    }
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,uVar4,0x2cc89d10,uVar3);
  }
  return;
}


