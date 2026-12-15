// enqueue @ 0xc6a41f9  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 enqueue(undefined4 param_1,int param_2)

{
  int *piVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  
  piVar1 = _DAT_0c6a438c;
  iVar5 = *_DAT_0c6a438c;
  if (iVar5 == 0) {
    uVar2 = _DAT_0c6a439c;
  }
  else {
    if (*(int *)(iVar5 + 0x58) != 0) {
      if (param_2 < 0) {
        return 0;
      }
      if (*(int *)(iVar5 + 0x4c) < param_2) {
        return 0;
      }
      if (*(int *)(iVar5 + 0x48) == 3) {
        if (param_2 == 0) {
          uVar2 = func_0x0c5f6ed4();
          func_0x0c5f6f20(uVar2,0,*(undefined4 *)(*piVar1 + 4),0,0,0,1);
          func_0x0c5f7ad4(uVar2,1);
          func_0x0c5f7aa4(uVar2,1);
          uVar3 = func_0x0c5f7a38(uVar2);
          func_0x0c595e50(uVar3,_DAT_0c6a4398,7,0);
          return uVar2;
        }
        if (param_2 != 1) {
          return 0;
        }
        uVar2 = func_0x0c597170();
        uVar3 = func_0x0c909348(_DAT_0c6a4394);
        func_0x0c595d58(uVar2,uVar3,0);
      }
      else {
        if (param_2 != 0) {
          iVar5 = param_2 + -1;
          uVar2 = func_0x0c5f6ed4();
          func_0x0c5f6f20(uVar2,0,*(undefined4 *)(*piVar1 + iVar5 * 4 + 4),0,0,0,5);
          if ((*(char *)(*piVar1 + 0x50) != '\0') && (iVar5 != 0)) {
            uVar3 = func_0x0c5f77ac(uVar2);
            func_0x0c5973b8(uVar3,*(undefined4 *)(*piVar1 + param_2 * 4),
                            *(undefined4 *)(*piVar1 + param_2 * 4 + 0x1c));
          }
          uVar3 = func_0x0c5f7a38(uVar2);
          func_0x0c88e544(*(undefined4 *)*piVar1,uVar3);
          iVar4 = func_0x0c596428(*(undefined4 *)(*piVar1 + 0x58));
          func_0x0c88e5a8(uVar3,iVar5 == iVar4);
          func_0x0c595e50(uVar3,_DAT_0c6a4390,7,*(undefined4 *)(*piVar1 + 0x4c));
          func_0x0c5964b8(uVar3,4);
          return uVar2;
        }
        uVar2 = func_0x0c597170();
        uVar3 = func_0x0c909348(_DAT_0c6a4394);
        func_0x0c595d58(uVar2,uVar3,0);
      }
      func_0x0c5966a0(uVar2,0x666666,0);
      func_0x0c5964c0(uVar2,0x130);
      func_0x0c595c20(uVar2,*(undefined4 *)(*piVar1 + 0x40));
      return uVar2;
    }
    uVar2 = _DAT_0c6a43ac;
  }
  func_0x0ca4ef40(3,0,_DAT_0c6a43a8,_DAT_0c6a43a4,_DAT_0c6a43a0,uVar2);
  return 0;
}


