// FUN_0c7a5800 @ 0xc7a5800  (thumb)

void FUN_0c7a5800(int param_1,undefined4 param_2,undefined4 *param_3,uint param_4)

{
  undefined4 uVar1;
  int iVar2;
  
  if ((param_3 == (undefined4 *)0x0) || (param_1 == 0)) {
    return;
  }
  iVar2 = *(int *)(param_1 + 0x78);
  if ((iVar2 != 0) && (7 < param_4)) {
    uVar1 = param_3[1];
    *(undefined4 *)(iVar2 + 0x224) = *param_3;
    *(undefined4 *)(iVar2 + 0x228) = uVar1;
    (*(code *)0x1c0658c5)(iVar2 + 0x204,(undefined4 *)(iVar2 + 0x224));
    return;
  }
  return;
}


