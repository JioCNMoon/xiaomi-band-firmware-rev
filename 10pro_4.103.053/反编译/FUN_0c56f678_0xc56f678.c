// FUN_0c56f678 @ 0xc56f678  (thumb)

undefined4 FUN_0c56f678(undefined4 param_1,undefined4 param_2,undefined4 *param_3)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_11c [4];
  int iStack_118;
  
  if ((int)param_3[3] < 0x19) {
    FUN_0ca4ef40(3,0,0x2cc320d4,0x2cc31fd8,param_2);
    return 0xffffffff;
  }
  FUN_0c56f548(auStack_11c);
  if (iStack_118 < 0) {
    FUN_0ca4ef40(3,0,0x2cc320ec,0x2cc31fd8,param_2);
  }
  else {
    iVar1 = FUN_0c56f4e4(auStack_11c,*param_3,param_3[3]);
    if (param_3[3] == iVar1) {
      uVar2 = FUN_0c56f5c0(auStack_11c);
      goto LAB_0c56f6ae;
    }
    FUN_0ca4ef40(3,0,0x2cc32104,0x2cc31fd8,iVar1,param_3[3],param_2);
    FUN_0c56f618(auStack_11c);
  }
  uVar2 = 0xffffffff;
LAB_0c56f6ae:
  FUN_0c56f34c(auStack_11c);
  return uVar2;
}


