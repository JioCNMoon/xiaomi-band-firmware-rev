// FUN_0c778d60 @ 0xc778d60  (thumb)

void FUN_0c778d60(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  
  iVar3 = *(int *)(*piRam2013c484 + 8);
  while( true ) {
    if (iVar3 == 0) {
      return;
    }
    if (param_1 == *(int *)(iVar3 + 8)) break;
    iVar3 = *(int *)(iVar3 + -8);
  }
  if (((param_2 - 5U < 2) && (iVar2 = *(int *)(*(int *)(param_1 + 0xc) + 0x14), iVar2 != 0)) &&
     ((*(byte *)(iVar2 + 1) & 0xc) != 0)) {
    uVar1 = ctrl_data_init(8);
    FUN_0c735c58(*(undefined4 *)(param_1 + 0xc),uVar1);
    if (*(code **)(*piRam2013c484 + 0x18) != (code *)0x0) {
      (**(code **)(*piRam2013c484 + 0x18))(5,uVar1);
    }
  }
  iVar2 = *(int *)(param_1 + 0x20);
  if (((iVar2 << 0x16 < 0) && (iVar2 << 0x19 < 0)) &&
     (((int)((uint)*(byte *)(iVar3 + 0xc) << 0x1f) < 0 && (iVar2 << 0x17 < 0)))) {
    FUN_0c7785b4(param_1,8);
    return;
  }
  FUN_0c778280(iVar3,0xed);
  return;
}


