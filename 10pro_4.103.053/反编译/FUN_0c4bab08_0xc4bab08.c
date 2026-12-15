// FUN_0c4bab08 @ 0xc4bab08  (thumb)

/* WARNING: Removing unreachable block (ram,0x0c3a0dbe) */

undefined4 FUN_0c4bab08(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puStack_2c;
  undefined4 uStack_28;
  undefined4 **ppuStack_24;
  undefined4 uStack_4;
  
  piVar4 = *(int **)(param_1 + 8);
  iVar1 = FUN_0c3a1064(*piVar4,piVar4[1]);
  if (iVar1 == 0) {
    return 0;
  }
  piVar2 = (int *)FUN_0c9c1e84(0xc,0x2ce1343c);
  if (piVar2 == (int *)0x0) {
    uVar3 = 2;
    if (iRam200d7038 < 3) {
      puStack_2c = &uStack_4;
      ppuStack_24 = &puStack_2c;
      uStack_28 = 0x2cc1e2c0;
      uStack_4 = param_4;
      uVar3 = FUN_0ca4ef40(iRam2cdae82c,iRam2cdae82c >> 0x1f,0x2cc1d08c,0x2cbc6670,&uStack_28);
    }
    return uVar3;
  }
  *piVar2 = 0;
  piVar2[1] = 0;
  piVar2[2] = 0;
  iVar1 = *piVar4;
  *piVar2 = iVar1;
  piVar2[1] = piVar4[1];
  piVar2[2] = piVar4[2];
  if (iVar1 == 0) {
    FUN_0c3a0318(3,0x2cc0aedc,0x2cc0b064,0x346);
  }
  else {
    if (-1 < *(char *)(iVar1 + 0x13)) {
      FUN_0c3a2814(*(undefined4 *)(*(int *)(iVar1 + 0x1c) + 0xc),iVar1,0xc4ba999,piVar2);
      return 1;
    }
    FUN_0c3a0318(3,0x2cc0afc0,0x2cc0b064,0x346);
  }
  return 0;
}


