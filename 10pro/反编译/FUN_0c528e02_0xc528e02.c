// FUN_0c528e02 @ 0xc528e02  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c528e02(undefined4 param_1,undefined4 param_2)

{
  bool bVar1;
  float fVar2;
  undefined8 uVar3;
  undefined4 uStack_c;
  
  uStack_c = param_2;
  uRam2011918c = FUN_0c22965c(0x2cd4646c,param_2,&uStack_c,1,param_2);
  FUN_0c130d20(6,0x2cbc8bc0,0x2cbae980,0x2cd2e310,uRam2011918c);
  FUN_0c135c14(5);
  fVar2 = _FUN_0c528f44;
LAB_0c528e42:
  while( true ) {
    fRam20119110 = (float)FUN_0c528ca0();
    uRam20119118 = 0x20119110;
    FUN_0c2215a4(0x20119118);
    uVar3 = FUN_0c67ddfc(fRam20119110);
    FUN_0c130d20(6,0x2cbc8be8,0x2cbc5724,0x2cd2e310,uVar3);
    bVar1 = fRam20119110 == 20.0;
    if (cRam20119114 == '\0') break;
    if (20.0 <= fRam20119110 && !bVar1) {
      if (bVar1 || fRam20119110 < 20.0 != NAN(fRam20119110)) goto LAB_0c528eac;
      if (fRam20119110 <= fVar2) {
        FUN_0c135c14(0xf);
      }
      else {
        if (37.0 < fRam20119110) goto LAB_0c528eac;
        FUN_0c135c14(10);
      }
    }
    else {
      if (fRam20119110 == -18.0 || fRam20119110 < -18.0 != NAN(fRam20119110)) goto LAB_0c528eac;
      FUN_0c135c14(0x1e);
    }
  }
  if (20.0 <= fRam20119110 && !bVar1) {
    if (!bVar1 && fRam20119110 < 20.0 == NAN(fRam20119110)) {
      if (fRam20119110 <= fVar2) {
        FUN_0c135c14(0x78);
        goto LAB_0c528e42;
      }
      if (fRam20119110 <= 37.0) {
        FUN_0c135c14(0x3c);
        goto LAB_0c528e42;
      }
      if (fRam20119110 <= 57.0) {
        FUN_0c135c14(0x14);
        goto LAB_0c528e42;
      }
    }
  }
  else {
    if (fRam20119110 != -5.0 && fRam20119110 < -5.0 == NAN(fRam20119110)) {
      FUN_0c135c14(0xf0);
      goto LAB_0c528e42;
    }
    if (fRam20119110 != -25.0 && fRam20119110 < -25.0 == NAN(fRam20119110)) {
      FUN_0c135c14(0x14);
      goto LAB_0c528e42;
    }
  }
LAB_0c528eac:
  FUN_0c135c14(5);
  goto LAB_0c528e42;
}


