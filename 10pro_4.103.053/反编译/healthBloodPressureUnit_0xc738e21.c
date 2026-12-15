// healthBloodPressureUnit @ 0xc738e21  (thumb)

/* WARNING: Possible PIC construction at 0x0c1ff008: Changing call to branch */
/* WARNING: Removing unreachable block (ram,0x0c1ff00c) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void healthBloodPressureUnit(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int extraout_r3;
  int *unaff_r4;
  int *unaff_r5;
  int unaff_r6;
  int *unaff_r7;
  int *piVar4;
  int unaff_lr;
  
  func_0x0c9012e8(1);
  func_0x0c54c618(_DAT_0c738e40,1);
  piVar2 = (int *)func_0x0c20010c();
  iVar3 = _DAT_0c7384d8;
  if (piVar2 == (int *)0x0) {
    return;
  }
  if (*(int *)(_DAT_0c7384d8 + 0x1c) != 0) {
    func_0x0c1ffa50(piVar2,_DAT_0c7384dc,1);
    (**(code **)(*(int *)(iVar3 + 0x1c) + 0xa8))(_DAT_0c7384e4,_DAT_0c7384e0,piVar2);
  }
  iVar3 = extraout_r3;
  piVar4 = (int *)register0x00000054;
SUB_0c1feff0:
  iVar1 = _DAT_0c1ff038;
  if (piVar2 == (int *)0x0) {
    return;
  }
  piVar4[-1] = unaff_lr;
  piVar4[-2] = (int)unaff_r7;
  piVar4[-3] = unaff_r6;
  piVar4[-4] = (int)unaff_r5;
  piVar4[-5] = (int)unaff_r4;
  unaff_r7 = piVar4 + -6;
  *unaff_r7 = iVar3;
  unaff_r5 = piVar2;
  do {
    iVar3 = unaff_r5[3];
    unaff_r4 = (int *)*unaff_r5;
    if (-1 < iVar3 << 0x17) {
      piVar2 = (int *)unaff_r5[2];
      if (piVar2 != (int *)0x0) break;
      if (unaff_r5[4] != 0) {
        (**(code **)(iVar1 + 4))();
        iVar3 = unaff_r5[3];
      }
    }
    if ((-1 < iVar3 << 0x16) && (unaff_r5[10] != 0)) {
      (**(code **)(iVar1 + 4))();
    }
    (**(code **)(iVar1 + 4))(unaff_r5);
    unaff_r5 = unaff_r4;
    if (unaff_r4 == (int *)0x0) {
      return;
    }
  } while( true );
  unaff_lr = 0xc1ff00d;
  unaff_r6 = iVar1;
  piVar4 = unaff_r7;
  goto SUB_0c1feff0;
}


