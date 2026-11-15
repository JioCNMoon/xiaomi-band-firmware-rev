//  @ 0xc35630c  (thumb)

undefined8 FUN_0c35630c(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *in_stack_00000004;
  undefined *puVar4;
  undefined4 uVar5;
  
  uVar5 = 0xc356380;
  puVar4 = &UNK_0c3566e8;
  if (1 < in_stack_00000004[1] - 2) {
    iVar1 = func_0x0c15235c(param_1,uRam200d59b8,*in_stack_00000004,in_stack_00000004[1],
                            uRam200d59b8);
    if (iVar1 == 0) {
      uVar5 = 1;
      uVar3 = 1;
      goto LAB_0c35633a;
    }
    iVar2 = func_0x0c09996e(iVar1 + 8);
    if (iVar2 != 0) {
      func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a52a,0x107,0x2c70a59a,0x2c70a53f,0x2c5e8ede,0x2c70a3b9,
                      puVar4,uVar5);
      iVar2 = func_0x0c064b8a(0x2c70a15d,0x107,0);
    }
    if (*(int *)(iVar1 + 0x74) == -1) {
      *(int *)(*(int *)(iVar1 + 0x70) + 0x28) = iVar2;
    }
    FUN_0c353038(iVar1);
    if (*(int *)(iVar1 + 100) != 1) {
      *(undefined4 *)(iVar1 + 100) = 1;
      func_0x0c0961e8(iVar1 + 8,&UNK_0c3d5cbd);
    }
  }
  uVar5 = 0;
  uVar3 = 3;
LAB_0c35633a:
  return CONCAT44(uVar3,uVar5);
}


