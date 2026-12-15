// FUN_0c1f0de4 @ 0xc1f0de4  (thumb)

/* WARNING: Control flow encountered unimplemented instructions */

uint FUN_0c1f0de4(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined2 param_4)

{
  int iVar1;
  uint uVar2;
  undefined4 unaff_r4;
  undefined4 unaff_r5;
  undefined4 unaff_r7;
  undefined4 in_lr;
  undefined4 uVar3;
  undefined4 uVar4;
  
  FUN_0cab1fb0(uRam200cf94c,param_3,param_4);
  iVar1 = FUN_0c1e3aa0();
  uVar2 = FUN_0cab9f74(uRam200cf94c);
  if ((uVar2 < 4) && (iVar1 < 0x4001)) {
    return uVar2;
  }
  uVar3 = 0x2cbcc8e0;
  uVar4 = 0x2cd7b9a4;
  FUN_0ca4ef40(6,0,0x2cbd2c58,0x2cbcb8a4,0x2cbcc8e0,0x2cd7b9a4);
  uRam200fea70 = 1;
  FUN_0c1f0694(uRam200fea78,1);
  if ((iRam200fea74 == 0) && (FUN_0c1e7328(0x200fea74,0xc1f0d69,1), iRam200fea74 == 0)) {
    FUN_0ca3dfe4(0x2cbd2c6c,0x2f,0);
                    /* WARNING: Unimplemented instruction - Truncating control flow here */
    halt_unimplemented();
  }
  iVar1 = iRam200fea74;
  if (iRam200fea74 == 0) {
    FUN_0ca4ef40(3,0,0x2cbcfeac,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a390,uVar3,uVar4,unaff_r4,unaff_r5,
                 unaff_r7,in_lr);
    return 5;
  }
  *(undefined4 *)(iRam200fea74 + 0x68) = 0;
  FUN_0c1d9534();
  FUN_0c2789f0();
  if (*(char *)(iVar1 + 0x60) == '\x01') {
    iVar1 = FUN_0c280bc0(iVar1,&UNK_0c1e7185,1000,0,1000,0);
  }
  else {
    iVar1 = FUN_0c280bc0(iVar1,&UNK_0c1e7185,1000,0,0);
  }
  if (iVar1 == 0) {
    return 0;
  }
  FUN_0ca4ef40(3,0,0x2cbcff20,0x2cbcb8a4,0x2cbf0ffc,0x2cd7a390,iVar1,uVar4,unaff_r4,unaff_r5,
               unaff_r7,in_lr);
  return 0x12;
}


