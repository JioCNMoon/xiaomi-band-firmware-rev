// FUN_0c1e81e8 @ 0xc1e81e8  (thumb)

undefined4 FUN_0c1e81e8(int param_1,uint param_2)

{
  undefined4 uVar1;
  int *piVar2;
  
  if ((-1 < param_1) && (piVar2 = piRam200cec80, piRam200cec80 != (int *)0x200cec80)) {
    do {
      if (param_1 == piVar2[10]) {
        if (param_2 < 0xc) {
          uVar1 = *(undefined4 *)(param_2 * 4 + 0x2cd788a0);
        }
        else {
          uVar1 = 0x2cce9cec;
        }
        FUN_0ca4ef40(6,0,0x2cbce09c,0x2cbcb8a4,0x2cbcd8d8,0x2cd788d0,piVar2 + 0xf,piVar2[8],
                     piVar2[9],uVar1);
        if (piVar2[2] != 0) {
          FUN_0c280a18();
        }
        piVar2[0x16f] = param_2;
        if ((char)piVar2[200] == '\0') {
          FUN_0c1dfd98(piVar2);
        }
        else {
          *(undefined1 *)(piVar2 + 0x170) = 1;
        }
        return 0;
      }
      piVar2 = (int *)*piVar2;
    } while (piVar2 != (int *)0x200cec80);
  }
  FUN_0ca4ef40(3,0,0x2cbcdf90,0x2cbcb8a4,0x2cbcd8d8,0x2cd788d0,param_1);
  return 0xffffffff;
}


