// FUN_0c6ee89c @ 0xc6ee89c  (thumb)

undefined4 FUN_0c6ee89c(int param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  int aiStack_58 [16];
  
  if ((param_1 == 0) || (param_2 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc763e0,0x2cc0608c,0x2cdd4690);
  }
  else {
    iVar1 = FUN_0c6ee788();
    iVar2 = func_0x0c597140(param_1,0x2cc6e180);
    if (iVar2 != 0) {
      iVar2 = func_0x0c597140(param_1,0x2cc46f48);
      if (iVar2 == 0) {
        iVar1 = FUN_0c1ff808(param_2,0x2cc46f40);
        if ((iVar1 == 0) || (iVar2 = FUN_0c200298(), iVar2 == 0)) {
          iVar1 = 0;
          iVar2 = 0;
        }
        else {
          iVar1 = *(int *)(iVar1 + 0x18);
          iVar2 = iVar1 >> 0x1f;
        }
        FUN_0c5f3980(iVar1,iVar2,aiStack_58,0x40);
        FUN_0c1ffbe0(param_2,0x2cc16238,aiStack_58);
        func_0x0c5975d8(aiStack_58);
        uVar3 = FUN_0ca9d318();
        FUN_0c1ffaf8(uVar3,param_2,0x2cbc5c6c);
      }
      else {
        aiStack_58[0] = func_0x0c597140(param_1,0x2cc68dc4);
        if (aiStack_58[0] == 0) {
          iVar2 = FUN_0c1ff808(param_2,0x2cc68db8);
          iVar1 = iVar2;
          if ((iVar2 != 0) && (iVar4 = FUN_0c2002b4(), iVar1 = aiStack_58[0], iVar4 != 0)) {
            FUN_0ca46c20(*(undefined4 *)(iVar2 + 0x10),0x2cc4c484,aiStack_58);
            iVar1 = aiStack_58[0];
          }
          FUN_0c6f423c(iVar1);
        }
        else {
          iVar2 = func_0x0c597140(param_1,0x2cc76400);
          if (iVar2 != 0) {
            iVar2 = func_0x0c597140(param_1,0x2cc686d0);
            if (iVar2 == 0) {
              return 0;
            }
            iVar2 = func_0x0c597140(param_1,0x2cc7640c);
            if (iVar2 == 0) {
              if (iVar1 == 0) {
                return 0;
              }
                    /* WARNING: Could not recover jumptable at 0x0c6ee922. Too many branches */
                    /* WARNING: Treating indirect jump as call */
              uVar3 = (**(code **)(iVar1 + 0x48))(iVar1);
              return uVar3;
            }
            iVar1 = func_0x0c597140(param_1,0x2cc68c98);
            if (iVar1 == 0) {
              FUN_0c6f4420();
              return 1;
            }
            iVar1 = func_0x0c597140(param_1,0x2cc76424);
            if (iVar1 == 0) {
              FUN_0c6f1778();
              return 1;
            }
            func_0x0c597140(param_1,0x2cc7643c);
            return 0;
          }
          iVar1 = FUN_0c1ff808(param_2,0x2ccccea4);
          iVar1 = *(int *)(iVar1 + 0x18);
          if (iVar1 != 0) {
            iVar1 = 1;
          }
          FUN_0c6f4390(iVar1);
        }
      }
      return 1;
    }
    if ((iVar1 != 0) && (*(code **)(iVar1 + 0x90) != (code *)0x0)) {
                    /* WARNING: Could not recover jumptable at 0x0c6ee8d8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar3 = (**(code **)(iVar1 + 0x90))(iVar1,param_2);
      return uVar3;
    }
  }
  return 0;
}


