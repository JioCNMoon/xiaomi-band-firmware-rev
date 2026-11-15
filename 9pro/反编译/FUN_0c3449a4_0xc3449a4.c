//  @ 0xc3449a4  (thumb)

undefined4 FUN_0c3449a4(undefined4 param_1,undefined4 param_2,undefined4 param_3,int param_4)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  undefined2 *puVar5;
  uint uVar6;
  int iVar7;
  undefined2 *unaff_r5;
  int unaff_r6;
  undefined8 uVar8;
  ulonglong uVar9;
  
  if (param_4 == 0) {
    uVar3 = 0xfffffffb;
  }
  else {
    uVar8 = FUN_0c344650();
    uVar3 = (undefined4)((ulonglong)uVar8 >> 0x20);
    if ((int)uVar8 == 0) {
      iVar2 = FUN_0c3413d0(3);
      if (iVar2 != 0) {
        func_0x0c06b0e8(3,0x2c700268);
      }
    }
    else {
      if (unaff_r5 == (undefined2 *)0x0) {
        uVar6 = 1;
      }
      else {
        iVar2 = func_0x0c071170(0x28);
        iVar4 = func_0x0c323db8((int)uVar8 + 0xc);
        *(undefined2 *)(iVar2 + 0x20) = 0;
        uVar1 = *unaff_r5;
        puVar5 = (undefined2 *)func_0x0c30e954(unaff_r6 + 4);
        *puVar5 = uVar1;
        puVar5[1] = (short)unaff_r6;
        *(undefined2 **)(iVar2 + 0x24) = puVar5;
        iVar7 = *(int *)(unaff_r5 + 0xc);
        if (unaff_r6 != 0) {
          func_0x0c4349f0(puVar5 + 2,param_3);
        }
        *(int *)(iVar4 + 0xc) = iVar2;
        func_0x0c4349f0(iVar2);
        uVar9 = func_0x0c323e7c((uint)(iVar7 << 0x1d) >> 0x1f,&UNK_0c3ad475,iVar4);
        uVar3 = (undefined4)(uVar9 >> 0x20);
        uVar6 = (uint)uVar9 & 0xff;
        if ((uVar9 & 0xff) == 0) {
          return 0;
        }
      }
      iVar2 = FUN_0c3413d0(3,uVar3,uVar6);
      if (iVar2 != 0) {
        func_0x0c06b0e8(3,0x2c700287);
      }
    }
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


