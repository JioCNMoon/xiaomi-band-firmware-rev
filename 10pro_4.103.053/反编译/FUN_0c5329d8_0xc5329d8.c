// FUN_0c5329d8 @ 0xc5329d8  (thumb)

void FUN_0c5329d8(undefined4 *param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  undefined4 *puVar5;
  
  FUN_0c3936ec();
  uVar1 = FUN_0c3e2c70(0);
  iVar2 = FUN_0c3937f8();
  iVar3 = FUN_0c39380c();
  if (iVar2 < 1) {
    iVar2 = param_1[3];
  }
  if (iVar3 < 1) {
    iVar3 = param_1[4];
  }
  FUN_0c3e2c44(uVar1,iVar2,iVar3);
  FUN_0c3e2ea4(uVar1,*param_1);
  FUN_0c3e4080(uVar1,param_1[2]);
  piVar4 = (int *)FUN_0c3e2e24(uVar1,0x2cbda864);
  FUN_0c3e2ec4(uVar1,piVar4);
  (**(code **)(*piVar4 + 0x44))(piVar4);
  iVar2 = param_1[1];
  if (iVar2 != 0) {
    iVar2 = FUN_0c396864();
  }
  FUN_0c3e2fbc(uVar1,iVar2,1);
  iVar2 = param_1[1];
  if (iVar2 != 0) {
    iVar2 = FUN_0c396864();
  }
  FUN_0c3e2f3c(uVar1,iVar2,param_1[2]);
  puVar5 = (undefined4 *)FUN_0ca57fd4(8);
  *puVar5 = uVar1;
  puVar5[1] = piVar4;
  return;
}


