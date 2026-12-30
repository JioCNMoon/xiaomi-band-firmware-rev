// FUN_0c1943fc @ 0xc1943fc  (thumb)

int FUN_0c1943fc(undefined4 param_1,undefined1 *param_2,int param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,undefined4 param_7,undefined4 param_8,
                undefined4 param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 auStack_a0 [64];
  undefined1 auStack_60 [68];
  
  func_0x0c4c8980(auStack_60,0);
  if (param_2 == (undefined1 *)0x0) {
    if ((param_3 != 0) || (param_3 = FUN_0c194bfc(param_1), param_3 == 0)) {
      iVar1 = -0x5f80;
      goto LAB_0c19445a;
    }
    param_2 = auStack_60;
  }
  iVar1 = FUN_0c1950b0(param_1,param_2,param_3,param_4,param_5,auStack_a0);
  if (iVar1 == 0) {
    uVar2 = FUN_0c194bfc(param_1);
    iVar1 = FUN_0c1942c8(param_1,auStack_a0,uVar2,param_6,param_7,param_8,param_9);
  }
LAB_0c19445a:
  FUN_0c1996f0(auStack_a0,0x40);
  return iVar1;
}


