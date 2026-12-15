// FUN_0c4e2a44 @ 0xc4e2a44  (thumb)

void FUN_0c4e2a44(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5,undefined4 param_6)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_2c + 1;
    if (uVar1 == 0) goto LAB_0c4e2a66;
  }
  else {
    uVar3 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c9c1e5c(uVar3);
    uStack_2c = uVar3 | 1;
    uStack_28 = uVar1;
    iStack_24 = iVar2;
  }
  iVar2 = func_0x0c595e30(iVar2,param_2,uVar1);
LAB_0c4e2a66:
  *(undefined1 *)(iVar2 + uVar1) = 0;
  FUN_0c4e25d0(param_1,&uStack_2c);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
  }
  FUN_0c4c1778(param_3,param_2);
  FUN_0c4c1b5c(param_3,0x2cc21a8c,param_5,param_6,0x2cc21a8c);
  return;
}


