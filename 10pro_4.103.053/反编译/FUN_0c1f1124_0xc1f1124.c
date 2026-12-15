// FUN_0c1f1124 @ 0xc1f1124  (thumb)

/* WARNING: Control flow encountered bad instruction data */

void FUN_0c1f1124(int param_1,int param_2)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  
  FUN_0ca4ef40(6,0,0x2cbd2ccc,0x2cbcb8a4,0x2cbd2cf0,0x2cd7ba80);
  puVar4 = puRam200feadc;
  uVar3 = 1000;
  *puRam200feadc = 1000;
  puVar4[1] = 0x1000;
  if (2 < param_1) {
    uVar3 = FUN_0ca4803c(*(undefined4 *)(param_2 + 8));
    *puVar4 = uVar3;
    puVar1 = puRam200feadc;
    if (param_1 == 3) {
      iVar2 = puRam200feadc[5];
      puRam200feadc[3] = *puRam200feadc;
      puVar4 = puVar1;
      goto joined_r0x0c1f1192;
    }
    uVar3 = FUN_0ca4803c(*(undefined4 *)(param_2 + 0xc));
    puVar4 = puRam200feadc;
    puVar1[1] = uVar3;
    uVar3 = *puVar4;
  }
  iVar2 = puVar4[5];
  puVar4[3] = uVar3;
joined_r0x0c1f1192:
  if (iVar2 == 0) {
    iVar2 = FUN_0ca57fd4(0x60);
    puVar4[5] = iVar2;
    if (iVar2 == 0) {
      FUN_0ca3dfe4(0x2cbd2cf4,0x122,0);
      software_hlt(0);
                    /* WARNING: Bad instruction - Truncating control flow here */
      halt_baddata();
    }
    uVar3 = FUN_0c1d9534();
    FUN_0c2809d0(uVar3,puRam200feadc[5]);
    iVar2 = puRam200feadc[5];
  }
  FUN_0c280bc0(iVar2,0xc1f11f1,0x19,0,0x19,0);
  return;
}


