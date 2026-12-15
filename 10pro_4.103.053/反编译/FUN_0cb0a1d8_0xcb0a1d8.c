// FUN_0cb0a1d8 @ 0xcb0a1d8  (thumb)

/* WARNING: Removing unreachable block (ram,0x0cacfa1c) */
/* WARNING: Removing unreachable block (ram,0x0cacfa24) */
/* WARNING: Removing unreachable block (ram,0x0cacfa32) */
/* WARNING: Removing unreachable block (ram,0x0cacfa36) */

void FUN_0cb0a1d8(undefined4 param_1,int param_2)

{
  int iVar1;
  int iVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  FUN_0cb09e34(uRam2ce6fc74,param_1,0x2014330c,0x100,0);
  FUN_0cb09e34(uRam2ce6fc78,0x2014330c,0x2014330c,0x40,0);
  FUN_0cb09e34(uRam2ce6fc7c,0x2014330c,0x2014330c,0x10,1);
  FUN_0cb09da0(0x2014330c,0x20,4);
  FUN_0cad348c(*puRam2ce6fc80,0,puRam2ce6fc80[1],puRam2ce6fc80[2],0x2014330c,param_2,0x20,0x20);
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


