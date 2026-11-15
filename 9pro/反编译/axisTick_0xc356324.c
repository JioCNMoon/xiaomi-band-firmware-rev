// axisTick @ 0xc356324  (thumb)

undefined8 axisTick(undefined4 param_1)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 *in_stack_00000004;
  
  if (1 < in_stack_00000004[1] - 2) {
    iVar2 = func_0x0c15235c(param_1,uRam200d59b8,*in_stack_00000004,in_stack_00000004[1],
                            uRam200d59b8);
    if (iVar2 == 0) {
      uVar1 = 1;
      uVar4 = 1;
      goto LAB_0c35633a;
    }
    iVar3 = func_0x0c09996e(iVar2 + 8);
    if (iVar3 != 0) {
      func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a52a,0x107,0x2c70a59a,0x2c70a53f,0x2c5e8ede,0x2c70a3b9);
      iVar3 = func_0x0c064b8a(0x2c70a15d,0x107,0);
    }
    if (*(int *)(iVar2 + 0x74) == -1) {
      *(int *)(*(int *)(iVar2 + 0x70) + 0x28) = iVar3;
    }
    FUN_0c353038(iVar2);
    if (*(int *)(iVar2 + 100) != 1) {
      *(undefined4 *)(iVar2 + 100) = 1;
      func_0x0c0961e8(iVar2 + 8,&UNK_0c3d5cbd);
    }
  }
  uVar1 = 0;
  uVar4 = 3;
LAB_0c35633a:
  return CONCAT44(uVar4,uVar1);
}


