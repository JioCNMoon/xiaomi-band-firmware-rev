//  @ 0xc34b388  (thumb)

undefined4 FUN_0c34b388(void)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  int in_r3;
  int unaff_r4;
  int unaff_r5;
  int *piVar5;
  uint uVar6;
  undefined8 uVar7;
  undefined4 *in_stack_00000004;
  undefined4 uStack_1c;
  
  uVar1 = *(undefined2 *)
           ((uint)*(ushort *)((uint)*(ushort *)(unaff_r5 + in_r3) + unaff_r4) + unaff_r5);
  uVar7 = FUN_0c34a950();
  iVar2 = (int)uVar7;
  if (iVar2 == 0) {
    uVar4 = 0x2c7057ce;
  }
  else {
    piVar5 = (int *)*in_stack_00000004;
    uVar6 = in_stack_00000004[1];
    uVar7 = func_0x0c1520f8(uVar1,(int)((ulonglong)uVar7 >> 0x20),piVar5,uVar6,0x2c6549c4);
    iVar3 = func_0x0c35ca36(uVar1,&uStack_1c,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
    if (iVar3 != 0) {
      *(undefined4 *)(iVar2 + 8) = 3;
      func_0x0c35e5e0(1,0x2c705bcd,0x2c705bb9,0xa3,uStack_1c);
      if (((pcRam200d2f90 != (code *)0x0) && (*(int *)(iVar2 + 0x20) != 0)) &&
         (iVar3 = (*pcRam200d2f90)(*(int *)(iVar2 + 0x20),uStack_1c,&UNK_0c3ccaf9), iVar3 == 0)) {
        if (0xfffffff4 < uVar6) {
          *piVar5 = *piVar5 + 1;
        }
        *(int **)(iVar2 + 0x10) = piVar5;
        *(uint *)(iVar2 + 0x14) = uVar6;
        return 1;
      }
      func_0x0c35e5e0(3,0x2c70582f,0x2c705bb9,0xa5,0xa5);
      return 0;
    }
    func_0x0c35e5e0(3,0x2c70582f,0x2c705bb9,0x9e,0x9e);
    uVar4 = 0x2c70b2ce;
  }
  uVar4 = func_0x0c14da0e(uVar1,uVar4);
  return uVar4;
}


