//  @ 0xc23ad48  (thumb)

void FUN_0c23ad48(int param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  int *piVar5;
  uint unaff_r5;
  int unaff_r6;
  int *piVar6;
  undefined4 unaff_r7;
  
  *(uint *)(param_1 + unaff_r6) = unaff_r5 >> 0x10;
  *(int *)(param_2 + 0x18) = param_1;
  *(undefined4 *)(param_2 + 0x1c) = unaff_r7;
  puVar4 = *(undefined4 **)(param_1 + 0xc);
  iVar2 = puVar4[3];
  if (iVar2 != 0) {
    *(byte *)(iVar2 + 0x14) = *(byte *)(iVar2 + 0x14) | 1;
  }
  uVar3 = *(undefined4 *)*puVar4;
  func_0x0c06b0e8(6,0x2c6a61ed,0x2c6a5183,0x2c6a88c9,uVar3);
  piVar5 = (int *)*puVar4;
  if (*piVar5 == 0) {
    piVar6 = piVar5 + 2;
    iVar2 = func_0x0c23864c(piVar6);
    if (iVar2 != 0) {
      func_0x0c47b5a8();
      uVar3 = *(undefined4 *)(iVar2 + 0x18);
      uVar1 = *(undefined4 *)(iVar2 + 0x38);
      func_0x0c06b0e8(6,0x2c6a6237,0x2c6a5183,0x2c6a88c9,uVar1,uVar3);
      if (*(int *)(iVar2 + 0x18) < 3) {
        func_0x0c06b0e8(6,0x2c6a625e,0x2c6a5801,0x2c6a88c9,*(int *)(iVar2 + 0x18),uVar3);
        FUN_0c23acb4(iVar2,600);
        func_0x0c239028();
        return;
      }
      func_0x0c06b0e8(6,0x2c6a6288,0x2c6a5801,0x2c6a88c9,uVar1,uVar3);
      func_0x0c23843c(piVar6);
      func_0x0c47b63c(*piVar6,piVar5[3],piVar5[4],piVar5[5],piVar5[6],piVar5[7],piVar5[8],piVar5[9],
                      piVar5[10],piVar5[0xb],piVar5[0xc],piVar5[0xd],piVar5[0xe],piVar5[0xf]);
      goto LAB_0c23ae10;
    }
    uVar1 = 0x2c6a6207;
  }
  else {
    uVar1 = 0x2c6a62a7;
  }
  func_0x0c06b0e8(6,uVar1,0x2c6a5801,0x2c6a88c9,uVar3);
LAB_0c23ae10:
  func_0x0c239000();
  return;
}


