//  @ 0xc3563d0  (thumb)

longlong FUN_0c3563d0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                     int param_5,int param_6)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  iVar1 = iRam200d280c;
  uVar6 = CONCAT44(param_2,param_1);
  if (iRam200d280c == 0) {
    func_0x0c35e5e0(3,0x2c6aaf8d,0x2c70a5ad,0x26,0x2c70a617,0x2c70a5c6,0x2c5e8ede,0x2c70a5b9);
    uVar6 = func_0x0c064b8a(0x2c70a626,0x26,0);
  }
  if (param_5 < 2) {
    func_0x0c14da0e((int)uVar6,0x2c70a632);
    uVar5 = 6;
    goto LAB_0c356412;
  }
  piVar2 = (int *)func_0x0c15235c((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),
                                  *(undefined4 *)(param_6 + 8),*(undefined4 *)(param_6 + 0xc),1);
  if (piVar2 == (int *)0x0) {
    func_0x0c35e5e0(2,0x2c70a659,0x2c70a5ad,0x2e);
    piVar2 = *(int **)(*(int *)(iVar1 + 4) + 0x100);
    if (piVar2 != (int *)0x0) goto LAB_0c35643c;
  }
  else {
LAB_0c35643c:
    iVar3 = (**(code **)(*piVar2 + 0x54))(piVar2);
    if (iVar3 == 0) {
      (**(code **)(*piVar2 + 0x58))(piVar2);
      func_0x0c372554(iVar1,4,piVar2);
    }
    else {
      uVar4 = (**(code **)(*piVar2 + 0x34))(piVar2);
      func_0x0c35e5e0(2,0x2c70a6b5,0x2c70a5ad,0x3a,0x2c70a5ad,uVar4);
    }
  }
  uVar5 = 3;
LAB_0c356412:
  return (ulonglong)uVar5 << 0x20;
}


