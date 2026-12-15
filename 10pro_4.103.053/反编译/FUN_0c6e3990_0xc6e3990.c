// FUN_0c6e3990 @ 0xc6e3990  (thumb)

int FUN_0c6e3990(int param_1,int param_2,int param_3)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  int iStack_70;
  undefined2 auStack_6c [26];
  int iStack_38;
  
  if ((((param_1 != 0) && (param_2 != 0)) && (0 < param_3)) && (iRam201098d8 != 0)) {
    iVar1 = FUN_0c6e2aa0(param_1,auStack_6c);
    if (iVar1 != 0) {
      func_0x0c596e18(auStack_6c,0,0x44);
      FUN_0ca4ecfc(auStack_6c,param_1,0x32);
    }
    if (iStack_38 + param_3 < 6) {
      iStack_70 = 0;
      if ((((iRam201098d8 != 0) &&
           (iVar1 = FUN_0c913564(iRam201098d8,param_1,&iStack_70), iVar1 == 0)) &&
          (iVar1 = iStack_70, iStack_70 != 0)) || (iVar1 = FUN_0c6e345c(param_1), iVar1 != 0)) {
        iVar5 = 0;
        iVar6 = param_2;
        do {
          uVar2 = (uint)*(byte *)(iVar6 + 1);
          uVar3 = (uint)*(byte *)(param_2 + iVar5 * 8);
          FUN_0ca4ef40(6,0,0x2cc738e8,0x2cc6f468,0x2cdd3c24,param_1,uVar3,uVar2);
          iVar4 = iStack_38;
          uVar7 = FUN_0c6e3314(*(undefined1 *)(param_2 + iVar5 * 8),*(undefined1 *)(iVar6 + 1),
                               param_1);
          *(undefined8 *)(iVar1 + iVar4 * 8) = uVar7;
          iVar4 = iStack_38 + 1;
          auStack_6c[iStack_38 + 0x1c] = *(undefined2 *)(param_2 + iVar5 * 8);
          iVar5 = iVar5 + 1;
          iVar6 = iVar6 + 8;
          iStack_38 = iVar4;
        } while (param_3 != iVar5);
        iVar1 = FUN_0c6e2a78(param_1,auStack_6c);
        if (iVar1 == 0) {
          return 0;
        }
        FUN_0ca4ef40(3,0,0x2cc73914,0x2cc6f468,0x2cdd3c24,iVar1,uVar3,uVar2);
        FUN_0c9ef2d8(3,0,0x393939f5,0x2cdd3c0c,0x2cc73950);
        return iVar1;
      }
    }
    else {
      FUN_0ca4ef40(3,0,0x2cc738a8,0x2cc6f468,0x2cdd3c24,param_1);
      FUN_0c9ef2d8(3,0,0x393939f5,0x2cdd3c18,0x2cc738d8);
    }
  }
  return -1;
}


