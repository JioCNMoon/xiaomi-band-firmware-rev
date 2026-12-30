// FUN_0c351b14 @ 0xc351b14  (thumb)

void FUN_0c351b14(void)

{
  int unaff_r4;
  uint uVar1;
  int iVar2;
  uint unaff_r6;
  int unaff_r7;
  int *piVar3;
  char in_ZR;
  
  if (in_ZR != '\0') {
    uVar1 = 0;
    piVar3 = (int *)0x2cd0b430;
    do {
      piVar3 = piVar3 + 1;
      if (((*piVar3 != 0) && ((int)((unaff_r6 >> (uVar1 & 0xff)) << 0x1f) < 0)) &&
         ((unaff_r4 << (uVar1 & 0xff) & ~uRam20107b9c) == 0)) {
        if (uVar1 == 0) {
          FUN_0c350118();
          uRam20107b88 = 0;
          FUN_0c34f2a8(0,1);
        }
        else {
          FUN_0c350118();
        }
      }
      uVar1 = uVar1 + 1;
    } while (piVar3 != (int *)0x2cd0b480);
  }
  uRam20107b9c = uRam20107b9c & ~unaff_r6;
  FUN_0c350280();
  FUN_0c35024c(1);
  if (uRam20107b9c == 1) {
    sRam20107e00 = basketball(10);
    iVar2 = unaff_r7 + 0xc;
    FUN_0c34eb64(10,5);
    sRam2010715c = 5;
    func_0x0c4c8980(iVar2,0,0xb4);
    FUN_0c12a8bc(iVar2,0xb4,0x2cb6edc4,5);
    electronic(iVar2);
  }
  else if (sRam20107e00 != 0) {
    FUN_0c34eb64(10);
    iVar2 = unaff_r7 + 0xc;
    sRam2010715c = sRam20107e00;
    sRam20107e00 = 0;
    func_0x0c4c8980(iVar2,0,0xb4);
    FUN_0c12a8bc(iVar2,0xb4,0x2cb6ee04,0);
    electronic(iVar2);
  }
  iVar2 = unaff_r7 + 0xc;
  FUN_0c35024c(1);
  FUN_0c350f44(uRam20107b9c);
  FUN_0c3509e8(uRam20107b9c);
  func_0x0c4c8980(iVar2,0,0xb4);
  FUN_0c12a8bc(iVar2,0xb4,0x2cb6ee30,uRam20107b9c);
  electronic(iVar2);
  iVar2 = FUN_0c350238();
  if ((iVar2 != 0) && (cRam20107182 == '\0')) {
    FUN_0c3513f4();
  }
  softball();
  return;
}


