// FUN_0c6e3550 @ 0xc6e3550  (thumb)

void FUN_0c6e3550(undefined4 param_1)

{
  uint *puVar1;
  int iVar2;
  uint uVar3;
  uint *puVar4;
  int iVar5;
  int iStack_60;
  uint *apuStack_5c [13];
  int iStack_28;
  
  apuStack_5c[0] = (uint *)0x0;
  if (((iRam201098d8 != 0) &&
      (iVar2 = FUN_0c913564(iRam201098d8,param_1,apuStack_5c), puVar4 = apuStack_5c[0], iVar2 == 0))
     && (apuStack_5c[0] != (uint *)0x0)) {
    iVar2 = FUN_0c6e2aa0(param_1,apuStack_5c);
    if ((iVar2 == 0) && (0 < iStack_28)) {
      uVar3 = puVar4[1];
      if (uVar3 != 0 || uVar3 < (5 < *puVar4)) {
        FUN_0c8edc54(*puVar4,uVar3,0xc6e3305);
      }
      if (1 < iStack_28) {
        uVar3 = puVar4[3];
        if (uVar3 != 0 || uVar3 < (5 < puVar4[2])) {
          FUN_0c8edc54(puVar4[2],uVar3,0xc6e3305);
        }
        if (2 < iStack_28) {
          uVar3 = puVar4[5];
          if (uVar3 != 0 || uVar3 < (5 < puVar4[4])) {
            FUN_0c8edc54(puVar4[4],uVar3,0xc6e3305);
          }
          if (3 < iStack_28) {
            uVar3 = puVar4[7];
            if (uVar3 != 0 || uVar3 < (5 < puVar4[6])) {
              FUN_0c8edc54(puVar4[6],uVar3,0xc6e3305);
            }
            if (4 < iStack_28) {
              uVar3 = puVar4[9];
              if (uVar3 != 0 || uVar3 < (5 < puVar4[8])) {
                FUN_0c8edc54(puVar4[8],uVar3,0xc6e3305);
              }
              if (5 < iStack_28) {
                uVar3 = puVar4[0xb];
                if (uVar3 != 0 || uVar3 < (5 < puVar4[10])) {
                  FUN_0c8edc54(puVar4[10],uVar3,0xc6e3305);
                }
                if (6 < iStack_28) {
                  iVar5 = 6;
                  iVar2 = iStack_28;
                  puVar4 = puVar4 + 10;
                  do {
                    while( true ) {
                      puVar1 = puVar4 + 2;
                      uVar3 = puVar4[3];
                      puVar4 = puVar1;
                      if (uVar3 != 0 || uVar3 < (5 < *puVar1)) break;
                      iVar5 = iVar5 + 1;
                      if (iVar2 <= iVar5) goto LAB_0c6e3608;
                    }
                    FUN_0c8edc54(*puVar1,uVar3,0xc6e3305);
                    iVar5 = iVar5 + 1;
                    iVar2 = iStack_28;
                  } while (iVar5 < iStack_28);
                }
              }
            }
          }
        }
      }
    }
LAB_0c6e3608:
    iStack_60 = 0;
    if (((iRam201098d8 != 0) &&
        (iVar5 = FUN_0c913564(iRam201098d8,param_1,&iStack_60), iVar2 = iStack_60, iVar5 == 0)) &&
       ((iStack_60 != 0 && (iRam201098d8 != 0)))) {
      FUN_0c9134b0(iRam201098d8,param_1);
      FUN_0ca57f88(iVar2);
    }
  }
  return;
}


