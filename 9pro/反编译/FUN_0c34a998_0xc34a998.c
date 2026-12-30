// FUN_0c34a998 @ 0xc34a998  (thumb)

undefined4 FUN_0c34a998(undefined4 param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  undefined4 *in_stack_00000004;
  
  iVar1 = FUN_0c34a950();
  if (iVar1 == 0) {
    uVar2 = FUN_0c14da0e(param_1,0x2c7057ce);
  }
  else {
    piVar4 = (int *)*in_stack_00000004;
    uVar5 = in_stack_00000004[1];
    *(undefined4 *)(iVar1 + 8) = 2;
    FUN_0c35e5e0(1,0x2c7057fc,0x2c7057e8,0x8b);
    if (((pcRam200d2f94 == (code *)0x0) || (*(int *)(iVar1 + 0x20) == 0)) ||
       (iVar3 = (*pcRam200d2f94)(*(int *)(iVar1 + 0x20),&UNK_0c3ccaf9,iVar1), iVar3 != 0)) {
      FUN_0c35e5e0(3,0x2c70582f,0x2c7057e8,0x8d,0x8d);
      uVar2 = 0;
    }
    else {
      uVar2 = 1;
      if (0xfffffff4 < uVar5) {
        *piVar4 = *piVar4 + 1;
      }
      *(int **)(iVar1 + 0x10) = piVar4;
      *(uint *)(iVar1 + 0x14) = uVar5;
    }
  }
  return uVar2;
}


