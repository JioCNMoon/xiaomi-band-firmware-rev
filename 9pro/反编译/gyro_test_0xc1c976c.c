// gyro_test @ 0xc1c976c  (thumb)

int gyro_test(int param_1)

{
  int iVar1;
  int *piVar2;
  int iVar3;
  int *piVar4;
  int *piStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uStack_30 = *(undefined4 *)(param_1 + 0x30);
  uStack_2c = *(undefined4 *)(param_1 + 0x20);
  uStack_24 = 1;
  iVar3 = *(int *)(*(int *)(param_1 + 0x28) + 4);
  uStack_28 = uStack_2c;
  if (iVar3 == 0) {
    iVar3 = 0x27;
  }
  else {
    piVar4 = *(int **)(iVar3 + 0x88);
    piVar2 = piVar4;
    if (piVar4 != (int *)0x0) {
      do {
        iVar1 = func_0x0c0cc0c4(piVar2,&uStack_30);
        if (iVar1 != 0) {
          piStack_34 = piVar2;
          if (piVar4 != piVar2) {
            func_0x0c0cc28e(iVar3 + 0x88,piVar2);
          }
          goto LAB_0c1c97aa;
        }
        piVar2 = (int *)*piVar2;
      } while (piVar4 != piVar2);
    }
    iVar3 = func_0x0c0cc3e2(iVar3 + 0x80,&uStack_30,&piStack_34);
    if (iVar3 == 0) {
LAB_0c1c97aa:
      return piStack_34[2];
    }
  }
  func_0x0c1d97ec(3,0x2c67cd4f,0xb6,0x2c6820d5,0x2c681887,iVar3);
  return 0;
}


