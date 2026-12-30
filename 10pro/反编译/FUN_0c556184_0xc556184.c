// FUN_0c556184 @ 0xc556184  (thumb)

void FUN_0c556184(void)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  uint uStack_100;
  uint uStack_fc;
  undefined1 auStack_f8 [64];
  undefined1 auStack_b8 [64];
  undefined1 auStack_78 [4];
  byte abStack_74 [4];
  undefined1 auStack_70 [80];
  
  iVar1 = aKz(0x2cbd5030,0x2cbd5028);
  if (iVar1 == 0) {
    FUN_0c130d20(3,0x2cbd504c,0x2cbd4ddc,0x2cd36808);
  }
  else {
    while( true ) {
      uStack_100 = 0;
      uStack_fc = 0;
      iVar2 = FUN_0c12afd0(&uStack_100,4,1,iVar1);
      if (iVar2 != 1) break;
      iVar2 = FUN_0c12afd0(&uStack_fc,4,1,iVar1);
      if (iVar2 != 1) {
        FUN_0c130d20(3,0x2cbd4f24,0x2cbd4ddc,0x2cd367fc,uStack_fc);
        goto LAB_0c556292;
      }
      iVar2 = FUN_0c12ba08(iVar1);
      if (iVar2 != 0) {
        FUN_0c130d20(6,0x2cbd4f44,0x2cbd4ddc,0x2cd367fc);
        goto LAB_0c556292;
      }
      if (0x3f < (uStack_100 | uStack_fc)) {
        FUN_0c130d20(3,0x2cbd4f58,0x2cbd4ddc,0x2cd367fc,uStack_100,uStack_fc);
        goto LAB_0c556292;
      }
      func_0x0c4c9520(auStack_f8,0,0xd8);
      uVar3 = FUN_0c12afd0(auStack_f8,1,uStack_100,iVar1);
      if (uVar3 != uStack_100) {
        FUN_0c130d20(3,0x2cbd4f8c,0x2cbd4ddc,0x2cd367fc);
        goto LAB_0c556292;
      }
      auStack_f8[uVar3] = 0;
      uVar3 = FUN_0c12afd0(auStack_b8,1,uStack_fc,iVar1);
      if (uVar3 != uStack_fc) {
        FUN_0c130d20(3,0x2cbd4fa4,0x2cbd4ddc,0x2cd367fc);
        goto LAB_0c556292;
      }
      puVar4 = auStack_b8;
      auStack_b8[uVar3] = 0;
      FUN_0c130d20(6,0x2cbd4fc4,0x2cbd4ddc,0x2cd367fc,auStack_f8,puVar4);
      FUN_0c12afd0(auStack_78,4,1,iVar1);
      FUN_0c12afd0(abStack_74,1,1,iVar1);
      if (0x14 < abStack_74[0]) {
        FUN_0c130d20(3,0x2cbd4fe4,0x2cbd4ddc,0x2cd367fc,abStack_74[0],puVar4);
        goto LAB_0c556292;
      }
      FUN_0c12afd0(auStack_70,4,abStack_74[0],iVar1);
    }
    FUN_0c130d20(3,0x2cbd4f08,0x2cbd4ddc,0x2cd367fc,uStack_100);
LAB_0c556292:
    FUN_0c12aea0(iVar1);
  }
  return;
}


