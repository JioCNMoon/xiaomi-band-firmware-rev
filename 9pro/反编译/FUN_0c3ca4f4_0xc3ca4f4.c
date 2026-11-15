//  @ 0xc3ca4f4  (thumb)

void FUN_0c3ca4f4(short *param_1)

{
  int *piVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  if (param_1[1] == 0) {
    func_0x0c06b0e8(4,0x2c74ee77,0x2c74ea2c,0x2c750a08);
  }
  else {
    iVar3 = (int)(short)(param_1[1] + -1);
    iVar4 = iVar3;
    while (-1 < iVar3) {
      iVar3 = (int)(short)((short)iVar3 + -1);
      if ((*param_1 == 0) || (piVar1 = (int *)FUN_0c3ca480(iVar4,param_1), piVar1 == (int *)0x0)) {
        func_0x0c06b0e8(4,0x2c74ee8f,0x2c74ea2c,0x2c750a08,iVar3);
      }
      else if (*(byte *)(piVar1 + 9) < 5) {
        func_0x0c06b0e8(6,0x2c74eeaa,0x2c74ea2c,0x2c750a08,*(undefined2 *)((int)piVar1 + 0x16),
                        (short)piVar1[5]);
      }
      else {
        func_0x0c06b0e8(6,0x2c74eec9,0x2c74ea2c,0x2c750a08,*(undefined2 *)((int)piVar1 + 0x16),
                        (short)piVar1[5]);
        piVar2 = piVar1;
        do {
          if ((code *)piVar2[0xc] != (code *)0x0) {
            (*(code *)piVar2[0xc])(piVar1,0x12,0);
            break;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
      }
      iVar4 = iVar4 + -1;
    }
  }
  return;
}


