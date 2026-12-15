// FUN_0c54b0fc @ 0xc54b0fc  (thumb)

undefined4 FUN_0c54b0fc(undefined4 param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  int iStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined1 auStack_70 [68];
  
  FUN_0ca46938(auStack_70,0x40,0x2cc2e74c,0x2cc7861c);
  lVar11 = FUN_0ca4fa14(0);
  uVar1 = FUN_0c20010c();
  uVar2 = FUN_0c2000e8();
  uVar3 = FUN_0c200090(0x2cc39684);
  FUN_0c1ff860(uVar2,uVar3);
  uVar3 = FUN_0c200090(0x2cc2e760);
  FUN_0c1ff860(uVar2,uVar3);
  FUN_0c1ff898(uVar1,0x2cc2e764,uVar2);
  uVar2 = FUN_0ca9d3b0((int)lVar11,(int)((ulonglong)lVar11 >> 0x20));
  FUN_0c1ffaf8(uVar2,uVar1,0x2cc2e768);
  FUN_0c1ffbe0(uVar1,0x2cbef4a4,auStack_70);
  FUN_0c1ffbe0(uVar1,0x2cc2e770,0x2cc2e76c);
  uVar3 = FUN_0ca9d3b0((int)(lVar11 + 3000),(int)((ulonglong)(lVar11 + 3000) >> 0x20));
  FUN_0c1ffaf8(uVar3,uVar1,0x2cbbe1a8);
  FUN_0c1ffaf8(uVar2,uVar1,0x2cc2e774);
  FUN_0c1ffbe0(uVar1,0x2cc2e7a0,0x2cc2e778);
  uVar2 = FUN_0c1ff70c(uVar1);
  uVar3 = func_0x0c5975d8(0x2cc2e7a4);
  uVar4 = func_0x0c5975d8(uVar2);
  iStack_80 = 0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  iVar5 = FUN_0c54b030(0x2cc2e7a4,uVar3,&uStack_7c,&iStack_80);
  if (iVar5 < 0) {
    FUN_0ca4ef40(3,0,0x2cc2e7c0,0x2cdbc0a0,0x8f);
    goto LAB_0c54b33e;
  }
  iVar5 = FUN_0c54b030(uVar2,uVar4,&uStack_78,&iStack_80);
  uVar3 = uStack_7c;
  if (iVar5 < 0) {
    FUN_0ca4ef40(3,0,0x2cc2e7ec,0x2cdbc0a0,0x96);
    FUN_0ca57f88(uVar3);
    goto LAB_0c54b33e;
  }
  iVar5 = FUN_0ca58054(0x400);
  uVar4 = uStack_78;
  if (iVar5 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2e818,0x2cdbc0a0,0x9c);
    FUN_0ca57f88(uVar4);
    FUN_0ca57f88(uVar3);
    goto LAB_0c54b33e;
  }
  iVar10 = iVar5 + 0x200;
  FUN_0ca46938(iVar10,0x200,0x2cc2e844,uVar3,uStack_78);
  uVar6 = func_0x0c5975d8(iVar10);
  iVar7 = FUN_0ca83188(0x2cc140ac);
  if (iVar7 == 0) {
LAB_0c54b3ac:
    FUN_0ca4ef40(3,0,0x2cc2e84c,0x2cdbc0a0,0xa4);
  }
  else {
    uVar8 = FUN_0ca83168();
    uVar9 = func_0x0c5975d8(0x2cbc55d8);
    iVar12 = iVar5;
    iVar7 = FUN_0ca83718(iVar7,0x2cbc55d8,uVar9,iVar10,uVar6,iVar5);
    if (iVar7 != 0) {
      iVar12 = iVar7;
      FUN_0ca4ef40(3,0,0x2cc2e878,0x2cdbc088,0x7a,iVar7);
      if (iVar7 < 0) goto LAB_0c54b3ac;
    }
    iVar7 = FUN_0c54b030(iVar5,uVar8,&uStack_74,&iStack_80);
    if (-1 < iVar7) {
      iVar7 = func_0x0c5975d8(uVar3);
      iVar10 = func_0x0c5975d8(uVar4);
      uVar6 = uStack_74;
      iStack_80 = func_0x0c5975d8(uStack_74);
      iStack_80 = iStack_80 + iVar7 + iVar10 + 3;
      uVar8 = FUN_0ca58054();
      FUN_0ca468b8(uVar8,0x2cc2e8c0,uVar3,uVar4,uVar6);
      FUN_0ca57f88(uVar6);
      FUN_0ca57f88(iVar5);
      FUN_0ca57f88(uVar4);
      FUN_0ca57f88(uVar3);
      FUN_0c200308(uVar2);
      FUN_0c1feff0(uVar1);
      uVar1 = FUN_0c20010c();
      FUN_0c1ffbe0(uVar1,0x2cbe3dc8,uVar8);
      FUN_0c1ffbe0(uVar1,0x2cbe4b54,param_1);
      uVar2 = FUN_0c1ff70c(uVar1);
      FUN_0ca57f88(uVar8);
      FUN_0c1feff0(uVar1);
      return uVar2;
    }
    FUN_0ca4ef40(3,0,0x2cc2e898,0x2cdbc0a0,0xaa,iVar12);
  }
  FUN_0ca57f88(iVar5);
  FUN_0ca57f88(uVar4);
  FUN_0ca57f88(uVar3);
LAB_0c54b33e:
  FUN_0ca4ef40(3,0,0x2cc2e8cc,0x2cdbc0b8,0xd7);
  FUN_0c200308(uVar2);
  FUN_0c1feff0(uVar1);
  FUN_0ca4ef40(3,0,0x2cc2e8f8,0x2cdbc0d4,0x1b7);
  return 0;
}


