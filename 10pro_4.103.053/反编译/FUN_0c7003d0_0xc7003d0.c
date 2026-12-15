// FUN_0c7003d0 @ 0xc7003d0  (thumb)

void FUN_0c7003d0(undefined4 param_1,undefined4 param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uStack_50;
  uint *puStack_4c;
  uint uStack_44;
  undefined4 uStack_40;
  int iStack_3c;
  int iStack_38;
  int iStack_34;
  int iStack_30;
  int iStack_2c;
  
  uStack_50 = param_1;
  func_0x0c595c78();
  func_0x0c597190(param_1,&iStack_38);
  uVar2 = func_0x0c5975d8(param_2);
  iVar3 = func_0x0c596100(param_1,0,0x5a);
  iVar7 = (iStack_2c - iStack_34) + 1;
  iStack_3c = iVar3;
  iVar4 = func_0x0c596100(param_1,0,0x5c);
  iStack_3c = iVar4;
  iVar5 = func_0x0c596100(param_1,0,0x5b);
  uStack_44 = 0;
  uStack_40 = 0;
  iStack_3c = 0;
  iVar4 = *(int *)(iVar3 + 0xc) + iVar4;
  iVar6 = iVar7 / iVar4;
  if (*(int *)(iVar3 + 0xc) < iVar7 - iVar4 * iVar6) {
    iVar6 = iVar6 + 1;
  }
  iVar6 = ((iStack_30 - iStack_38) + 1) * iVar6;
  if (iVar6 < 1) {
    puStack_4c = &uStack_44;
LAB_0c7004d8:
    func_0x0c596090(param_2,&uStack_40,&iStack_3c,puStack_4c);
  }
  else {
    puStack_4c = &uStack_44;
    do {
      func_0x0c596090(param_2,&uStack_40,&iStack_3c,puStack_4c);
      iVar4 = func_0x0c595fb0(iVar3,uStack_40,iStack_3c);
      iVar6 = iVar6 - (iVar4 + iVar5);
      if (iVar6 < 1) {
        if (uStack_44 <= uVar2) goto LAB_0c7004d8;
        break;
      }
    } while (uStack_44 <= uVar2);
  }
  if ((uStack_44 < uVar2 - 1) && (uVar2 != 0)) {
    iVar3 = -(uStack_44 + 8 & 0xfffffff8);
    func_0x0c595e30((int)&uStack_50 + iVar3,param_2);
    uVar1 = uStack_50;
    *(undefined1 *)((int)&uStack_50 + uStack_44 + iVar3) = 0;
    func_0x0c595c20(uVar1,(int)&uStack_50 + iVar3);
    return;
  }
  func_0x0c595c20(uStack_50,param_2);
  return;
}


