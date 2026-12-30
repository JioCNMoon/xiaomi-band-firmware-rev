// FUN_0c5ddb68 @ 0xc5ddb68  (thumb)

void FUN_0c5ddb68(undefined4 *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  
  FUN_0c130d20(6,0x2cbaffac,0x2cbf71b0,0x2cd4249c);
  uVar3 = param_1[3];
  uVar4 = param_1[2];
  uVar5 = param_1[1];
  uVar6 = *param_1;
  FUN_0c130d20(6,0x2cbf75b0,0x2cbf71b0,0x2cd4249c,uVar6,uVar5,uVar4,uVar3);
  iVar1 = param_1[4];
  if (iVar1 < 1) {
    iVar2 = param_1[3];
    if (iVar2 == 200) {
      iRam20124168 = 0;
      return;
    }
  }
  else {
    iVar7 = 0;
    iVar2 = param_1[5];
    do {
      while (*(char *)(iVar2 + iVar7 * 0x10) == '\x03') {
        uVar6 = *(undefined4 *)(iVar2 + iVar7 * 0x10 + 8);
        FUN_0c130d20(6,0x2cbc62e0,0x2cbf71b0,0x2cd4249c,uVar6,uVar5,uVar4,uVar3);
        iVar1 = param_1[4];
        iVar7 = iVar7 + 1;
        if (iVar1 <= iVar7) goto LAB_0c5ddbc0;
        iVar2 = param_1[5];
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < iVar1);
LAB_0c5ddbc0:
    iVar2 = param_1[3];
    if (iVar2 == 200) {
      iRam20124168 = 0;
      if (iVar1 != 1) {
        iRam20124168 = 0;
        return;
      }
      iVar2 = FUN_0c12bcd8(*(undefined4 *)(param_1[5] + 8));
      FUN_0c130d20(6,0x2cbf75e0,0x2cbf71b0,0x2cd4249c,iVar2,uVar5,uVar4,uVar3);
      iVar1 = iVar2;
      if (iVar2 < 0x14) {
        iVar1 = 0;
      }
      if (iVar2 < 0x14) {
        uRam2012415c = 9 < iVar2;
        uRam2012415e = (char)iVar1;
        return;
      }
      uRam2012415c = 9 < iVar2;
      uRam2012415e = 1;
      return;
    }
  }
  if (iVar2 != -4000) {
    uRam2012415e = 0;
    uRam2012415c = 0;
    return;
  }
  if (iRam20124168 < 0xf) {
    FUN_0c5ddaa8();
    iRam20124168 = iRam20124168 + 1;
    FUN_0c130d20(6,0x2cbf75f8,0x2cbf71b0,0x2cd4249c,iRam20124168,uVar5,uVar4,uVar3);
    return;
  }
  FUN_0c130d20(4,0x2cbf7618,0x2cbf71b0,0x2cd4249c,uVar6,uVar5,uVar4,uVar3);
  iRam20124168 = 0;
  return;
}


