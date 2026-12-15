// FUN_0c70e478 @ 0xc70e478  (thumb)

undefined4 * FUN_0c70e478(undefined4 param_1)

{
  int iVar1;
  undefined4 *puVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  bool bVar6;
  
  piVar4 = (int *)*puRam2010a26c;
  piVar3 = puRam2010a26c;
  if (puRam2010a26c != (undefined4 *)0x2010a26c) {
    do {
      iVar1 = func_0x0c597140(param_1,piVar3 + -0x1a);
      if (iVar1 == 0) {
        return piVar3 + -0x1a;
      }
      bVar6 = piVar4 != (int *)0x2010a26c;
      piVar3 = piVar4;
      piVar4 = (int *)*piVar4;
    } while (bVar6);
  }
  puVar2 = (undefined4 *)func_0x0c596660(0x70);
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc7a4dc,0x2cc7a4c0,0x2cdd5e78);
    FUN_0ca4ef40(3,0,0x2cc7a524,0x2cc7a4c0,0x2cdd5ea0);
    return (undefined4 *)0x0;
  }
  func_0x0c595e00(puVar2,0,0x70);
  func_0x0c596958(puVar2,param_1,0x70);
  if (iRam2010a244 == 0xaa) {
    if (iRam2010a248 == 0xaa) {
      if (iRam2010a24c == 0xaa) {
        if (iRam2010a250 == 0xaa) {
          if (iRam2010a254 == 0xaa) {
            if (iRam2010a258 == 0xaa) {
              if (iRam2010a25c == 0xaa) {
                if (iRam2010a260 == 0xaa) {
                  if (iRam2010a264 == 0xaa) {
                    if (iRam2010a268 == 0xaa) {
                      iVar1 = -1;
                      goto LAB_0c70e536;
                    }
                    iVar1 = 9;
                  }
                  else {
                    iVar1 = 8;
                  }
                }
                else {
                  iVar1 = 7;
                }
              }
              else {
                iVar1 = 6;
              }
            }
            else {
              iVar1 = 5;
            }
          }
          else {
            iVar1 = 4;
          }
        }
        else {
          iVar1 = 3;
        }
      }
      else {
        iVar1 = 2;
      }
    }
    else {
      iVar1 = 1;
    }
  }
  else {
    iVar1 = 0;
  }
  *(undefined4 *)(iVar1 * 4 + 0x2010a244) = 0xaa;
LAB_0c70e536:
  puVar2[0x19] = iVar1;
  piVar4 = piRam2010a270;
  puVar2[0x1a] = 0x2010a26c;
  puVar2[0x1b] = piVar4;
  *piRam2010a270 = (int)(puVar2 + 0x1a);
  iRam2010a1d0 = iRam2010a1d0 + 1;
  piRam2010a270 = puVar2 + 0x1a;
  FUN_0c914580(0x2cc7a474,0x2cc7a4a0,0x2010a1d0,4);
  uVar5 = puVar2[0x19];
  func_0x0c596e18(0x2010a1d4,0,0x6e);
  FUN_0ca46938(0x2010a1d4,0x6e,0x2cc2fad0,0x2cc7a458,uVar5);
  FUN_0c914580(0x2cc7a474,0x2010a1d4,puVar2,0x70);
  return puVar2;
}


