// FUN_0c51acac @ 0xc51acac  (thumb)

bool FUN_0c51acac(undefined4 param_1,undefined4 param_2,int param_3)

{
  uint uVar1;
  int iVar2;
  bool bVar3;
  uint uVar4;
  undefined1 auStack_4c [20];
  undefined4 uStack_38;
  uint uStack_34;
  int iStack_30;
  
  FUN_0c4d7984(auStack_4c);
  uVar1 = func_0x0c5975d8(param_1);
  if (uVar1 < 0xb) {
    uStack_38 = CONCAT31(uStack_38._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_38 + 1;
    if (uVar1 == 0) goto LAB_0c51acd6;
  }
  else {
    uVar4 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c9c1e5c(uVar4);
    uStack_38 = uVar4 | 1;
    uStack_34 = uVar1;
    iStack_30 = iVar2;
  }
  iVar2 = func_0x0c595e30(iVar2,param_1,uVar1);
LAB_0c51acd6:
  *(undefined1 *)(iVar2 + uVar1) = 0;
  iVar2 = FUN_0c4d8208(auStack_4c,&uStack_38);
  if ((int)(uStack_38 << 0x1f) < 0) {
    FUN_0c9c1eac(iStack_30,uStack_38 & 0xfffffffe);
  }
  if (iVar2 == 0) {
    bVar3 = false;
  }
  else {
    bVar3 = param_3 < *(int *)(iVar2 + 0x10);
    if (bVar3) {
      iStack_30 = *(int *)(*(int *)(iVar2 + 0x14) + param_3 * 4);
      uStack_38 = 1;
      FUN_0c4f2f6c(param_2,&uStack_38);
    }
    FUN_0c4d7b80(auStack_4c,iVar2);
  }
  FUN_0c4d79a0(auStack_4c);
  return bVar3;
}


