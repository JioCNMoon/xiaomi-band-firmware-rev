// FUN_0c662134 @ 0xc662134  (thumb)

void FUN_0c662134(undefined4 param_1)

{
  int *piVar1;
  int iVar2;
  undefined1 auStack_78 [4];
  undefined4 uStack_74;
  undefined1 auStack_70 [4];
  undefined4 uStack_6c;
  undefined1 *puStack_64;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  if (iRam20106e70 != 0) {
    (**(code **)(*(int *)(iRam20106e70 + 4) + 0x4c))
              (*(int *)(iRam20106e70 + 4),*(undefined4 *)(iRam20106e70 + 0xc),0,3);
    iVar2 = func_0x0c597408(param_1);
    if (iVar2 == 1) {
      (**(code **)(*(int *)(iRam20106e70 + 4) + 0x4c))
                (*(int *)(iRam20106e70 + 4),*(undefined4 *)(iRam20106e70 + 0xc),2,0);
      (**(code **)(*(int *)(iRam20106e70 + 4) + 0x28))();
      (**(code **)(*(int *)(iRam20106e70 + 4) + 0x18))(*(int *)(iRam20106e70 + 4),1);
      uStack_74 = *(undefined4 *)(iRam20106e70 + 0xc);
      *(undefined4 *)(iRam20106e70 + 0x38) = 1;
      auStack_78[0] = 0;
      func_0x0c596e18(auStack_70,0,0x2c);
      uStack_6c = 0x40001;
      puStack_64 = auStack_78;
      (*pcRam200eae90)(auStack_70);
      (*pcRam200eae94)(auStack_70);
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = 0x40002;
      (*pcRam200eae90)(auStack_44);
      return;
    }
    if (iVar2 == 2) {
      (**(code **)(*(int *)(iRam20106e70 + 4) + 0x4c))
                (*(int *)(iRam20106e70 + 4),*(undefined4 *)(iRam20106e70 + 0xc),3,0);
      (**(code **)(*(int *)(iRam20106e70 + 4) + 0x28))();
      (**(code **)(*(int *)(iRam20106e70 + 4) + 0x18))(*(int *)(iRam20106e70 + 4),2);
      (**(code **)(*(int *)(iRam20106e70 + 4) + 0x14))
                (*(int *)(iRam20106e70 + 4),*(undefined4 *)(iRam20106e70 + 0xc),1);
      iVar2 = iRam20106e70;
      piVar1 = (int *)(iRam20106e70 + 0x18);
      *(undefined4 *)(iRam20106e70 + 0x38) = 0xffffffff;
      if ((*piVar1 != 0) && (*(int *)(iVar2 + 0x20) != 0)) {
        FUN_0c897dc0(*piVar1,*(int *)(iVar2 + 0x20),0);
        iVar2 = iRam20106e70;
      }
      if (*(int *)(iVar2 + 0x30) != 0) {
        if (*(int *)(iVar2 + 0x3c) != 0) {
          FUN_0c87eda8();
          func_0x0c597748(*(undefined4 *)(iRam20106e70 + 0x3c));
          iVar2 = iRam20106e70;
          *(undefined4 *)(iRam20106e70 + 0x3c) = 0;
        }
        if (*(int *)(iVar2 + 0x50) != 0) {
          FUN_0c87eda8();
          func_0x0c597748(*(undefined4 *)(iRam20106e70 + 0x50));
          iVar2 = iRam20106e70;
          *(undefined4 *)(iRam20106e70 + 0x50) = 0;
        }
        func_0x0c5972e8(*(undefined4 *)(iVar2 + 0x30));
        FUN_0c66170c(*(undefined4 *)(iRam20106e70 + 0x30),0);
        iVar2 = iRam20106e70;
      }
      if (*(int *)(iVar2 + 0x1c) != 0) {
        FUN_0c885d70(*(int *)(iVar2 + 0x1c),1);
        iVar2 = iRam20106e70;
      }
                    /* WARNING: Could not recover jumptable at 0x0c662278. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*(int *)(iVar2 + 4) + 0x38))(*(int *)(iVar2 + 4),*(undefined4 *)(iVar2 + 0x10));
      return;
    }
    if (iVar2 == 3) {
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = 0x40006;
      (*pcRam200eae94)(auStack_44);
      return;
    }
  }
  return;
}


