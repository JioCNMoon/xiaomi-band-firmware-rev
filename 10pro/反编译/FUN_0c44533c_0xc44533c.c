// FUN_0c44533c @ 0xc44533c  (thumb)

void FUN_0c44533c(int param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  char *unaff_r6;
  
  if (param_1 == 0) {
    if (param_4 != 0) {
      *unaff_r6 = '\0';
      puVar1 = (undefined4 *)FUN_0c4438b0();
      goto LAB_0c445362;
    }
  }
  else if (param_4 == 0) {
    *unaff_r6 = '\x01';
    puVar1 = (undefined4 *)FUN_0c4438b0();
LAB_0c445362:
    iVar2 = func_0x0c4c81d8(puVar1[3]);
    if (iVar2 != 0) {
      iVar4 = 0;
      do {
        uVar3 = func_0x0c4c86e0(puVar1[3],iVar4);
        uVar3 = func_0x0c4c86e0(uVar3,1);
        if (*unaff_r6 == '\0') {
          func_0x0c4c91b0();
        }
        else {
          func_0x0c4c8960(uVar3,1);
        }
        iVar4 = iVar4 + 1;
      } while (iVar2 != iVar4);
    }
    goto LAB_0c445346;
  }
  puVar1 = (undefined4 *)FUN_0c4438b0();
LAB_0c445346:
  iVar2 = FUN_0c443cbc();
  if (iVar2 != 0) {
    FUN_0c130d20(6,0x2cb96cfc,0x2cb96674,0x2cd1ee64);
    func_0x0c4c8090(*puVar1);
    iVar2 = func_0x0c4c7f80(*puVar1);
    iVar4 = func_0x0c4c79b0(*puVar1);
    if (iVar4 <= iVar2) {
      FUN_0c130d20(6,0x2cb96d18,0x2cb96674,0x2cd1ee64);
      func_0x0c4c9420(*puVar1,iVar4,1);
      uRam2010fed8 = 0;
      return;
    }
  }
  uRam2010fed8 = 0;
  return;
}


