// FUN_0c1dce68 @ 0xc1dce68  (thumb)

void FUN_0c1dce68(void)

{
  int *piVar1;
  uint uVar2;
  int *piVar3;
  byte abStack_64 [4];
  undefined1 uStack_60;
  undefined2 uStack_5f;
  undefined2 auStack_5c [32];
  
  func_0x0c596e18(abStack_64,0,0x44);
  piVar3 = piRam200cec68;
joined_r0x0c1dce80:
  do {
    if (piVar3 == (int *)0x200cec68) {
      FUN_0c1dee50(abStack_64);
      return;
    }
    if (*(char *)((int)piVar3 + 0x71) == '\0') {
      for (piVar1 = (int *)piVar3[0x1d]; piVar1 != piVar3 + 0x1d; piVar1 = (int *)*piVar1) {
        if (piVar1[6] != -1) {
          uVar2 = (uint)abStack_64[0];
          (&uStack_60)[uVar2 * 8] = (char)piVar1[6];
          (&uStack_5f)[uVar2 * 4] = *(undefined2 *)(piVar1 + 4);
          auStack_5c[uVar2 * 4] = *(undefined2 *)(piVar3 + 0x14);
          abStack_64[0] = (byte)(uVar2 + 1);
          if (7 < (uVar2 + 1 & 0xff)) {
            FUN_0ca4ef40(4,0,0x2cbcd010,0x2cbcb8a4,0x2cbe98d4,0x2cd78620,8);
            piVar3 = (int *)*piVar3;
            goto joined_r0x0c1dce80;
          }
        }
      }
    }
    piVar3 = (int *)*piVar3;
  } while( true );
}


