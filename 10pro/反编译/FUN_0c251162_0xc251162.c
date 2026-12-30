// FUN_0c251162 @ 0xc251162  (thumb)

undefined4 FUN_0c251162(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if (*(int *)(param_4 + 0x24) == 0) {
    iVar2 = aKz(*(undefined4 *)(param_4 + 0x10),0x2cb87218);
    *(int *)(param_4 + 0x24) = iVar2;
    if (iVar2 == 0) {
      return 0xffffffff;
    }
  }
  uVar1 = FUN_0c12afd0(param_1,param_2,param_3);
  return uVar1;
}


