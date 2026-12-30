// FUN_0c904e30 @ 0xc904e30  (thumb)

void FUN_0c904e30(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  uint uVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  
  uVar1 = func_0x0ca01068(param_2);
  if (uRam2013d57c != 0) {
    uVar2 = uRam2013d57c - 1;
    if ((uRam2013d57c & uVar2) == 0) {
      uVar4 = uVar1 & uVar2;
    }
    else {
      uVar4 = uVar1;
      if (uRam2013d57c <= uVar1) {
        uVar4 = uVar1 - uRam2013d57c * (uVar1 / uRam2013d57c);
      }
    }
    piVar3 = *(int **)(iRam2013d578 + uVar4 * 4);
    if ((piVar3 != (int *)0x0) && (piVar3 = (int *)*piVar3, piVar3 != (int *)0x0)) {
      if ((uRam2013d57c & uVar2) == 0) {
        do {
          if (uVar1 == piVar3[1]) {
            if (*(ushort *)(piVar3 + 2) == uVar1) goto LAB_0c904e94;
          }
          else if ((uVar2 & piVar3[1]) != uVar4) break;
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
      }
      else {
        uVar2 = piVar3[1];
        if (uVar2 == uVar1) goto LAB_0c904e8a;
        while( true ) {
          if (uRam2013d57c <= uVar2) {
            uVar2 = uVar2 - uRam2013d57c * (uVar2 / uRam2013d57c);
          }
          if (uVar2 != uVar4) break;
          while( true ) {
            piVar3 = (int *)*piVar3;
            if (piVar3 == (int *)0x0) goto LAB_0c904eaa;
            uVar2 = piVar3[1];
            if (uVar2 != uVar1) break;
LAB_0c904e8a:
            if (*(ushort *)(piVar3 + 2) == uVar1) goto LAB_0c904e94;
          }
        }
      }
    }
  }
LAB_0c904eaa:
  FUN_0c8c7964(param_1,param_2);
  return;
LAB_0c904e94:
  (*(code *)piVar3[3])(param_1,param_2,piVar3 + 2,(code *)piVar3[3],param_4);
  if (((uVar1 - 0xb & 0xffff) < 2) || (uVar1 == 9)) {
    func_0x0ca01130(param_2);
    return;
  }
  goto LAB_0c904eaa;
}


