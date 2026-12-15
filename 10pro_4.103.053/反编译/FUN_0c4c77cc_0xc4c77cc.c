// FUN_0c4c77cc @ 0xc4c77cc  (thumb)

void FUN_0c4c77cc(undefined4 *param_1)

{
  int iVar1;
  undefined4 extraout_r1;
  int *piVar2;
  int iStack_2c;
  undefined8 uStack_28;
  
  piVar2 = (int *)*param_1;
  iStack_2c = 0;
  iVar1 = FUN_0c285b0c(&iStack_2c);
  if (iVar1 != 0) {
    iStack_2c = 3;
    FUN_0ca4ef40(3,0,0x2cc1f114,0xbf);
  }
  if (*piVar2 != iStack_2c) {
    *piVar2 = iStack_2c;
    FUN_0ca4ef40(6,0,0x2cc1f1b0,199,iStack_2c);
    uStack_28 = FUN_0c4c75c8(piVar2,iStack_2c);
    iVar1 = FUN_0c4c7a80(piVar2 + 0x1a,1,&uStack_28);
    if (iVar1 == 0) {
      FUN_0ca4ef40(4,0,0x2cc1f14c,0x2cc1f134,0x69);
    }
    FUN_0c4c7b88(piVar2 + 0x1a);
    FUN_0c4c1044(piVar2[1],extraout_r1,(undefined4)uStack_28,uStack_28._4_4_);
  }
  return;
}


