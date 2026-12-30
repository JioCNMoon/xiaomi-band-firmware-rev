// FUN_0c65e7e8 @ 0xc65e7e8  (thumb)

uint FUN_0c65e7e8(int param_1,int param_2,int param_3,int param_4,undefined2 *param_5,
                 undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  byte bVar3;
  
  if (cRam201279c5 == '\0') {
    return 4;
  }
  if (cRam200e09a6 == '\x01') {
    if (cRam20127956 != '\0') {
      if (sRam20127954 != 0) {
        if ((((param_1 == 0) || (param_2 == 0)) || (param_3 == 0)) ||
           ((param_4 == 0 || (bVar3 = bRam20127909, param_5 == (undefined2 *)0x0)))) {
          FUN_0c130d20(3,0x2cc185c0);
          return 9;
        }
        while( true ) {
          while( true ) {
            bRam20127909 = bVar3;
            uRam20127952 = 0;
            uRam201278bc = 0x11;
            uVar1 = FUN_0c6678f0(sRam20127954,0x19,0x10,param_2,param_1,param_4,param_3,param_6);
            if (uVar1 != 0) {
              return uVar1;
            }
            FUN_0c660d00(uRam201278c4,10000);
            uVar1 = (uint)bRam20127958;
            if (uVar1 == 0) goto LAB_0c65e8d2;
            if (bRam20127909 != 0) break;
            if (uVar1 == 0xf3) {
              uRam20127930 = 0x1e;
              iVar2 = FUN_0c65e67c(0x20127934);
              bVar3 = bRam20127909;
              if ((iVar2 != 0) && (uVar1 = FUN_0c65e470(), bVar3 = bRam20127909, uVar1 != 0))
              goto LAB_0c65e8d2;
            }
            else {
              bVar3 = bRam20127909;
              if (uVar1 != 0xc1) {
                return uVar1;
              }
            }
          }
          uRam201278bc = 0x18;
          iVar2 = FUN_0c667964();
          if (iVar2 != 0) goto LAB_0c65e8d2;
          iVar2 = FUN_0c660d00(uRam201278c4,4000);
          if (iVar2 != 0) break;
          bVar3 = bRam20127958;
          if (bRam20127958 != 0) {
LAB_0c65e8ca:
            FUN_0c130d20(3,0x2cc18094,bVar3);
LAB_0c65e8d2:
            *param_5 = uRam20127952;
            return uVar1;
          }
        }
        bVar3 = 3;
        goto LAB_0c65e8ca;
      }
      FUN_0c130d20(3,0x2cc18554);
    }
    uVar1 = 3;
  }
  else {
    uVar1 = 1;
  }
  return uVar1;
}


