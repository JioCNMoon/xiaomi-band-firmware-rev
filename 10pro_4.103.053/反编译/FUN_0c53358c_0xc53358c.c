// FUN_0c53358c @ 0xc53358c  (thumb)

undefined4 FUN_0c53358c(int param_1,uint param_2)

{
  uint uVar1;
  int iVar2;
  int *piVar3;
  code *pcVar4;
  uint uVar5;
  undefined4 uStack_2c;
  uint uStack_28;
  int iStack_24;
  
  piVar3 = *(int **)(param_1 + 0xf4);
  pcVar4 = *(code **)(*piVar3 + 0x10);
  if (param_2 == 0) {
    uStack_2c = param_2;
    (*pcVar4)(piVar3,&uStack_2c);
    goto joined_r0x0c533604;
  }
  uVar1 = func_0x0c5975d8(param_2);
  if (uVar1 < 0xb) {
    uStack_2c = CONCAT31(uStack_2c._1_3_,(char)(uVar1 << 1));
    iVar2 = (int)&uStack_2c + 1;
    if (uVar1 != 0) goto LAB_0c5335ea;
  }
  else {
    uVar5 = uVar1 + 0x10 & 0xfffffff0;
    iVar2 = FUN_0c9c1e5c(uVar5);
    uStack_2c = uVar5 | 1;
    uStack_28 = uVar1;
    iStack_24 = iVar2;
LAB_0c5335ea:
    iVar2 = func_0x0c595e30(iVar2,param_2,uVar1);
  }
  *(undefined1 *)(iVar2 + uVar1) = 0;
  (*pcVar4)(piVar3,&uStack_2c);
joined_r0x0c533604:
  if (-1 < (int)(uStack_2c << 0x1f)) {
    return 1;
  }
  FUN_0c9c1eac(iStack_24,uStack_2c & 0xfffffffe);
  return 1;
}


