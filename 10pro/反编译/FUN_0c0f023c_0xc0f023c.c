// FUN_0c0f023c @ 0xc0f023c  (FUN_0c3a2658)

int FUN_0c0f023c(int param_1,int *param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int unaff_r5;
  undefined4 in_cr2;
  undefined8 uVar4;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int *piStack_48;
  undefined1 *puStack_44;
  undefined1 auStack_38 [4];
  int iStack_34;
  int iStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  int iStack_20;
  undefined1 uStack_1c;
  
  if ((param_1 == 0) && (param_2 == (int *)0x0)) {
    piVar3 = param_2;
    func_0x0c124180(0x2cb255bc,0x45,0);
LAB_0c0f02d0:
    uVar4 = func_0x0c124180(0x2cb255bc,0x62);
    coprocessor_storelong(0xc,in_cr2,(int)uVar4 + -0x32c);
    auStack_38[unaff_r5] = (char)uVar4;
    *(char *)((int)param_2 + param_4) = (char)param_1;
    auStack_38[(int)param_2] = (char)param_1;
    iStack_50 = param_1;
    iStack_4c = unaff_r5;
    piStack_48 = param_2;
    puStack_44 = auStack_38;
    func_0x0c0fa00c();
    iVar2 = func_0x0c0fa908((int)uVar4,piVar3,&iStack_54);
    if (-1 < iVar2) {
      *(int *)(iStack_54 + 0x10) = (int)((ulonglong)uVar4 >> 0x20);
      *(ushort *)(iStack_54 + 0xe) = *(ushort *)(iStack_54 + 0xe) & 0xfff0 | 7;
      *(int *)(iStack_54 + 0x18) = param_4;
      func_0x0c0fa02c();
      return 0;
    }
    func_0x0c0fa02c();
    return iVar2;
  }
  iStack_30 = 0;
  uStack_2c = 0;
  uStack_28 = 0;
  uStack_24 = 0;
  iStack_20 = 0;
  uStack_1c = 0;
  iStack_34 = param_1;
  iVar1 = func_0x0c0fa06c(&iStack_34);
  iVar2 = iStack_30;
  if (iVar1 < 0) {
    func_0x0c130d20(3,0x2cb254f4,0x2ccbed40,param_1);
    iVar2 = -2;
  }
  else {
    if ((*(ushort *)(iStack_30 + 0xe) & 0xf) == 7) {
      piVar3 = *(int **)(iStack_30 + 0x10);
      param_4 = 7;
      unaff_r5 = iStack_30;
      if (piVar3 != (int *)0x0) {
        *param_2 = iStack_30;
        if (iStack_20 != 0) {
          func_0x0c138ff8();
        }
        return 0;
      }
      goto LAB_0c0f02d0;
    }
    func_0x0c130d20(3,0x2cb255e8,0x2ccbed40,param_1);
    func_0x0c0fa7e4(iVar2);
    iVar2 = -0xf;
  }
  if (iStack_20 == 0) {
    return iVar2;
  }
  func_0x0c138ff8();
  return iVar2;
}


