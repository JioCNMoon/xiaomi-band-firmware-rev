// FUN_0c065070 @ 0xc065070  (thumb)

int * FUN_0c065070(int *param_1,undefined4 param_2,int *param_3)

{
  int *piVar1;
  int iVar2;
  int *piVar3;
  undefined8 uVar4;
  
  uVar4 = CONCAT44(param_2,param_1);
  if (param_1 == (int *)0x0) {
    param_3 = param_1;
    uVar4 = FUN_0c064b8a(0x2c5e40c0,0x2c);
  }
  piVar1 = (int *)uVar4;
  piVar3 = (int *)(piVar1[5] - *piVar1);
  if (param_3 <= piVar3) {
    piVar3 = param_3;
  }
  if (0 < (int)piVar3) {
    func_0x0c4349f0(piVar1[4] + *piVar1,(int)((ulonglong)uVar4 >> 0x20),piVar3);
    iVar2 = *param_1;
    *param_1 = iVar2 + (int)piVar3;
    *(undefined1 *)(param_1[4] + iVar2 + (int)piVar3) = 0;
  }
  return piVar3;
}


