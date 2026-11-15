//  @ 0xc42dac0  (thumb)

int FUN_0c42dac0(undefined4 param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined1 auStack_80 [24];
  int iStack_68;
  
  iVar1 = func_0x0c2fe30c(param_1,0x401);
  if (iVar1 < 0) {
    return 0;
  }
  func_0x0c4349c0(auStack_80,0,0x60);
  iVar2 = func_0x0c2fe038(iVar1,auStack_80);
  if (iVar2 < 0) {
LAB_0c42db0c:
    if (iVar1 == 0) {
      return 0;
    }
    iVar2 = 0;
  }
  else {
    iVar2 = func_0x0c071170(iStack_68 + 1);
    if (iVar2 == 0) {
      func_0x0c06b0e8(3,0x2c6b2209,0x2c6bf31a,0x2c76d9c8,iStack_68);
      goto LAB_0c42db0c;
    }
    *(undefined1 *)(iVar2 + iStack_68) = 0;
    iVar3 = func_0x0c2ff458(iVar1,iVar2,iStack_68);
    if (iVar3 == iStack_68) {
      *param_2 = iVar3;
      func_0x0c2fdba4(iVar1);
      return iVar2;
    }
    func_0x0c06b0e8(3,0x2c76c3d1,0x2c6bf31a,0x2c76d9c8,param_1);
    if (iVar1 == 0) goto LAB_0c42db42;
  }
  func_0x0c2fdba4(iVar1);
  if (iVar2 == 0) {
    return 0;
  }
LAB_0c42db42:
  func_0x0c070790(iVar2);
  return 0;
}


