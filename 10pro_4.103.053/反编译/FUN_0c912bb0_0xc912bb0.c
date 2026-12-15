// FUN_0c912bb0 @ 0xc912bb0  (thumb)

void FUN_0c912bb0(undefined4 *param_1,byte *param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  uVar4 = *(undefined4 *)(param_2 + 0x10);
  uVar2 = param_1[1];
  uVar3 = param_1[2];
  *(undefined4 *)(param_2 + 0x14) = *param_1;
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  *(undefined4 *)(param_2 + 0x1c) = uVar3;
  FUN_0c91315c(*(undefined4 *)(param_2 + 0xc));
  iVar1 = FUN_0c286518(uVar4,*(undefined4 *)((uint)*param_2 * 4 + 0x2ce0693c),*param_1,0xc912b55,
                       param_2);
  if ((iVar1 == 0) || (*(undefined1 **)(param_2 + 0x14) == (undefined1 *)0x0)) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccda6d4,0x2cbccee0,0x2ce068f8,*(undefined4 *)((uint)*param_2 * 4 + 0x2ce0693c)
               ,iVar1,**(undefined1 **)(param_2 + 0x14));
  if (*(code **)(param_2 + 0x18) != (code *)0x0) {
    (**(code **)(param_2 + 0x18))
              (*(undefined4 *)(param_2 + 0x14),iVar1,*(undefined4 *)(param_2 + 0x1c));
  }
  if (*(int *)(param_2 + 0x14) != 0) {
    FUN_0c91316c();
  }
  param_2[0x14] = 0;
  param_2[0x15] = 0;
  param_2[0x16] = 0;
  param_2[0x17] = 0;
  param_2[0x18] = 0;
  param_2[0x19] = 0;
  param_2[0x1a] = 0;
  param_2[0x1b] = 0;
  param_2[0x1c] = 0;
  param_2[0x1d] = 0;
  param_2[0x1e] = 0;
  param_2[0x1f] = 0;
  iVar1 = FUN_0c279504(*(int *)(param_2 + 0xc) + 8,1,&UNK_0c912fc9);
  if (iVar1 == 0) {
    return;
  }
  FUN_0ca4ef40(3,0,0x2ccda880,0x2cbccee0,0x2ce06974);
  return;
}


