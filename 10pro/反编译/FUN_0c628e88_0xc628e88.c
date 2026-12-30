// FUN_0c628e88 @ 0xc628e88  (thumb)

undefined4 FUN_0c628e88(undefined4 param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  bool bVar11;
  longlong lVar12;
  undefined8 uVar13;
  uint uStack_240;
  uint uStack_23c;
  undefined1 auStack_238 [532];
  
  uVar3 = FUN_0c60c2cc(param_1,1,&uStack_240);
  lVar12 = FUN_0c60c3e8(param_1,2);
  iVar6 = (int)((ulonglong)lVar12 >> 0x20);
  iVar8 = (int)lVar12;
  uVar4 = FUN_0c60c2f8(param_1,3,0x2cb31d9c,&uStack_23c);
  uVar2 = uStack_23c;
  uVar1 = uStack_240;
  if (iVar6 < (int)(uint)(iVar8 == 0)) {
    FUN_0c609e20(param_1,0x2cb31d9c);
  }
  else {
    uVar7 = uStack_240 + uStack_23c;
    if ((CARRY4(uStack_240,uStack_23c)) ||
       (uVar13 = FUN_0c67e758(0x7fffffff,0,iVar8,iVar6),
       (int)((ulonglong)uVar13 >> 0x20) < (int)(uint)((uint)uVar13 < uVar7))) {
      uVar3 = FUN_0c60b864(param_1,0x2cc06230);
      return uVar3;
    }
    iVar10 = uVar2 * (int)(lVar12 + -1) + iVar8 * uVar1;
    iVar5 = FUN_0c60c630(param_1,auStack_238,iVar10);
    iVar8 = iVar8 + -1;
    iVar9 = (int)((ulonglong)(lVar12 + -1) >> 0x20);
    if (iVar8 != 0 || iVar6 != 0) {
      do {
        while( true ) {
          iVar5 = func_0x0c4c8db0(iVar5,uVar3,uStack_240);
          iVar5 = iVar5 + uStack_240;
          if (uStack_23c == 0) break;
          iVar5 = func_0x0c4c8db0(iVar5,uVar4,uStack_23c);
          bVar11 = iVar8 == 0;
          iVar8 = iVar8 + -1;
          iVar9 = iVar9 - (uint)bVar11;
          iVar5 = iVar5 + uStack_23c;
          if (iVar8 == 0 && iVar9 == 0) goto LAB_0c628f60;
        }
        bVar11 = iVar8 == 0;
        iVar8 = iVar8 + -1;
        iVar9 = iVar9 - (uint)bVar11;
      } while (iVar8 != 0 || iVar9 != 0);
    }
LAB_0c628f60:
    func_0x0c4c8db0(iVar5,uVar3,uStack_240);
    FUN_0c60c584(auStack_238,iVar10);
  }
  return 1;
}


