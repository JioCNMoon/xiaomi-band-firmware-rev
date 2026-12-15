// FUN_0c846afc @ 0xc846afc  (thumb)

void FUN_0c846afc(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int *piVar7;
  uint uVar8;
  short *psStack_9c;
  undefined1 auStack_98 [105];
  char cStack_2f;
  
  if (piRam2011611c != (int *)0x0) {
    for (iVar4 = *piRam2011611c; iVar4 != 0; iVar4 = func_0x0c597298(iVar4)) {
      iVar2 = FUN_0c895e0c(iVar4);
      if (iVar2 != 0) {
        iVar2 = FUN_0c895dfc();
        piVar3 = piRam2011611c;
        if (iVar4 != iVar2) {
          uRam200ea2a0 = 1;
          return;
        }
        if (iRam20116120 == 0) {
          return;
        }
        if (piRam2011611c == (int *)0x0) {
          return;
        }
        if (cRam20116118 != '\0') {
          iVar4 = piRam2011611c[2];
          piVar7 = piRam2011611c + 1;
          uRam200ea2a0 = 0;
          if (iVar4 != 0) {
            uVar1 = FUN_0ca41974(0x2ccbb688);
            FUN_0c5f97ec(iVar4,uVar1);
          }
          iVar4 = iRam20116120;
          if (*(int *)(iRam20116120 + 0x34) != 0) {
            func_0x0c595e30(auStack_98,*(int *)(iRam20116120 + 0x34),0x70);
            if (*(undefined4 **)(iVar4 + 0x38) == (undefined4 *)0x0) {
              psStack_9c = (short *)0x0;
            }
            else {
              psStack_9c = (short *)**(undefined4 **)(iVar4 + 0x38);
            }
            if (cStack_2f != '\0') {
              if ((psStack_9c != (short *)0x0) &&
                 (uVar8 = (uint)*(byte *)(psStack_9c + 200), uVar8 != 0)) {
                FUN_0ca4ef40(6,0,0x2ccbb6b0,0x2ccbb310,0x2cdef890,uVar8);
                uVar6 = 0;
                piVar5 = piVar3;
                do {
                  if ((int)uVar6 < (int)uVar8) {
                    func_0x0c5964b8(piVar5[3],1);
                    func_0x0c5973b8(piVar5[4],0x2cc79bf0,(int)*psStack_9c,0x2cc4f638);
                    if (uVar6 == 0) {
                      iVar4 = piVar3[5];
                      uVar1 = FUN_0ca41974(uRam2cdc3ec0);
                      func_0x0c5973b8(iVar4,0x2cbe8de4,uVar1);
                    }
                    else {
                      func_0x0c5973b8(piVar5[5],0x2cc57724,psStack_9c[1]);
                    }
                    func_0x0c5963e8(piVar5[6],*(undefined4 *)(psStack_9c + 6));
                    FUN_0c846614(piVar7,uVar6 & 0xff);
                    FUN_0c8748bc(piVar5[3]);
                  }
                  else {
                    func_0x0c596cf0();
                  }
                  uVar6 = uVar6 + 1;
                  piVar5 = piVar5 + 4;
                  psStack_9c = psStack_9c + 8;
                } while (uVar6 != 0x19);
              }
              return;
            }
          }
          uVar8 = 0;
          do {
            func_0x0c5964b8(piVar3[3],1);
            func_0x0c5963e8(piVar3[6],0x2ccb4884);
            func_0x0c5973b8(piVar3[5],0x2cbe8de4,0x2ccbb6a0);
            func_0x0c5973b8(piVar3[4],0x2cbe8de4,0x2ccbb6a8);
            FUN_0c846614(piVar7,uVar8 & 0xff);
            uVar8 = uVar8 + 1;
            FUN_0c8748bc(piVar3[3]);
            piVar3 = piVar3 + 4;
          } while (uVar8 != 0x19);
          return;
        }
        return;
      }
    }
  }
  uRam200ea2a0 = 1;
  return;
}


