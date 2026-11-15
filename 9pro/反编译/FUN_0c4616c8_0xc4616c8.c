//  @ 0xc4616c8  (thumb)

int FUN_0c4616c8(undefined4 *param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int *piVar3;
  int iVar4;
  
  piVar3 = (int *)*param_1;
  if (piVar3 != (int *)0x0) goto LAB_0c4616de;
  uVar2 = 0x224;
  while( true ) {
    while( true ) {
      while( true ) {
        while( true ) {
          while( true ) {
            while( true ) {
              while( true ) {
                while( true ) {
                  while( true ) {
                    while( true ) {
                      while( true ) {
                        while( true ) {
                          func_0x0c064b8a(0x2c77f5df,uVar2,0);
LAB_0c4616de:
                          if (*piVar3 != 0) break;
                          uVar2 = 0x22c;
                        }
                        if (piVar3[1] != 0) break;
                        uVar2 = 0x22d;
                      }
                      if (piVar3[2] != 0) break;
                      uVar2 = 0x22e;
                    }
                    if (piVar3[3] != 0) break;
                    uVar2 = 0x22f;
                  }
                  if (piVar3[4] != 0) break;
                  uVar2 = 0x230;
                }
                if (piVar3[5] != 0) break;
                uVar2 = 0x231;
              }
              if (piVar3[6] != 0) break;
              uVar2 = 0x232;
            }
            if (piVar3[7] != 0) break;
            uVar2 = 0x233;
          }
          if (piVar3[8] != 0) break;
          uVar2 = 0x234;
        }
        if (piVar3[9] != 0) break;
        uVar2 = 0x235;
      }
      if (piVar3[10] != 0) break;
      uVar2 = 0x236;
    }
    if (piVar3[0xb] != 0) break;
    uVar2 = 0x237;
  }
  puVar1 = (undefined4 *)func_0x0c071140(0x18);
  if (puVar1 == (undefined4 *)0x0) {
    func_0x0c06b0e8(3,0x2c5dab57,0x2c79157d);
    iVar4 = -0xc;
  }
  else {
    func_0x0c064c94(puVar1 + 2);
    *puVar1 = param_1;
    iVar4 = func_0x0c4703f0(0x2c6768a7,0x2c792000,puVar1);
    if (iVar4 < 0) {
      func_0x0c069d9c(puVar1 + 2);
      func_0x0c0707a4(puVar1);
    }
  }
  return iVar4;
}


