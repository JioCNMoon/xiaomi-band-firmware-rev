// FUN_0c5451a4 @ 0xc5451a4  (thumb)

uint FUN_0c5451a4(int param_1,byte *param_2,uint param_3)

{
  uint uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int extraout_r1;
  int iVar4;
  int iVar5;
  int iVar6;
  
  if (((param_1 == 0) || (param_2 == (byte *)0x0)) || (param_3 == 0)) {
    FUN_0ca4ef40(3,0,0x2cc2be70,0x2cdbb84c,0x359,param_1,param_2,param_3);
    return 0xffffffea;
  }
  iVar6 = *(int *)(param_1 + 0x48);
  if (iVar6 == 0) {
    FUN_0ca4ef40(3,0,0x2cc2bea4,0x2cdbb84c,0x35f);
    return 0xffffffea;
  }
  if (param_3 < 0x10) {
    FUN_0ca4ef40(3,0,0x2cc2bec8,0x2cdbb84c,0x365,param_3,0x10);
    return 0xffffffe4;
  }
  uVar1 = FUN_0c543930(iVar6,param_2,0x10);
  iVar5 = iVar6;
  if (uVar1 == 0) {
    FUN_0ca4ef40(6,0,0x2cc2befc,0x2cdbb834,0x310,iVar6);
LAB_0c545258:
    uVar1 = FUN_0c54509c(iVar6);
    if ((int)uVar1 < 0) {
      if (uVar1 == 0xfffffffe) {
        return 0;
      }
      FUN_0ca4ef40(3,0,0x2cc2c050,0x2cdbb834,0x349,iVar5);
    }
    else {
      uVar1 = FUN_0c5451a4(param_1,param_2,param_3);
      if (-1 < (int)uVar1) {
        return uVar1;
      }
    }
  }
  else {
    if (uVar1 < 0x10) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      uVar3 = FUN_0ca4e8c0(*puVar2);
      FUN_0ca4ef40(3,0,0x2cc2bf20,0x2cdbb834,0x313,iVar6,uVar3,uVar1);
      iVar4 = 0;
      uVar1 = 0xfffffffb;
      iVar5 = iVar4;
    }
    else {
      uVar1 = (uint)*param_2;
      if (uVar1 == 0) {
        FUN_0ca4ef40(4,0,0x2cc2bf58,0x2cdbb834,0x31b,iVar6);
        return 0;
      }
      if (param_3 < uVar1) {
        FUN_0ca4ef40(4,0,0x2cc2bf84,0x2cdbb834,0x321,uVar1,param_3);
        uVar1 = 0xffffffe4;
        iVar4 = -0x10;
        iVar5 = -1;
      }
      else {
        uVar1 = FUN_0c543930(iVar6,param_2 + 0x10,uVar1 - 0x10);
        if (uVar1 == 0) {
          FUN_0ca4ef40(6,0,0x2cc2bfc0,0x2cdbb834,0x32c,iVar6);
          goto LAB_0c545258;
        }
        if (*param_2 - 0x10 <= uVar1) {
          uVar1 = *(uint *)(iVar6 + 0x200);
          *(uint *)(iVar6 + 0x200) = uVar1 + 1;
          *(uint *)(iVar6 + 0x204) = *(int *)(iVar6 + 0x204) + (uint)(0xfffffffe < uVar1);
          return (uint)*param_2;
        }
        puVar2 = (undefined4 *)FUN_0ca40254();
        uVar3 = FUN_0ca4e8c0(*puVar2);
        FUN_0ca4ef40(3,0,0x2cc2bfdc,0x2cdbb834,0x32f,iVar6,uVar3);
        iVar4 = -0x10;
        if (-1 < (int)uVar1) {
          iVar4 = -0x10 - uVar1;
        }
        uVar1 = 0xfffffffb;
        iVar5 = iVar4 >> 0x1f;
      }
    }
    FUN_0c5439b4(iVar6,1,iVar4,iVar5,1);
    if (extraout_r1 < 0) {
      puVar2 = (undefined4 *)FUN_0ca40254();
      uVar3 = FUN_0ca4e8c0(*puVar2);
      FUN_0ca4ef40(3,0,0x2cc2c018,0x2cdbb834,0x33d,iVar6,uVar3);
    }
  }
  FUN_0ca4ef40(3,0,0x2cc2c084,0x2cdbb84c,0x36c,*(undefined4 *)(param_1 + 0x38),iVar6);
  return uVar1;
}


