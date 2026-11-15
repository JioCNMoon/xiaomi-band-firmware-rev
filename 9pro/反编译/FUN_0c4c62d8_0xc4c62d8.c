//  @ 0xc4c62d8  (thumb)

undefined4
FUN_0c4c62d8(undefined4 param_1,int *param_2,undefined4 param_3,int *param_4,undefined4 *param_5)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  
  if (((param_2 != (int *)0x0) && (param_4 != (int *)0x0)) && (param_5 != (undefined4 *)0x0)) {
    if ((*param_2 == 0) || (iVar2 = *param_4, iVar2 == 0)) {
      *param_5 = 0;
    }
    else {
      uVar3 = func_0x0c485fe4();
      uVar4 = func_0x0c485fe4(iVar2);
      uVar1 = func_0x0c48632c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                              (int)((ulonglong)uVar4 >> 0x20),param_4);
      uVar3 = func_0x0c48f1e8(uVar1);
      uVar4 = func_0x0c485fe4(param_1);
      uVar5 = func_0x0c485fe4(param_3);
      uVar1 = func_0x0c48632c((int)uVar4,(int)((ulonglong)uVar4 >> 0x20),(int)uVar5,
                              (int)((ulonglong)uVar5 >> 0x20));
      uVar4 = func_0x0c48f1e8(uVar1);
      func_0x0c48632c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),(int)uVar4,
                      (int)((ulonglong)uVar4 >> 0x20));
      uVar1 = func_0x0c4866c8();
      *param_5 = uVar1;
    }
    return 0;
  }
  return 4;
}


