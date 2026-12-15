// FUN_0cabd2d8 @ 0xcabd2d8  (thumb)

undefined4
FUN_0cabd2d8(undefined1 param_1,undefined2 param_2,int param_3,int param_4,int *param_5,
            undefined4 *param_6,undefined4 *param_7)

{
  undefined1 *puVar1;
  undefined2 *puVar2;
  int iVar3;
  int iVar4;
  int iStack_38;
  undefined1 auStack_34 [12];
  undefined4 uStack_28;
  
  iStack_38 = 0;
  puVar1 = (undefined1 *)FUN_0c914ed4(0x160);
  if (puVar1 == (undefined1 *)0x0) {
    iVar4 = FUN_0caaf2b4(0x2cd0d208);
    if (iVar4 != 0) {
      FUN_0c1e805c(0x2cd0d244,0x2ce470b4);
    }
  }
  else {
    puVar2 = (undefined2 *)FUN_0c914f04(1,0x154);
    if (puVar2 == (undefined2 *)0x0) {
      iVar4 = FUN_0caaf2b4(0x2cd0d208);
      if (iVar4 == 0) {
        FUN_0c914ef4(puVar1);
      }
      else {
        FUN_0c1e805c(0x2cd0d244,0x2ce470b4);
        FUN_0c914ef4(puVar1);
      }
    }
    else {
      *puVar2 = param_2;
      if ((param_4 != 0) && (param_3 != 0)) {
        func_0x0cbbb388(puVar2 + 2,param_3,param_4);
      }
      *puVar1 = 7;
      puVar1[1] = param_1;
      *(undefined2 *)(puVar1 + 2) = 9;
      func_0x0cbbb388(puVar1 + 8,puVar2,0x154);
      iVar3 = FUN_0caaa664(&iStack_38,0x2ce42a40,puVar1);
      iVar4 = iStack_38;
      if ((iVar3 == 0) || (iStack_38 == 0)) {
        iVar4 = FUN_0caaf2b4(0x2cd0d208);
        if (iVar4 != 0) {
          FUN_0c1e805c(0x2cd0d264);
          FUN_0c914ef4(puVar1);
          FUN_0c914ef4(puVar2);
          goto LAB_0cabd3a0;
        }
      }
      else {
        iVar3 = FUN_0c914ed4(iStack_38);
        if (iVar3 != 0) {
          FUN_0caa9eb8(auStack_34,iVar3,iVar4);
          iVar4 = FUN_0caaa5ec(auStack_34,0x2ce42a40,puVar1);
          if (iVar4 != 0) {
            *param_5 = iVar3;
            *param_6 = uStack_28;
            *param_7 = puVar1;
            FUN_0c914ef4(puVar2);
            return 0;
          }
          FUN_0c914ef4(puVar1);
          FUN_0c914ef4(puVar2);
          FUN_0c914ef4(iVar3);
          goto LAB_0cabd3a0;
        }
        iVar4 = FUN_0caaf2b4(0x2cd0d208);
        if (iVar4 != 0) {
          FUN_0c1e805c(0x2cd0d244,0x2ce470b4);
          FUN_0c914ef4(puVar1);
          FUN_0c914ef4(puVar2);
          goto LAB_0cabd3a0;
        }
      }
      FUN_0c914ef4(puVar1);
      FUN_0c914ef4(puVar2);
    }
  }
LAB_0cabd3a0:
  *param_5 = 0;
  *param_6 = 0;
  *param_7 = 0;
  return 0xffffffff;
}


