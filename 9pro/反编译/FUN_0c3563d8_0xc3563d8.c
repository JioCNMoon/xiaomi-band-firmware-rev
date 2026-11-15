//  @ 0xc3563d8  (thumb)

longlong FUN_0c3563d8(undefined4 param_1,undefined4 param_2,undefined4 param_3,int *param_4)

{
  int *piVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int unaff_r7;
  undefined8 uVar5;
  
  uVar5 = CONCAT44(param_2,param_1);
  iVar4 = *param_4;
  if (iVar4 == 0) {
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a5ad,0x26);
    uVar5 = func_0x0c064b8a(0x2c70a626,0x26,0);
  }
  if (*(int *)(unaff_r7 + 0x10) < 2) {
    func_0x0c14da0e((int)uVar5,0x2c70a632);
    uVar3 = 6;
    goto LAB_0c356412;
  }
  piVar1 = (int *)func_0x0c15235c((int)uVar5,(int)((ulonglong)uVar5 >> 0x20),
                                  *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 8),
                                  *(undefined4 *)(*(int *)(unaff_r7 + 0x14) + 0xc));
  if (piVar1 == (int *)0x0) {
    func_0x0c35e5e0(2,0x2c70a659,0x2c70a5ad,0x2e);
    piVar1 = *(int **)(*(int *)(iVar4 + 4) + 0x100);
    if (piVar1 != (int *)0x0) goto LAB_0c35643c;
  }
  else {
LAB_0c35643c:
    iVar2 = (**(code **)(*piVar1 + 0x54))(piVar1);
    if (iVar2 == 0) {
      (**(code **)(*piVar1 + 0x58))(piVar1);
      func_0x0c372554(iVar4,4,piVar1);
    }
    else {
      (**(code **)(*piVar1 + 0x34))(piVar1);
      func_0x0c35e5e0(2,0x2c70a6b5,0x2c70a5ad,0x3a);
    }
  }
  uVar3 = 3;
LAB_0c356412:
  return (ulonglong)uVar3 << 0x20;
}


