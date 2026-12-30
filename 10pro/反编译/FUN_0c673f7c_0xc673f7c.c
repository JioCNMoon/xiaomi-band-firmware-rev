// FUN_0c673f7c @ 0xc673f7c  (thumb)

undefined4 FUN_0c673f7c(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_1 == 1) {
    if (cRam201279c5 == '\0') {
      FUN_0c130d20(6,0x2cc18fe8,param_3,0,param_4);
      uVar1 = FUN_0c673c84();
      return uVar1;
    }
    FUN_0c130d20(6,0x2cc1900c,param_3,cRam201279c5,param_4);
    if (cRam20128b21 == '\0') {
      iVar3 = 0;
      do {
        iVar2 = FUN_0c65e1d0(0x4c0);
        if (iVar2 == 0) {
          iVar2 = FUN_0c65e2f8(1,0);
          if (iVar2 == 0) {
            FUN_0c130d20(6,0x2cc190c4,0x2cd50da4,0x12f,param_4);
            cRam20128b21 = '\x01';
            goto LAB_0c673ff4;
          }
          FUN_0c130d20(3,0x2cc19094,0x2cd50da4,300,param_4);
        }
        else {
          FUN_0c130d20(3,0x2cc19068,0x2cd50da4,0x125,param_4);
        }
        if (iVar3 == 3) {
          FUN_0c130d20(3,0x2cc190f8,3);
          FUN_0c130d20(6,0x2cc19130);
          goto LAB_0c673f8e;
        }
        iVar3 = iVar3 + 1;
        FUN_0c130d20(3,0x2cc19150,iVar3);
      } while (cRam20128b21 == '\0');
    }
    else {
      iVar3 = 0;
    }
    FUN_0c130d20(6,0x2cc19038);
LAB_0c673ff4:
    FUN_0c130d20(6,0x2cc18e40);
    FUN_0c130d20(6,0x2cc19184,iVar3);
    uVar1 = 1;
  }
  else {
    if (param_1 == 0) {
      FUN_0c130d20(6,0x2cc191b8,param_3,param_4,param_4);
      uVar1 = FUN_0c673c84();
      return uVar1;
    }
LAB_0c673f8e:
    uVar1 = 0;
  }
  return uVar1;
}


