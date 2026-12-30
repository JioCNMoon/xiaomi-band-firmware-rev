// FUN_0c6d0a20 @ 0xc6d0a20  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c6984dc) */
/* WARNING: Removing unreachable block (ram,0x0c6984e4) */
/* WARNING: Removing unreachable block (ram,0x0c6984f2) */
/* WARNING: Removing unreachable block (ram,0x0c6984f6) */

void FUN_0c6d0a20(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  FUN_0c6d0d30(uRam200e0e4c,param_1,0x2012f764,0x100,0);
  FUN_0c6d0704(uRam2cd7810c,0x2012f764,0x2012f764,0x40,0);
  FUN_0c6d0704(uRam2cd78110,0x2012f764,0x2012f764,0x10,1);
  FUN_0c6d0670(0x2012f764,0x30,4);
  FUN_0c69bf4c(*puRam2cd78114,0,puRam2cd78114[1],puRam2cd78114[2],0x2012f764,param_2,0x30,0x20);
  fVar3 = 0.0;
  iVar1 = param_2 + 0x10;
  do {
    fVar4 = *(float *)(iVar1 + -0x10);
    fVar5 = *(float *)(iVar1 + -0xc);
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
      fVar4 = fVar3;
    }
    *(float *)(iVar1 + -0x10) = fVar4;
    if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
      fVar5 = fVar3;
    }
    fVar4 = *(float *)(iVar1 + -8);
    *(float *)(iVar1 + -0xc) = fVar5;
    fVar5 = *(float *)(iVar1 + -4);
    if (fVar4 == 0.0 || fVar4 < 0.0 != NAN(fVar4)) {
      fVar4 = fVar3;
    }
    if (fVar5 == 0.0 || fVar5 < 0.0 != NAN(fVar5)) {
      fVar5 = fVar3;
    }
    *(float *)(iVar1 + -8) = fVar4;
    iVar2 = iVar1 + 0x10;
    *(float *)(iVar1 + -4) = fVar5;
    iVar1 = iVar2;
  } while (param_2 + 0x90 != iVar2);
  return;
}


