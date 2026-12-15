// FUN_0c4fe3a4 @ 0xc4fe3a4  (thumb)

void FUN_0c4fe3a4(int *param_1,byte *param_2)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  
  uVar3 = uRam20103f1c & 1;
  if ((uVar3 == 0) && (iVar2 = FUN_0c9ca63c(0x20103f1c), iVar2 != 0)) {
    uRam20103f20 = 0x20103f24;
    uRam20103f24 = uVar3;
    uRam20103f28 = uVar3;
    uRam20103f2c = uVar3;
    uRam20103f30 = uVar3;
    uRam20103f34 = uVar3;
    FUN_0ca41f00(0x20103f20,0xc4fd8f9,0x200ee6fc);
    FUN_0c9ca6a0(0x20103f1c);
  }
  if ((int)((uint)*param_2 << 0x1f) < 0) {
    param_2 = *(byte **)(param_2 + 8);
  }
  else {
    param_2 = param_2 + 1;
  }
  uVar1 = FUN_0c4fddb0(0x20103f20,param_2);
                    /* WARNING: Could not recover jumptable at 0x0c4fe3da. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1,uVar1);
  return;
}


