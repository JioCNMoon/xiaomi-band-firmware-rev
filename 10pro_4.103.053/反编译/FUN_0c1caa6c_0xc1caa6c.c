// FUN_0c1caa6c @ 0xc1caa6c  (thumb)

int FUN_0c1caa6c(undefined4 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 *puVar5;
  int iVar6;
  int *piVar7;
  int *piVar8;
  undefined1 auStack_64 [60];
  int iStack_28;
  undefined4 *apuStack_24 [2];
  undefined4 uStack_4;
  
  iVar1 = FUN_0ca4ef40(6,0,0x2cbc38d0,param_1,param_2);
  uVar2 = uRam200fde64;
  if (param_2 == 4) {
    FUN_0c369120(uRam200fde64);
    FUN_0c36c594(uVar2);
    FUN_0c36d0b8(uVar2);
    FUN_0c36a208(uVar2);
    FUN_0c36b2f8(uVar2);
    FUN_0c36daa4(uVar2);
    uRam200fde5d = 1;
    FUN_0c34ae64(uRam200fde64,auStack_64,0x40);
    uVar2 = FUN_0c34af74(uRam200fde64);
    uVar3 = FUN_0c34af24(uRam200fde64);
    uVar4 = FUN_0c34aec8(uRam200fde64);
    FUN_0c34b198(uRam200fde64,1,1);
    FUN_0c34afd8(uRam200fde64,1,0x400,0x24);
    iVar1 = FUN_0ca4ef40(6,0,0x2cbc3900,auStack_64,uVar2,uVar3,uVar4);
    return iVar1;
  }
  if (param_2 != 5) {
    return iVar1;
  }
  if (piRam200fde58 != (int *)0x0) {
    piVar7 = piRam200fde58;
    piVar8 = (int *)*piRam200fde58;
    if ((int *)*piRam200fde58 == (int *)0x0) goto LAB_0c1cab2e;
    iVar1 = FUN_0c27b8fc(piRam200fde58);
    if (iVar1 == 0) {
      iVar6 = *piRam200fde58;
      iVar1 = FUN_0ca4e878(0x2cbc3940);
      if (iVar1 == 0) {
        uStack_4 = 0x2cd76e48;
        iVar1 = FUN_0ca4efc4();
        if (iVar1 != 0) {
          apuStack_24[0] = &uStack_4;
          iVar1 = FUN_0c9fbb04(6,0,0x2cbc3948,apuStack_24);
        }
        return iVar1;
      }
      piVar7 = (int *)FUN_0ca57fd4(0xc);
      *piVar7 = iVar1;
      FUN_0c2799f4(iVar6 + 0x44);
      puVar5 = *(undefined4 **)(iVar6 + 0x70);
      piVar7[1] = iVar6 + 0x6c;
      piVar7[2] = (int)puVar5;
      *puVar5 = piVar7 + 1;
      *(int **)(iVar6 + 0x70) = piVar7 + 1;
      FUN_0c279a10(iVar6 + 0x44);
      iVar1 = FUN_0c27ea2c(iVar6);
      if (iVar1 == 0) {
        return 0;
      }
      iStack_28 = iVar1;
      FUN_0ca4ef40(3,0,0x2cbe5e48,0x72);
      return iVar1;
    }
    if (piRam200fde58 != (int *)0x0) {
      piVar7 = piRam200fde58;
      piVar8 = (int *)*piRam200fde58;
      goto LAB_0c1cab2e;
    }
  }
  piVar7 = (int *)0x0;
  piVar8 = piVar7;
LAB_0c1cab2e:
  iVar1 = FUN_0ca4ef40(6,0,0x2cbc3974,0x2cd76e48,piVar7,piVar8);
  return iVar1;
}


