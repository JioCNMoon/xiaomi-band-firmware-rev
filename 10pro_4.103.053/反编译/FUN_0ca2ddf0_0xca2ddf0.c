// FUN_0ca2ddf0 @ 0xca2ddf0  (thumb)

void FUN_0ca2ddf0(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  
  if (*(int *)(param_1 + 0x164) != 0) {
    uVar2 = 0x159;
FUN_0ca2d04c:
    FUN_0ca4ef40(0xa03,0,0x2ccfa29c,0x2ce27404,0x2ccfa354,uVar2,unaff_r4,unaff_r5,unaff_r7,in_lr);
    return;
  }
  puVar1 = (undefined4 *)FUN_0ca2d01c(0x24);
  if (puVar1 != (undefined4 *)0x0) {
    *(undefined4 **)(param_1 + 0x164) = puVar1;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    *puVar1 = 0;
    iVar3 = *(int *)(param_1 + 0x164);
    if (iVar3 == 0) {
      uVar2 = 0xd2;
      goto FUN_0ca2d04c;
    }
    *(int *)(iVar3 + 0x14) = iVar3 + 0x14;
    *(int *)(iVar3 + 0x18) = iVar3 + 0x14;
    *(undefined4 *)(iVar3 + 0x20) = 0;
    *(undefined4 *)(iVar3 + 0x1c) = 0;
  }
  return;
}


