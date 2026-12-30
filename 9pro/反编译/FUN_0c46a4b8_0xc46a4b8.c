// FUN_0c46a4b8 @ 0xc46a4b8  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c46a4b8(void)

{
  bool bVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  code *pcVar5;
  int iVar6;
  
  do {
    while (piVar3 = (int *)FUN_0c30e9ca(0x200d4e70), piVar3 != (int *)0x0) {
      bVar1 = true;
      uRam200d4e7c = uRam200d4e70;
LAB_0c46a508:
      iVar6 = *piVar3;
      if ((iVar6 == 0) ||
         ((pcVar5 = (code *)piVar3[2], pcVar5 == (code *)0x0 &&
          (pcVar5 = (code *)FUN_0c30ee54(iVar6,(char)piVar3[4]), pcVar5 == (code *)0x0)))) {
        pcVar5 = (code *)piVar3[3];
        if (pcVar5 == (code *)0x0) {
          FUN_0c338b0c(uRam200d4e90);
          uRam200d4e90 = 0;
          do {
            piVar3 = (int *)FUN_0c30e9ca(0x200d4e70);
            if (piVar3 == (int *)0x0) {
              if (((uint)*(byte *)((int)piRam200d4e78 + 5) == (uint)*(byte *)(piRam200d4e78 + 1)) &&
                 (piVar3 = piRam200d4e78, *(char *)((int)piRam200d4e78 + 6) == '\0')) {
                do {
                  piVar4 = (int *)*piVar3;
                  FUN_0c070790(piVar3);
                  puVar2 = _FUN_0c46a5f4;
                  piVar3 = piVar4;
                } while (piVar4 != (int *)0x0);
                piRam200d4e78 = piVar4;
                FUN_0c338b0c(*_FUN_0c46a5f4);
                *puVar2 = 0;
                FUN_0c338b0c(piRam200d4ea0);
                piRam200d4ea0 = piVar4;
                FUN_0c338b00(uRam200d54a4);
                return;
              }
              bVar1 = false;
              piVar3 = piRam200d4e78 + (uint)*(byte *)(piRam200d4e78 + 1) * 5 + 2;
            }
            else {
              bVar1 = true;
            }
            if ((code *)piVar3[3] != (code *)0x0) {
              (*(code *)piVar3[3])(0,0xcc,piVar3[1]);
            }
            if (bVar1) {
              FUN_0c070790(piVar3 + -1);
            }
            else {
              subscribePressure(0x200d4e78);
            }
          } while( true );
        }
        iVar6 = 0;
      }
      (*pcVar5)(iVar6,(char)piVar3[4],piVar3[1]);
      if (bVar1) {
        FUN_0c070790(piVar3 + -1);
      }
      else {
        FUN_0c338af4(uRam200d4e90);
        subscribePressure(0x200d4e78);
        FUN_0c338b00(uRam200d4e90);
      }
    }
    FUN_0c338af4(uRam200d4e90);
    if (((uint)*(byte *)((int)piRam200d4e78 + 5) != (uint)*(byte *)(piRam200d4e78 + 1)) ||
       (*(char *)((int)piRam200d4e78 + 6) != '\0')) {
      piVar3 = piRam200d4e78 + (uint)*(byte *)(piRam200d4e78 + 1) * 5 + 2;
    }
    FUN_0c338b00(uRam200d4e90);
    if (piVar3 != (int *)0x0) {
      bVar1 = false;
      goto LAB_0c46a508;
    }
    FUN_0c338af4(*_FUN_0c46a5f4);
  } while( true );
}


