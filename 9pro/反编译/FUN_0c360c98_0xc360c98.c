// FUN_0c360c98 @ 0xc360c98  (thumb)

undefined8 FUN_0c360c98(undefined4 param_1,undefined4 param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  iVar1 = FUN_0c07110c(1,0x78);
  if (iVar1 != 0) {
    *(undefined4 *)(iVar1 + 8) = param_1;
    *(int *)(iVar1 + 0x10) = iVar1;
    uVar2 = FUN_0c360960(param_1);
    iVar3 = capture_notify(uVar2,iVar1 + 0x10);
    if (-1 < iVar3) {
      if (param_4 == -1) {
        *(int *)(param_3 + 0x28) = iVar1;
      }
      uVar2 = 1;
      uVar4 = 1;
      goto LAB_0c360cda;
    }
    FUN_0c070790(iVar1);
    FUN_0c06b0e8(3,0x2c70c452,0x5f);
  }
  uVar2 = 0;
  uVar4 = 6;
LAB_0c360cda:
  return CONCAT44(uVar4,uVar2);
}


