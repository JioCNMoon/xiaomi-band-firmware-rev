// pullDownRefreshing @ 0xc34b398  (thumb)

undefined4 pullDownRefreshing(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  uint uVar5;
  undefined8 uVar6;
  undefined4 *in_stack_00000004;
  undefined4 uStack_1c;
  
  uVar6 = FUN_0c34a950();
  iVar1 = (int)uVar6;
  if (iVar1 == 0) {
    uVar3 = 0x2c7057ce;
  }
  else {
    piVar4 = (int *)*in_stack_00000004;
    uVar5 = in_stack_00000004[1];
    uVar6 = func_0x0c1520f8(param_1,(int)((ulonglong)uVar6 >> 0x20),piVar4,uVar5,0x2c6549c4);
    iVar2 = func_0x0c35ca36(param_1,&uStack_1c,(int)uVar6,(int)((ulonglong)uVar6 >> 0x20));
    if (iVar2 != 0) {
      *(undefined4 *)(iVar1 + 8) = 3;
      func_0x0c35e5e0(1,0x2c705bcd,0x2c705bb9,0xa3,uStack_1c);
      if (((pcRam200d2f90 != (code *)0x0) && (*(int *)(iVar1 + 0x20) != 0)) &&
         (iVar2 = (*pcRam200d2f90)(*(int *)(iVar1 + 0x20),uStack_1c,&UNK_0c3ccaf9), iVar2 == 0)) {
        if (0xfffffff4 < uVar5) {
          *piVar4 = *piVar4 + 1;
        }
        *(int **)(iVar1 + 0x10) = piVar4;
        *(uint *)(iVar1 + 0x14) = uVar5;
        return 1;
      }
      func_0x0c35e5e0(3,0x2c70582f,0x2c705bb9,0xa5,0xa5);
      return 0;
    }
    func_0x0c35e5e0(3,0x2c70582f,0x2c705bb9,0x9e,0x9e);
    uVar3 = 0x2c70b2ce;
  }
  uVar3 = func_0x0c14da0e(param_1,uVar3);
  return uVar3;
}


