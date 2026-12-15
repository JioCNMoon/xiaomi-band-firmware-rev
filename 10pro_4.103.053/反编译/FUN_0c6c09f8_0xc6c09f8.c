// FUN_0c6c09f8 @ 0xc6c09f8  (thumb)

void FUN_0c6c09f8(undefined4 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  if (param_2 == 0) {
    FUN_0ca4ef40(3,0,0x2cc6b77c,0x2cbd1080,0x2cdd1268);
  }
  else {
    iVar3 = iRam20108e08;
    if (iRam20108e08 == 0) {
      iVar2 = func_0x0c596910(0x7c);
      iRam20108e08 = iVar2;
      if (iVar2 == 0) {
        FUN_0ca4ef40(3,0,0x2cc6b79c,0x2cbd1080,0x2cdd1268);
        return;
      }
      uVar1 = FUN_0c6bf01c();
      iVar3 = iRam20108e08;
      *(undefined4 *)(iVar2 + 8) = uVar1;
    }
    iVar3 = *(int *)(iVar3 + 8);
    if (iVar3 != 0) {
      (**(code **)(iVar3 + 0x8c))(iVar3,&UNK_0c6bf5a9,param_2,0);
      (**(code **)(*(int *)(iRam20108e08 + 8) + 0x90))
                (*(int *)(iRam20108e08 + 8),0xc6bf811,param_2,0);
      (**(code **)(*(int *)(iRam20108e08 + 8) + 0xf0))
                (*(int *)(iRam20108e08 + 8),&UNK_0c6bf5e5,param_2,0);
      (**(code **)(*(int *)(iRam20108e08 + 8) + 0x9c))
                (*(int *)(iRam20108e08 + 8),&UNK_0c6bf591,param_2,0);
      (**(code **)(*(int *)(iRam20108e08 + 8) + 0xa0))
                (*(int *)(iRam20108e08 + 8),&UNK_0c6bf579,param_2,0);
      (**(code **)(*(int *)(iRam20108e08 + 8) + 0xa4))
                (*(int *)(iRam20108e08 + 8),&UNK_0c6bf649,param_2,0);
      (**(code **)(*(int *)(iRam20108e08 + 8) + 0xa8))
                (*(int *)(iRam20108e08 + 8),&UNK_0c6bf561,param_2,0);
      if (iRam20108e08 == 0) {
        FUN_0ca4ef40(3,0,0x2cc59358,0x2cbd1080,0x2cdd1390);
        iVar3 = *(int *)(iRam20108e08 + 8);
        uVar1 = 0;
      }
      else {
        iVar3 = *(int *)(iRam20108e08 + 8);
        if (*(char *)(iRam20108e08 + 0x58) == '\0') {
          if (iVar3 == 0) {
            uVar1 = 0;
          }
          else {
            uVar1 = FUN_0c6c01e0(param_2,1);
            iVar3 = *(int *)(iRam20108e08 + 8);
          }
        }
        else {
          *(undefined1 *)(iRam20108e08 + 0x59) = 1;
          uVar1 = 0;
        }
      }
      (**(code **)(iVar3 + 0x30))();
      (**(code **)(*(int *)(iRam20108e08 + 8) + 0xd8))
                (*(int *)(iRam20108e08 + 8),0xc6c0bed,uVar1,param_2);
      (**(code **)(*(int *)(iRam20108e08 + 8) + 0xdc))(*(int *)(iRam20108e08 + 8),0xc6bf831,uVar1,0)
      ;
      (**(code **)(*(int *)(iRam20108e08 + 8) + 0xe4))
                (*(int *)(iRam20108e08 + 8),&UNK_0c6bf625,uVar1,0);
      (**(code **)(*(int *)(iRam20108e08 + 8) + 0xe8))
                (*(int *)(iRam20108e08 + 8),&UNK_0c6bf601,uVar1,0);
      (**(code **)(*(int *)(iRam20108e08 + 8) + 0xec))
                (*(int *)(iRam20108e08 + 8),&UNK_0c6bf5c1,uVar1,0);
                    /* WARNING: Could not recover jumptable at 0x0c6c0b14. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iRam20108e08 + 8) + 0xf4))
                (*(int *)(iRam20108e08 + 8),&UNK_0c6bf545,uVar1,0);
      return;
    }
    FUN_0ca4ef40(3,0,0x2cc61358,0x2cbd1080,0x2cdd1268);
    if (iRam20108e08 != 0) {
      func_0x0c596b38();
      iRam20108e08 = 0;
    }
  }
  return;
}


