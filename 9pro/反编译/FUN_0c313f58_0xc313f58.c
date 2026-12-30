// FUN_0c313f58 @ 0xc313f58  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c313f58(undefined4 *param_1,int param_2)

{
  undefined1 *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  
  FUN_0c30ec40(param_1 + 2);
  FUN_0c30ec40(param_1 + 3);
  FUN_0c30ec40(param_1 + 4);
  FUN_0c30ec40(param_1 + 5);
  FUN_0c31005a(param_1);
  FUN_0c313f20(param_1);
  while (iVar3 = param_1[0x12], iVar3 != 0) {
    if ((param_2 != 0) && (param_1[0x18] == iVar3)) goto LAB_0c31407e;
    FUN_0c3134ac(param_1,iVar3,0,0,0x104,0x70);
  }
  if (param_2 == 0) {
    puVar1 = (undefined1 *)FUN_0c071170(1);
    func_0x0c4349c0(puVar1,0,1);
    *puVar1 = 0;
    FUN_0c311208(param_1,puVar1,0x8878c1a);
    iVar3 = *(int *)*puRam200d4e84;
    if ((iVar3 != 0) && (iVar2 = FUN_0c46a474(*(undefined4 *)(iVar3 + 0x50),1), iVar2 != 0)) {
      FUN_0c311208(iVar3,0,0x8822010);
      FUN_0c30e410(iVar3,1);
    }
    iVar3 = *(int *)*puRam200d4e84;
    if ((iVar3 != 0) && (iVar2 = FUN_0c46a474(*(undefined4 *)(iVar3 + 0x50),2), iVar2 != 0)) {
      FUN_0c311208(iVar3,0,0x8822029);
      FUN_0c30e410(iVar3,2);
    }
    FUN_0c070790(param_1[0x4b]);
    FUN_0c070790(param_1[0x4c]);
    FUN_0c070790(param_1[0x4f]);
    FUN_0c30e936(param_1 + 0x50);
    if (param_1[1] != 0) {
      (**(code **)(param_1[1] + 8))(*param_1);
    }
    FUN_0c30fc6c(param_1,*param_1,1);
    FUN_0c30e8f0(param_1);
    FUN_0c30e936(param_1 + 0x10);
    FUN_0c46a6f2(*puRam200d4e84,param_1);
    FUN_0c070790(param_1 + -2);
  }
  else {
LAB_0c31407e:
    uVar4 = _FUN_0c3140a8;
    if ((param_1[0x23] & 0x1000000) == 0) {
      uVar4 = 0x480;
    }
    param_1[0x23] = param_1[0x23] & uVar4;
    FUN_0c30e100(param_1);
  }
  return;
}


