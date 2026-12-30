// FUN_0c4f9628 @ 0xc4f9628  (thumb)

void FUN_0c4f9628(int param_1,int param_2,undefined4 param_3)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auStack_68 [64];
  int iStack_28;
  undefined4 uStack_24;
  
  if (param_1 == 0) {
    return;
  }
  if (param_2 != 0) {
    piVar1 = (int *)FUN_0c4f8f1c();
    if (piVar1 == (int *)0x0) {
      uVar4 = FUN_0c125c38(0x2cbbea54);
      FUN_0c12a8bc(param_2,param_3,0x2cb417c4,uVar4);
    }
    else {
      iVar2 = FUN_0c4f7d2c();
      if (iVar2 == 0) {
        FUN_0c4f79e4(*piVar1,param_2,param_3);
      }
      else {
        iVar2 = FUN_0c4f7a20(param_1,0x1f);
        iVar3 = FUN_0c4f7a20(param_1,0x20);
        if ((iVar2 == 0) && (iVar3 == 0)) {
          uVar4 = FUN_0c4f7af4(piVar1,*piVar1,4);
        }
        else {
          iVar2 = FUN_0c4f7af4(piVar1,*piVar1,9);
          iStack_28 = iVar2;
          uVar4 = FUN_0c4f7af4(piVar1,*piVar1,4);
          if (iVar2 != 0) {
            uStack_24 = uVar4;
            if (*piVar1 != 0x21) {
              func_0x0c4c8980(auStack_68,0,0x40);
              FUN_0c4f9380(uVar4,*piVar1,auStack_68,0x40);
              FUN_0c12a8bc(param_2,param_3,0x2cbbea6c,iVar2,auStack_68);
              return;
            }
            FUN_0c12a8bc(param_2,param_3,0x2cb417c4,iVar2);
            return;
          }
        }
        uStack_24 = uVar4;
        FUN_0c4f9380(uVar4,*piVar1,param_2,param_3);
      }
    }
  }
  return;
}


