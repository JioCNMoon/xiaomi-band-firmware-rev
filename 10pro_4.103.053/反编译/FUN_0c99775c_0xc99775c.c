// FUN_0c99775c @ 0xc99775c  (thumb)

void FUN_0c99775c(int param_1,uint param_2,int param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  code *pcVar4;
  int *piVar5;
  undefined4 *puStack_24;
  uint uStack_20;
  undefined4 uStack_4;
  int *piVar6;
  
  if ((param_3 == 0) || (param_2 < 3)) {
    uVar3 = 0x2ccf22a8;
  }
  else if (param_1 == 0x30) {
    if (param_2 == 5) {
      uStack_20 = (uint)*(byte *)(param_3 + 3);
      if (uStack_20 == 1) {
        cVar1 = *(char *)(param_3 + 4);
        cRam2011e474 = (cVar1 == '\0') << 1;
        piVar5 = (int *)0x2011e450;
        do {
          piVar6 = piVar5 + 1;
          if ((*piVar5 != 0) && (pcVar4 = *(code **)(*piVar5 + 0x20), pcVar4 != (code *)0x0)) {
            (*pcVar4)(cVar1);
          }
          piVar5 = piVar6;
        } while (piVar6 != (int *)0x2011e45c);
      }
      else {
        FUN_0ca4ef40(3,0,0x2ccf2300,0x2ce11f68);
      }
      return;
    }
    uVar3 = 0x2ccf22e4;
  }
  else {
    uVar3 = 0x2ccf22c8;
  }
  uStack_4 = 0x2ce11f68;
  iVar2 = FUN_0ca4efc4();
  if (iVar2 != 0) {
    puStack_24 = &uStack_4;
    FUN_0c9fbb04(3,0,uVar3,&puStack_24);
  }
  return;
}


