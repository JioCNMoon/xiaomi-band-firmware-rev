// FUN_0c988ccc @ 0xc988ccc  (thumb)

void FUN_0c988ccc(int param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iStack_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar9 = *(int *)(param_1 + 0x2dc);
  iVar5 = *(int *)(iVar9 + 0x9c);
  iVar1 = func_0x0ca011b0(iVar9);
  if (((iVar1 == 0x100) && (iStack_38 = func_0x0ca00e08(iVar9,0,0x6c), iStack_38 == 0x100)) &&
     (iStack_38 = func_0x0ca00e08(iVar9,0,0x6d), iStack_38 == 0x100)) {
    iVar8 = *(int *)(iVar9 + 0x1c);
    iVar6 = *(int *)(iVar9 + 0x20);
    iVar1 = func_0x0ca00e08(iVar9,0,0x30);
    iStack_38 = iVar1;
    iStack_38 = func_0x0ca00e08(iVar9,0,0x12);
    iVar8 = iVar8 + iVar1 + iStack_38;
    iVar1 = func_0x0ca00e08(iVar9,0,0x30);
    iStack_38 = iVar1;
    iStack_38 = func_0x0ca00e08(iVar9,0,0x10);
    iVar1 = iVar6 + iVar1 + iStack_38;
    uVar2 = *(uint *)(iVar5 + 0x25c);
    if (uVar2 != 0) {
      iVar6 = iVar5 + 0x23b;
      iVar3 = iVar5 + 0x23c;
      iVar7 = iVar5;
      if (*(char *)(iVar5 + 0x23c) == '\0') goto LAB_0c988da0;
      while (iVar4 = iVar6 + -0x23a, iVar6 = iVar3, (uint)(iVar4 - iVar5) < uVar2) {
        while( true ) {
          iVar7 = iVar7 + 0x10;
          iVar3 = iVar6 + 1;
          if (*(char *)(iVar6 + 1) != '\0') break;
LAB_0c988da0:
          iStack_38 = *(int *)(iVar7 + 0x3c);
          uStack_34 = *(undefined4 *)(iVar7 + 0x40);
          uStack_30 = *(undefined4 *)(iVar7 + 0x44);
          uStack_2c = *(undefined4 *)(iVar7 + 0x48);
          func_0x0ca011d8(&iStack_38,iVar8,iVar1);
          func_0x0ca00978(iVar9,&iStack_38);
          iVar4 = iVar6 + -0x23a;
          uVar2 = *(uint *)(iVar5 + 0x25c);
          iVar6 = iVar3;
          if (uVar2 <= (uint)(iVar4 - iVar5)) goto LAB_0c988d02;
        }
      }
    }
  }
  else {
    func_0x0ca01028(iVar9);
  }
LAB_0c988d02:
  func_0x0ca00698(param_1);
  return;
}


