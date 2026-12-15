// FUN_0c36eb88 @ 0xc36eb88  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c36eb88(undefined4 param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int unaff_r4;
  int unaff_r7;
  int iVar3;
  undefined4 *puVar4;
  
  if (param_3 == 0) {
    uVar2 = 0xffffffff;
  }
  else {
    *(undefined4 *)(param_2 + 0x111c) = 0;
    puVar4 = (undefined4 *)(param_2 + 0x11c);
    do {
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4 = puVar4 + 2;
    } while (puVar4 != (undefined4 *)(param_2 + 0x91c));
    iVar3 = unaff_r4 + 0x9c;
    FUN_0c36f030();
    *(undefined4 *)(param_2 + 0x1130) = param_1;
    FUN_0c279a2c(iVar3);
    if (*(code **)(param_2 + 0x1124) != (code *)0x0) {
      (**(code **)(param_2 + 0x1124))();
    }
    FUN_0c27ec14(param_1);
    *(int *)unaff_r4 = unaff_r4;
    func_0x0c596e18(unaff_r7 + 4,0,0x6c);
    if (param_4 == 0) {
      FUN_0ca46938(unaff_r7 + 4,0x6c,0x2cc05e74);
      FUN_0ca4ef40(7,0,0x2cc05e80,_FUN_0c36eccc);
      iVar1 = FUN_0c27ec34();
      if (iVar1 < 0) {
        FUN_0c27b2fc();
        FUN_0ca4ef40(3,0,0x2cc05eb8,_FUN_0c36eccc);
        FUN_0ca4ef40(3,0,0x2cc05ee4,0x2cda1f88);
        FUN_0c36f058();
        FUN_0c279a3c(iVar3);
        FUN_0c278508();
        return 0xfffffff9;
      }
    }
    else {
      FUN_0ca4ef40(4,0,0x2cc05f10,_FUN_0c36eccc);
    }
    iVar1 = FUN_0c27da70();
    if (iVar1 < 0) {
      FUN_0ca4ef40(3,0,0x2cc05f44,0x2cda1f88);
      FUN_0c36f058();
      FUN_0c279a3c(iVar3);
      FUN_0c278508();
      uVar2 = 0xfffffff8;
    }
    else {
      uVar2 = 0;
    }
  }
  return uVar2;
}


