//  @ 0xc21f2be  (thumb)

void FUN_0c21f2be(int param_1,int param_2)

{
  code *pcVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int *piVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  if (param_1 == 0) {
    iVar6 = 0;
  }
  else {
    iVar6 = *(int *)(param_1 + 4);
  }
  if (param_2 != 0) {
    iVar2 = func_0x0c1c08d0(param_1);
    iVar3 = func_0x0c1c08d0(param_2);
    iVar7 = *(int *)(param_2 + 4);
    func_0x0c1c0ad4(iVar7,0x26,param_2);
    func_0x0c1c0ad4(iVar6,0x26,param_1);
    *(int *)(**(int **)(iVar6 + 8) + iVar2 * 4) = param_2;
    *(int *)(param_2 + 4) = iVar6;
    *(int *)(**(int **)(iVar7 + 8) + iVar3 * 4) = param_1;
    *(int *)(param_1 + 4) = iVar7;
    func_0x0c1c0ad4(iVar6,0x24,param_2);
    func_0x0c1c0ad4(iVar6,0x25,param_2);
    func_0x0c1c0ad4(iVar7,0x24,param_1);
    func_0x0c1c0ad4(iVar7,0x25,param_1);
    func_0x0c1bb38a(iVar6);
    if (iVar7 != iVar6) {
      func_0x0c1bb38a(iVar7);
    }
    piVar4 = (int *)func_0x0c47485a(*(undefined4 *)(param_1 + 8));
    piVar5 = (int *)func_0x0c47485a(*(undefined4 *)(param_2 + 8));
    if ((piVar4 == piVar5) && (piVar4 != (int *)0x0)) {
      for (piVar5 = (int *)piVar4[1]; piVar5 != (int *)0x0;
          piVar5 = *(int **)((int)piVar5 + *piVar4 + 4)) {
        if (param_1 == *piVar5) {
          *piVar5 = param_2;
        }
        else if (param_2 == *piVar5) {
          *piVar5 = param_1;
        }
      }
      if ((param_1 == *(int *)piVar4[3]) ||
         (bVar8 = param_2 == *(int *)piVar4[3], param_2 = param_1, bVar8)) {
        func_0x0c1bb78e(param_2);
      }
    }
    return;
  }
  iVar2 = func_0x0c1c08d0(param_1);
  func_0x0c1c08d0(0);
  func_0x0c1c0ad4(0,0x26,0);
  func_0x0c1c0ad4(iVar6,0x26,param_1);
  *(undefined4 *)(**(int **)(iVar6 + 8) + iVar2 * 4) = 0;
                    /* WARNING: Does not return */
  pcVar1 = (code *)software_udf(0xff,0xc21f3c6);
  iRam00000004 = iVar6;
  (*pcVar1)();
}


