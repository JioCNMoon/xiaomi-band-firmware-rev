//  @ 0xc3c9d0c  (thumb)

void FUN_0c3c9d0c(int *param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  
  if (param_1 != (int *)0x0) {
    iVar1 = FUN_0c3c8910();
    if (iVar1 == 2) {
      if (((char)param_1[9] == '\b') || ((char)param_1[9] == '\x12')) {
        piVar2 = param_1;
        piVar3 = param_1;
        if (cRam200d6b04 != '\0') {
          do {
            if ((code *)piVar3[0x14] != (code *)0x0) {
              (*(code *)piVar3[0x14])(param_1,uRam200d6b10);
              break;
            }
            piVar3 = (int *)*piVar3;
          } while (piVar3 != (int *)0x0);
        }
        do {
          piVar3 = param_1;
          if ((code *)piVar2[0xc] != (code *)0x0) {
            (*(code *)piVar2[0xc])(param_1,5,0);
            break;
          }
          piVar2 = (int *)*piVar2;
        } while (piVar2 != (int *)0x0);
        do {
          if ((code *)piVar3[0x13] != (code *)0x0) {
            (*(code *)piVar3[0x13])(param_1);
            break;
          }
          piVar3 = (int *)*piVar3;
        } while (piVar3 != (int *)0x0);
        *(undefined1 *)(param_1 + 9) = 0x11;
      }
      func_0x0c1bbaba(param_1[0xb],1);
    }
    else {
      func_0x0c06b0e8(6,0x2c74ebb2,0x2c74ea2c,0x2c750e41);
    }
  }
  return;
}


