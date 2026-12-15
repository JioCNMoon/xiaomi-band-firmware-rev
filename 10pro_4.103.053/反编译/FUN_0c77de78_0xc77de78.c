// FUN_0c77de78 @ 0xc77de78  (thumb)

void FUN_0c77de78(void)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  code *pcVar5;
  int *piVar6;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  code *pcStack_18;
  
  iVar1 = FUN_0c782950();
  pcVar5 = *(code **)(iRam200eb21c + 0xb4);
  piVar2 = (int *)(*pcVar5)(0x2cc44488,0x2cc90abc,0);
  if (piVar2 != (int *)0x0) {
    iVar3 = FUN_0c1ff808(piVar2,0x2cc90abc);
    if ((iVar3 == 0) || (iVar4 = FUN_0c200298(), iVar4 == 0)) {
      pcStack_18 = pcVar5;
      if (piVar2 == (int *)0x0) {
        return;
      }
      do {
        iVar1 = piVar2[3];
        piVar6 = (int *)*piVar2;
        if (-1 < iVar1 << 0x17) {
          if (piVar2[2] != 0) {
            FUN_0c1feff0();
            iVar1 = piVar2[3];
            if (iVar1 << 0x17 < 0) goto LAB_0c1ff01c;
          }
          if (piVar2[4] != 0) {
            (*pcRam200d2c80)();
            iVar1 = piVar2[3];
          }
        }
LAB_0c1ff01c:
        if ((-1 < iVar1 << 0x16) && (piVar2[10] != 0)) {
          (*pcRam200d2c80)();
        }
        (*pcRam200d2c80)(piVar2);
        piVar2 = piVar6;
        if (piVar6 == (int *)0x0) {
          return;
        }
      } while( true );
    }
    iVar3 = *(int *)(iVar3 + 0x18);
    FUN_0c1feff0(piVar2);
    if ((-1 < iVar1) && (iVar1 < iVar3)) {
      FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904,0x2cddd918,1);
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = 0xf0001;
      (*pcRam200eae90)(auStack_44);
      FUN_0ca4ef40(6,0,0x2cc909bc,0x2cca1904,0x2cddd918,2);
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = 0xf0002;
      (*pcRam200eae90)(auStack_44);
    }
  }
  return;
}


