// FUN_0c8b1998 @ 0xc8b1998  (thumb)

undefined4 FUN_0c8b1998(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int *piVar5;
  int iVar6;
  int *piVar7;
  undefined1 *puVar8;
  undefined2 uStack_124;
  undefined1 uStack_122;
  undefined1 auStack_120 [252];
  
  iVar2 = iRam20116fbc;
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccc6dc0,0x2cc66bd0,0x2cdfc10c);
  }
  else {
    iVar1 = FUN_0c8d2ba4(param_2);
    iVar6 = iVar2 + 0x70;
    for (piVar5 = *(int **)(iVar2 + 0x70); (int *)iVar6 != piVar5; piVar5 = (int *)*piVar5) {
      iVar2 = func_0x0c597140(piVar5 + 2,param_1);
      if (iVar2 == 0) {
        uVar3 = piVar5[0x23];
        piVar7 = piVar5;
        FUN_0ca4ef40(6,0,0x2ccc6e04,0x2cc66bd0,0x2cdfc10c,piVar5,uVar3);
        iVar2 = iRam20116fbc;
        if (piVar5[0x27] == 0) {
          FUN_0ca4ef40(6,0,0x2ccc6e30,0x2cc66bd0,0x2cdfc10c,piVar7,uVar3);
          goto LAB_0c8b1a88;
        }
        if ((uint)piVar5[0x23] < *(uint *)(iVar1 + 0x80)) {
          if (*(char *)((int)piVar5 + 0x91) != '\0') {
            FUN_0ca4ef40(6,0,0x2ccc6e4c,0x2cc66bd0,0x2cdfc10c,param_1,uVar3);
            *(undefined1 *)((int)piVar5 + 0x91) = 0;
          }
          goto LAB_0c8b1a88;
        }
        if (((*(byte *)(piVar5 + 0x22) & 0xfd) == 0) && (*(char *)((int)piVar5 + 0x91) != '\0')) {
          *(byte *)((int)piVar5 + 0x91) = *(byte *)(piVar5 + 0x22) & 0xfd;
          FUN_0c8b5638(uRam20116fb0,iVar2,iVar6);
          FUN_0ca4ef40(6,0,0x2ccc6e7c,0x2cc66bd0,0x2cdfc10c,param_1,uVar3);
          iVar2 = FUN_0c8b10a8(piVar5);
          if (iVar2 < 0) {
            FUN_0c8d2c18(iVar1);
            return 0xffffffff;
          }
        }
        FUN_0ca4ef40(6,0,0x2ccc6ebc,0x2cc66bd0,0x2cdfc10c,param_1,uVar3);
        FUN_0c8d2c18(iVar1);
        goto LAB_0c8b1b22;
      }
    }
    FUN_0ca4ef40(6,0,0x2ccc6de0,0x2cc66bd0,0x2cdfc10c,param_1);
LAB_0c8b1a88:
    FUN_0c8d2c18(iVar1);
    func_0x0c596e18(auStack_120,0,0xf6);
    FUN_0ca46938(auStack_120,0xf6,0x2ccc66d8,uRam20116f98,param_1);
    iVar2 = FUN_0c9136f0(auStack_120);
    if (iVar2 == 0) {
      FUN_0ca4ef40(3,0,0x2cc7368c,0x2cc66bd0,0x2cdfc10c,auStack_120);
    }
    else {
      func_0x0c596e18(auStack_120,0,0xf6);
      FUN_0ca46938(auStack_120,0xf6,0x2ccc5be8,uRam20116fa4,param_1,0x2ccc62bc);
      iVar2 = FUN_0ca28f60(param_2,auStack_120);
      if (iVar2 < 0) {
        FUN_0ca4ef40(3,0,0x2ccc6ee4,0x2cc66bd0,0x2cdfc10c,param_2,auStack_120);
      }
      else {
        puVar8 = auStack_120;
        FUN_0ca4ef40(6,0,0x2ccc6f20,0x2cc66bd0,0x2cdfc10c,param_2,puVar8);
        uStack_122 = 0;
        uStack_124 = 0x101;
        iVar2 = FUN_0c8b135c(auStack_120,&uStack_124);
        if (-1 < iVar2) {
LAB_0c8b1b22:
          piVar5 = *(int **)(iRam20116fbc + 0x70);
          iVar2 = iRam20116fbc + 0x70;
          do {
            if ((int *)iVar2 == piVar5) {
LAB_0c8b1b7e:
              FUN_0c8b5638(uRam20116fb0,iRam20116fbc,iVar6);
              return 0;
            }
            iVar1 = func_0x0c597140(piVar5 + 2,param_1);
            if (iVar1 == 0) {
              if (piVar5 != (int *)0x0) {
                uVar3 = FUN_0c8c0798();
                piVar5[0x30] = uVar3;
                if (piVar5[0x31] == 0) {
                  uVar4 = FUN_0c8aebfc(param_1);
                  iVar2 = iRam20116fbc;
                  uVar3 = uRam20116fb0;
                  piVar5[0x31] = uVar4;
                  FUN_0c8b5638(uVar3,iVar2,iVar6);
                }
                else {
                  FUN_0c8b5638(uRam20116fb0,iRam20116fbc,iVar6);
                }
                if (piVar5 != (int *)*(int *)(iRam20116fbc + 0x48)) {
                  return 0;
                }
                if (cRam20116fb4 == '\0') {
                  return 0;
                }
                if (iRam20116fb8 == 0) {
                  return 0;
                }
                FUN_0c8af53c();
                return 0;
              }
              goto LAB_0c8b1b7e;
            }
            piVar5 = (int *)*piVar5;
          } while( true );
        }
        FUN_0ca4ef40(3,0,0x2ccc6f5c,0x2cc66bd0,0x2cdfc10c,param_1,puVar8);
      }
    }
  }
  return 0xffffffff;
}


