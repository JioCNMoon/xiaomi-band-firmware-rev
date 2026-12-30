// FUN_0c491578 @ 0xc491578  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

void FUN_0c491578(undefined4 param_1)

{
  code *pcVar1;
  int unaff_r4;
  int unaff_r7;
  
  FUN_0c141fe0(param_1,unaff_r7 + 8);
  if (unaff_r4 == 1) {
    FUN_0c9dcfbc(0x3c);
    FUN_0c9b6fb4();
    FUN_0c125c38(0x2cb96318);
    FUN_0c443cf8();
    FUN_0c130d20(6,0x2cbaa210,0x2cbaa204,_FUN_0c491614);
  }
  else if (unaff_r4 == 2) {
    FUN_0c9dcfbc(0xf0);
    FUN_0c9b6fb4();
    FUN_0c125c38(0x2cb96318);
    FUN_0c443cf8();
    FUN_0c130d20(6,0x2cbaa234,0x2cbaa204,_FUN_0c491614);
  }
  else {
    func_0x0c4c8980(unaff_r7 + 0x1c,0,0x2c);
    pcVar1 = pcRam200eb6e4;
    *(undefined4 *)(unaff_r7 + 0x20) = 0x16002d;
    (*pcVar1)(unaff_r7 + 0x1c);
    FUN_0c44fd7c(0);
  }
  return;
}


