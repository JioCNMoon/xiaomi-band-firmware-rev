//  @ 0xc2cad38  (thumb)

undefined4 FUN_0c2cad38(int param_1,undefined4 *param_2,undefined4 param_3)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  undefined4 uVar5;
  int unaff_r5;
  int unaff_r6;
  undefined4 *unaff_r7;
  int unaff_r8;
  int unaff_r9;
  undefined8 uVar6;
  
  while( true ) {
    func_0x0c4785a4(param_1,param_2,param_3);
    func_0x0c478536(unaff_r7 + 4);
    if (unaff_r6 + -1 == unaff_r8) break;
    piVar2 = (int *)func_0x0c452904(*(undefined4 *)(unaff_r9 + 4 + unaff_r8 * 4));
    if (piVar2 != (int *)0x0) {
      if ((-1 < piVar2[3] << 0x16) && (piVar2[10] != 0)) {
        func_0x0c08372c();
      }
      iVar1 = func_0x0c4528cc(unaff_r7 + 4);
      piVar2[10] = iVar1;
      piVar2[3] = piVar2[3] & 0xfffffdff;
      piVar3 = (int *)func_0x0c083520();
      if ((piVar3 != (int *)0x0) && (piVar2 != piVar3)) {
        iVar1 = *piVar3;
        *piVar2 = iVar1;
        piVar2[1] = piVar3[1];
        if (iVar1 != 0) {
          *(int **)(iVar1 + 4) = piVar2;
        }
        if (piVar3 == *(int **)(unaff_r5 + 8)) {
          piVar4 = piVar2;
          if (piVar3 != (int *)piVar3[1]) {
            piVar4 = (int *)piVar2[1];
          }
          piVar2[1] = (int)piVar4;
          *(int **)(unaff_r5 + 8) = piVar2;
        }
        else {
          if ((undefined4 *)piVar2[1] != (undefined4 *)0x0) {
            *(undefined4 *)piVar2[1] = piVar2;
          }
          if (*piVar2 == 0) {
            *(int **)(*(int *)(unaff_r5 + 8) + 4) = piVar2;
          }
        }
        *piVar3 = 0;
        piVar3[1] = 0;
        func_0x0c0834a4();
      }
    }
    param_1 = unaff_r8 + 1;
    if (unaff_r6 <= param_1) goto LAB_0c2cad70;
    func_0x0c4349c0(unaff_r7 + 4,0,8);
    param_3 = 10;
    param_2 = unaff_r7 + 4;
    unaff_r8 = param_1;
  }
  func_0x0c0835be();
  uVar6 = func_0x0c486004();
  uVar6 = func_0x0c485d68((int)uVar6,(int)((ulonglong)uVar6 >> 0x20),0,0x3ff00000);
  uVar5 = (undefined4)((ulonglong)uVar6 >> 0x20);
  func_0x0c477c28(*unaff_r7,uVar5,(int)uVar6,uVar5);
LAB_0c2cad70:
  iVar1 = FUN_0c2ca898();
  if (iVar1 < 0) {
    func_0x0c06b0e8(3,0x2c68ae73,0x2c6526b4,0x2c6dca69);
    uVar5 = 0xffffffff;
  }
  else {
    uVar5 = 0;
  }
  if (unaff_r9 != 0) {
    func_0x0c070790();
  }
  func_0x0c0834a4();
  return uVar5;
}


