// FUN_0c0713bc @ 0xc0713bc  (thumb)

undefined4 FUN_0c0713bc(int param_1,int param_2,int param_3,undefined4 param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x44) != 0) {
    if (*(int *)(param_1 + 0x40) == param_2) goto LAB_0c0713ea;
    FUN_0c070866(param_1,param_3,param_3,*(int *)(param_1 + 0x40),param_4);
    if (*(int *)(param_1 + 0x44) != 0) goto LAB_0c0713ea;
  }
  if (param_3 == 2) {
    uVar1 = FUN_0c0711f4(param_2);
  }
  else {
    uVar1 = FUN_0c071170(param_2);
  }
  *(undefined4 *)(param_1 + 0x44) = uVar1;
LAB_0c0713ea:
  iVar2 = *(int *)(param_1 + 0x44);
  if (iVar2 == 0) {
    uVar1 = 0xffffffff;
  }
  else {
    *(int *)(param_1 + 0x48) = iVar2;
    *(uint *)(param_1 + 0x40) = (iVar2 + param_2 & 0xfffffff8U) - iVar2;
    FUN_0c06eca4();
    uVar1 = 0;
    *(ushort *)(param_1 + 0x1e) = *(ushort *)(param_1 + 0x1e) | 0x1000;
  }
  return uVar1;
}


