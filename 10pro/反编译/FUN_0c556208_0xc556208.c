// FUN_0c556208 @ 0xc556208  (thumb)

void FUN_0c556208(uint param_1)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_r5;
  uint *unaff_r7;
  undefined1 unaff_r10;
  char in_ZR;
  
  do {
    if (in_ZR == '\0') {
      FUN_0c130d20(3,0x2cbd4f8c,0x2cbd4ddc,0x2cd367fc);
LAB_0c556292:
      FUN_0c12aea0();
      return;
    }
    *(undefined1 *)((int)unaff_r7 + param_1 + 8) = unaff_r10;
    uVar2 = FUN_0c12afd0(unaff_r7 + 0x12,unaff_r5,unaff_r7[1]);
    if (uVar2 != unaff_r7[1]) {
      FUN_0c130d20(3,0x2cbd4fa4,0x2cbd4ddc,0x2cd367fc);
      goto LAB_0c556292;
    }
    *(undefined1 *)((int)unaff_r7 + uVar2 + 0x48) = unaff_r10;
    FUN_0c130d20(6);
    FUN_0c12afd0(unaff_r7 + 0x22,4,unaff_r5);
    FUN_0c12afd0(unaff_r7 + 0x23,unaff_r5,unaff_r5);
    if (0x14 < (byte)unaff_r7[0x23]) {
      FUN_0c130d20(3,0x2cbd4fe4,0x2cbd4ddc,0x2cd367fc);
      goto LAB_0c556292;
    }
    FUN_0c12afd0(unaff_r7 + 0x24,4,(byte)unaff_r7[0x23]);
    *unaff_r7 = 0;
    unaff_r7[1] = 0;
    iVar1 = FUN_0c12afd0();
    if (iVar1 != 1) {
      FUN_0c130d20(3,0x2cbd4f08,0x2cbd4ddc,0x2cd367fc);
      goto LAB_0c556292;
    }
    iVar1 = FUN_0c12afd0(unaff_r7 + 1,4);
    if (iVar1 != 1) {
      FUN_0c130d20(3,0x2cbd4f24,0x2cbd4ddc,0x2cd367fc);
      goto LAB_0c556292;
    }
    iVar1 = FUN_0c12ba08();
    if (iVar1 != 0) {
      FUN_0c130d20(6,0x2cbd4f44,0x2cbd4ddc,0x2cd367fc);
      goto LAB_0c556292;
    }
    if (0x3f < (*unaff_r7 | unaff_r7[1])) {
      FUN_0c130d20(3,0x2cbd4f58,0x2cbd4ddc,0x2cd367fc);
      goto LAB_0c556292;
    }
    func_0x0c4c9520(unaff_r7 + 2,0,0xd8);
    param_1 = FUN_0c12afd0(unaff_r7 + 2,1,*unaff_r7);
    in_ZR = param_1 == *unaff_r7;
    unaff_r5 = 1;
    unaff_r10 = 0;
  } while( true );
}


