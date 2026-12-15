// FUN_0cabb650 @ 0xcabb650  (thumb)

undefined4 FUN_0cabb650(void)

{
  short sVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  undefined4 uVar5;
  uint uVar6;
  undefined1 uStack_14;
  byte bStack_13;
  short asStack_12 [3];
  
  asStack_12[0] = -1;
  FUN_0cab2c38(0xcabb0fd,asStack_12);
  if (asStack_12[0] == -1) {
    iVar2 = FUN_0caaf2b4(0x2cd0745c);
    if (iVar2 == 0) {
      return 2;
    }
    FUN_0c1e805c(0x2cd0c248);
    return 2;
  }
  iVar2 = FUN_0c1e82fc(0,&uStack_14);
  if (iVar2 == 0) {
    uVar6 = 0;
  }
  else {
    uVar6 = (uint)bStack_13;
  }
  iVar3 = FUN_0c1e82fc(1,&uStack_14);
  if (iVar3 != 0) {
    if (bStack_13 == 0) {
      uVar6 = uVar6 | 2;
    }
    if (iVar2 != 0) {
      uVar4 = FUN_0caaf2b4(0x2cd0745c);
      uVar6 = uVar6 | 4;
      uStack_14 = (undefined1)uVar6;
      goto joined_r0x0cabb69a;
    }
  }
  uVar4 = FUN_0caaf2b4(0x2cd0745c);
  uStack_14 = (char)uVar6;
joined_r0x0cabb69a:
  if (uVar4 < 4) {
    uVar6 = FUN_0caaf2b4(0x2cd0745c);
    sVar1 = asStack_12[0];
  }
  else {
    FUN_0c1e805c(0x2cd0c208,uVar6,uVar6 & 1,(uVar6 << 0x1e) >> 0x1f,(uVar6 << 0x1d) >> 0x1f);
    uStack_14 = (undefined1)uVar6;
    uVar6 = FUN_0caaf2b4(0x2cd0745c);
    sVar1 = asStack_12[0];
  }
  asStack_12[0] = sVar1;
  if (uVar6 < 3) {
    uVar6 = FUN_0caaf2b4(0x2cd0745c);
  }
  else {
    FUN_0c1e805c(0x2cd0c280,sVar1,uStack_14);
    sVar1 = asStack_12[0];
    uVar6 = FUN_0caaf2b4(0x2cd0745c);
  }
  if (4 < uVar6) {
    FUN_0c1e805c(0x2cd0c174,0x2ce46eac,0x10,1);
  }
  iVar2 = FUN_0cab2c14(sVar1);
  if (iVar2 == 0) {
    iVar2 = FUN_0caaf2b4(0x2cd0745c);
    if (iVar2 != 0) {
      FUN_0c1e805c(0x2cd0c1ac,0x2ce46eac,sVar1);
    }
    return 2;
  }
  uVar5 = FUN_0cab2fe8(iVar2,0x10,&uStack_14,1);
  return uVar5;
}


