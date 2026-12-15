// FUN_0cb53628 @ 0xcb53628  (thumb)

int FUN_0cb53628(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,undefined4 param_6,short *param_7,short *param_8,short *param_9,
                undefined4 param_10)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_3c [8];
  undefined1 auStack_34 [8];
  undefined1 auStack_2c [20];
  
  func_0x0cbbb388(auStack_3c,param_1,6);
  func_0x0cbbb388(auStack_34,param_2,6);
  iVar1 = FUN_0cb53228(auStack_3c,param_8);
  if (iVar1 == 0) {
    iVar1 = 2;
  }
  else {
    iVar1 = 3;
  }
  iVar2 = FUN_0cb53228(auStack_34,param_10);
  if (iVar2 != 0) {
    iVar2 = iVar1;
  }
  FUN_0cb538bc(auStack_3c,param_4);
  FUN_0cb538bc(auStack_34,param_5);
  FUN_0cb53328(auStack_3c,auStack_34,auStack_2c);
  FUN_0cb530bc(auStack_2c,param_6);
  FUN_0cb535c2(auStack_3c,auStack_34,param_7);
  iVar1 = FUN_0cb583c4((int)*param_7);
  *param_9 = (short)(*param_8 * iVar1 >> 0xf) - (short)(*param_8 * iVar1 * 0x20000 >> 0x1f);
  return iVar2;
}


