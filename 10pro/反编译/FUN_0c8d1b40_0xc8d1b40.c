// FUN_0c8d1b40 @ 0xc8d1b40  (thumb)

void FUN_0c8d1b40(int param_1,undefined4 param_2,int *param_3,int param_4)

{
  uint uVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  *(undefined4 *)(param_4 + 0x48) = 0;
  if (param_1 != 0) {
    return;
  }
  if (*(int *)(param_3[0x95] + 0x44) == 0) {
    return;
  }
  (**(code **)(*param_3 + 0xdc))(param_3,0x16);
  uVar1 = func_0x0ca00c88(param_2);
  iVar3 = param_3[0x95];
  uVar5 = *(undefined4 *)(iVar3 + 0x44);
  if (uVar1 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_2c + 1;
    if (uVar1 == 0) goto LAB_0c8d1b82;
  }
  else {
    uVar4 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c689664(uVar4);
    uStack_2c = uVar4 | 1;
    uStack_28 = uVar1;
    iStack_24 = iVar2;
  }
  iVar2 = func_0x0ca01220(iVar2,param_2,uVar1);
  iVar3 = param_3[0x95];
LAB_0c8d1b82:
  *(undefined1 *)(iVar2 + uVar1) = 0;
  iVar3 = FUN_0c863cd0(uVar5,&uStack_2c,iVar3 + 0x40);
  if ((int)(uStack_2c << 0x1f) < 0) {
    FUN_0c688864(iStack_24,uStack_2c & 0xfffffffe);
  }
  if (iVar3 == 0) {
    FUN_0c863ca0(*(undefined4 *)(param_3[0x95] + 0x44));
  }
  else {
    FUN_0c8d13a0(param_3,0);
  }
  (**(code **)(*param_3 + 0x110))(param_3);
  return;
}


