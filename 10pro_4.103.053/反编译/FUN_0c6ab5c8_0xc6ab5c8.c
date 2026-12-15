// FUN_0c6ab5c8 @ 0xc6ab5c8  (thumb)

int FUN_0c6ab5c8(byte *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  int *piVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  byte bStack_55;
  int iStack_54;
  undefined2 uStack_50;
  undefined1 uStack_4e;
  undefined1 uStack_4d;
  undefined1 auStack_4c [40];
  
  if (param_1 != (byte *)0x0) {
    iStack_54 = 0;
    iVar1 = (**(code **)(iRam20108c5c + 0x48))(0x20108c58,param_1[1],&iStack_54);
    if (iVar1 == 0) {
      if (iStack_54 != 0) {
        bStack_55 = 0;
        iVar1 = (**(code **)(iRam20108c5c + 0x44))(0x20108c58,param_1[1],&bStack_55);
        if (iVar1 == 0) {
          uVar6 = (uint)*param_1;
          if (((((uVar6 < bStack_55) &&
                (iVar1 = iStack_54 + uVar6 * 0x18, *(int *)(iStack_54 + uVar6 * 0x18) == 1)) &&
               (*(short *)(iVar1 + 0xc) == 1)) &&
              ((*(int *)(iVar1 + 0x14) != 0 && (*(short *)(iVar1 + 0xe) != 0)))) &&
             (iVar2 = (**(code **)(iRam200eb21c + 0xb4))(0x2cc624d0,0x2cc67b4c,0), iVar2 != 0)) {
            uVar6 = (uint)*(ushort *)(iVar1 + 0xe);
            if (uVar6 != 0) {
              iVar8 = 0;
              do {
                uVar6 = uVar6 - 1;
                iVar9 = *(int *)(*(int *)(iVar1 + 0x14) + uVar6 * 0xc);
                if (iVar9 != 0) {
                  for (piVar7 = *(int **)(iVar2 + 8); piVar7 != (int *)0x0; piVar7 = (int *)*piVar7)
                  {
                    iVar3 = FUN_0c1ff808(piVar7,0x2cc1b6f0);
                    if ((iVar3 != 0) && (iVar4 = FUN_0c200298(), iVar4 != 0)) {
                      uVar10 = FUN_0c1fefc0(iVar3);
                      uVar5 = FUN_0ca9d96c((int)uVar10,(int)((ulonglong)uVar10 >> 0x20));
                      iVar3 = func_0x0c597140(uVar5,iVar9);
                      if (iVar3 == 0) goto LAB_0c6ab694;
                    }
                  }
                }
                func_0x0c596e18(auStack_4c,0,0x24);
                uStack_4d = 1;
                uStack_50 = *(undefined2 *)param_1;
                uStack_4e = (undefined1)uVar6;
                iVar9 = (**(code **)(iRam20108c5c + 0x74))(0x20108c58,&uStack_50);
                if (iVar9 == 0) {
                  iVar8 = iVar8 + 1;
                }
LAB_0c6ab694:
                if (uVar6 == 0) {
                  FUN_0c1feff0(iVar2);
                  if (iVar8 < 1) {
                    return iVar8;
                  }
                  iVar1 = ps_record_2(1,8);
                  if (iVar1 == 0) {
                    iVar2 = -0xc;
                  }
                  else {
                    iVar2 = (**(code **)(iRam20108c5c + 0x5c))(0x20108c58,iVar1 + 4);
                    if (iVar2 == 0) {
                      iVar2 = FUN_0c8eea70(0xc6ab489,iVar1,0xc6ab1dd,iVar1);
                      if (iVar2 == 0) {
                        return iVar8;
                      }
                      FUN_0c6a9588(*(undefined4 *)(iVar1 + 4));
                      FUN_0ca57f88(iVar1);
                      iVar2 = -0x3ea;
                    }
                    else {
                      FUN_0ca57f88(iVar1);
                    }
                  }
                  FUN_0ca4ef40(3,0,0x2cc67d4c,0x2cc68e54,0x2cdcff80,iVar2);
                  return iVar8;
                }
              } while( true );
            }
            FUN_0c1feff0();
          }
        }
        else {
          FUN_0ca4ef40(3,0,0x2cc67978,0x2cc68e54,0x2cdcfd84,iVar1);
        }
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc67944,0x2cc68e54,0x2cdcfd9c,iVar1);
    }
  }
  return 0;
}


