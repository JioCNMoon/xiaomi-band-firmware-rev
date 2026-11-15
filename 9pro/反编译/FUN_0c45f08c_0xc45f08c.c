//  @ 0xc45f08c  (thumb)

undefined4 FUN_0c45f08c(int param_1,char *param_2)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  
  if (param_1 == 0) {
    uVar1 = 0x16;
  }
  else {
    if ((param_2 == (char *)0x0) || (*param_2 == '\0')) {
      uVar1 = func_0x0c03e2a0(param_1);
      return uVar1;
    }
    func_0x0c03bacc();
    iVar6 = *(int *)(iRam200b11d0 + 8);
    if (iVar6 != 0) goto LAB_0c45f0c6;
    uVar1 = 0x71;
    while( true ) {
      func_0x0c064b8a(0x2c77ec77,uVar1,0);
LAB_0c45f0c6:
      if ((*(int *)(iVar6 + 0x48) != 0) && (iVar2 = func_0x0c03b1c8(iVar6,param_1), -1 < iVar2)) {
        func_0x0c03b3b0(iVar6);
      }
      if (*(int *)(iVar6 + 0x4c) != 0x7fffffff) break;
      uVar1 = 0x8b;
    }
    iVar2 = func_0x0c434888(param_1);
    iVar3 = func_0x0c434888(param_2);
    iVar3 = iVar2 + iVar3 + 2;
    iVar2 = func_0x0c03b304(iVar6,iVar3);
    if (iVar2 != 0) {
      if (*(int *)(iVar6 + 0x48) == 0) {
        iVar4 = func_0x0c03b304(iVar6,8);
        if (iVar4 != 0) {
          iVar7 = 0;
          goto LAB_0c45f14a;
        }
      }
      else {
        iVar7 = *(int *)(iVar6 + 0x4c);
        iVar4 = func_0x0c03b33c(iVar6,*(int *)(iVar6 + 0x48),(iVar7 + 2) * 4);
        if (iVar4 != 0) {
LAB_0c45f14a:
          *(int *)(iVar4 + iVar7 * 4) = iVar2;
          *(undefined4 *)(iVar4 + iVar7 * 4 + 4) = 0;
          *(int *)(iVar6 + 0x48) = iVar4;
          *(int *)(iVar6 + 0x4c) = iVar7 + 1;
          func_0x0c068350(iVar2,iVar3,0x2c656337,param_1,param_2);
          func_0x0c03b900();
          return 0;
        }
      }
      func_0x0c03b378(iVar6,iVar2);
    }
    func_0x0c03b900();
    uVar1 = 0xc;
  }
  puVar5 = (undefined4 *)func_0x0c064120();
  *puVar5 = uVar1;
  return 0xffffffff;
}


