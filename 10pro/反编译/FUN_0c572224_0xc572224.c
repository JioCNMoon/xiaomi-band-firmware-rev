// FUN_0c572224 @ 0xc572224  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c572224(void)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  
  if ((piRam2011d234 != (int *)0x0) && (*piRam2011d234 != 0)) {
    func_0x0c4c8a30();
    piVar1 = piRam2011d234;
    piRam2011d234[2] = 0;
    piVar1[3] = 0;
    piVar1[4] = 0;
    piVar1[5] = 0;
    piVar1[6] = 0;
    piVar1[7] = 0;
    piVar1[8] = 0;
    piVar1[9] = 0;
    piVar1[10] = 0;
    piVar1[0xb] = 0;
    piVar1[0xc] = 0;
    piVar1[0xd] = 0;
    piVar1[0xe] = 0;
  }
  *_FUN_0c572358 = 0;
  FUN_0c56d5f8();
  FUN_0c9aea98(uRam2011d230);
  FUN_0c56d7a0(0,6,0);
  SeApi_Set_DefaulCard_lower_layer(0x2cbdbd38);
  if ((iRam2011d21c != 0) && (cRam2011d225 == '\0')) {
    FUN_0c56ff94(1);
    FUN_0c5718e0();
    return;
  }
  FUN_0c130d20(6,0x2cbdbe0c,0x2cbdac74,0x2cd38150);
  uRam2011d1cc = 2;
  uRam2011d1f0 = 0;
  uRam2011d1f4 = 0;
  uRam2011d1e0 = FUN_0c9e4aec();
  uRam2011d1d0 = FUN_0c131664(0);
  switch(cRam2011d225) {
  case '\x05':
  case '\b':
    uVar4 = FUN_0c125c38(0x2cbdbe50);
    break;
  case '\x06':
  case '\t':
    uVar4 = FUN_0c125c38(0x2cbdbe38);
    break;
  default:
    uVar4 = FUN_0c125c38(0x2cbdbe78);
    uRam2011d212 = 1;
    break;
  case '\n':
    uVar4 = FUN_0c125c38(0x2cbdbe24);
    break;
  case '\v':
  case '\f':
    uVar4 = FUN_0c125c38(0x2cbdbe60);
  }
  iVar5 = *piRam2011d234;
  iVar6 = piRam2011d234[1];
  uVar2 = FUN_0c125c38(0x2cbdbe8c);
  uVar3 = FUN_0c125c38(0x2cbdbe9c);
  piVar1 = piRam2011d234;
  iVar5 = FUN_0c571fc8(iVar5,iVar6,uVar2,uVar3,uVar4);
  piVar1[3] = iVar5;
  LOG10E(0x11);
  FUN_0c56d6a8(0,2);
  return;
}


