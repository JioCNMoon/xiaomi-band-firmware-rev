//  @ 0xc3449b0  (thumb)

undefined4 FUN_0c3449b0(int param_1,undefined4 param_2)

{
  undefined2 uVar1;
  int iVar2;
  int iVar3;
  undefined2 *puVar4;
  uint uVar5;
  int iVar6;
  undefined2 *unaff_r5;
  int unaff_r6;
  ulonglong uVar7;
  
  if (param_1 == 0) {
    iVar2 = FUN_0c3413d0(3);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c700268);
    }
  }
  else {
    if (unaff_r5 == (undefined2 *)0x0) {
      uVar5 = 1;
    }
    else {
      iVar2 = func_0x0c071170(0x28);
      iVar3 = func_0x0c323db8(param_1 + 0xc);
      *(undefined2 *)(iVar2 + 0x20) = 0;
      uVar1 = *unaff_r5;
      puVar4 = (undefined2 *)func_0x0c30e954(unaff_r6 + 4);
      *puVar4 = uVar1;
      puVar4[1] = (short)unaff_r6;
      *(undefined2 **)(iVar2 + 0x24) = puVar4;
      iVar6 = *(int *)(unaff_r5 + 0xc);
      if (unaff_r6 != 0) {
        func_0x0c4349f0(puVar4 + 2);
      }
      *(int *)(iVar3 + 0xc) = iVar2;
      func_0x0c4349f0(iVar2);
      uVar7 = func_0x0c323e7c((uint)(iVar6 << 0x1d) >> 0x1f,&UNK_0c3ad475,iVar3);
      param_2 = (undefined4)(uVar7 >> 0x20);
      uVar5 = (uint)uVar7 & 0xff;
      if ((uVar7 & 0xff) == 0) {
        return 0;
      }
    }
    iVar2 = FUN_0c3413d0(3,param_2,uVar5);
    if (iVar2 != 0) {
      func_0x0c06b0e8(3,0x2c700287);
    }
  }
  return 0xffffffff;
}


