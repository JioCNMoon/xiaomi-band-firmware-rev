// FUN_0c69ee00 @ 0xc69ee00  (thumb)

void FUN_0c69ee00(void)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_24;
  int iStack_20;
  int iStack_1c;
  undefined4 uStack_18;
  int iStack_14;
  
  if (piRam20108b58 == (int *)0x0) {
    uVar2 = 0x2cc52434;
  }
  else {
    if (piRam20108b58[4] != 0) {
      iVar1 = *piRam20108b58;
      if ((((iVar1 != 0) && (1 < *(byte *)(iVar1 + 0x10))) && (*(byte *)(iVar1 + 0x10) != 5)) &&
         (iVar1 = *(int *)(iVar1 + 0x34), iVar1 == 0)) {
        FUN_0ca4ef40(6,0,0x2cc65840,0x2cc65e90,0x2cdcf36c);
        uStack_18 = 0x2cbf83b4;
        iStack_24 = iVar1;
        iStack_20 = iVar1;
        iStack_1c = iVar1;
        iStack_14 = iVar1;
        FUN_0c8fb0e8(&iStack_24);
        FUN_0c69e8c8(1);
        (**(code **)(piRam20108b58[4] + 0x20))(piRam20108b58[4],0,0);
      }
      return;
    }
    uVar2 = 0x2cc6581c;
  }
  FUN_0ca4ef40(3,0,0x2cc4d550,0x2cc65e90,0x2cdcf36c,uVar2);
  return;
}


