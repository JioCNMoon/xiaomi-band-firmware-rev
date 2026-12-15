// FUN_0ca9a2ec @ 0xca9a2ec  (thumb)

uint FUN_0ca9a2ec(int param_1,uint param_2,undefined4 param_3,int param_4,byte param_5,byte *param_6
                 )

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 auStack_24 [2];
  
  auStack_24[0] = 0;
  iVar1 = FUN_0ca84b2c(param_3,auStack_24);
  if (iVar1 == 0) {
    uVar2 = FUN_0ca46938(param_1,param_2,0x2cbe8de4,auStack_24[0]);
  }
  else {
    uVar2 = FUN_0ca46938(param_1,param_2,0x2cbf1dd0);
  }
  if ((int)uVar2 < 0) {
    return 0xffffd680;
  }
  if (param_2 <= uVar2) {
    return 0xffffd680;
  }
  if (param_4 != 6) {
    return uVar2;
  }
  uVar5 = param_5 - 3 & 0xff;
  uVar4 = *param_6 - 3 & 0xff;
  if (uVar5 < 7) {
    iVar1 = *(int *)(uVar5 * 4 + 0x2ce38b78);
    if (uVar4 < 7) {
      iVar3 = *(int *)(uVar4 * 4 + 0x2ce38b78);
      if (iVar1 == 0) {
        iVar1 = 0x2cbf1dd0;
      }
joined_r0x0ca9a3ac:
      if (iVar3 != 0) goto LAB_0ca9a360;
    }
    else if (iVar1 == 0) {
      iVar3 = 0x2cbf1dd0;
      iVar1 = iVar3;
      goto LAB_0ca9a360;
    }
  }
  else {
    if (uVar4 < 7) {
      iVar1 = 0x2cbf1dd0;
      iVar3 = *(int *)(uVar4 * 4 + 0x2ce38b78);
      goto joined_r0x0ca9a3ac;
    }
    iVar1 = 0x2cbf1dd0;
  }
  iVar3 = 0x2cbf1dd0;
LAB_0ca9a360:
  uVar4 = FUN_0ca46938(param_1 + uVar2,param_2 - uVar2,0x2cd0540c,iVar1,iVar3,
                       *(undefined4 *)(param_6 + 4));
  if ((-1 < (int)uVar4) && (uVar4 < param_2 - uVar2)) {
    return uVar2 + uVar4;
  }
  return 0xffffd680;
}


