// FUN_0c24d8ac @ 0xc24d8ac  (thumb)

void FUN_0c24d8ac(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  uint uVar8;
  
  if (iRam200cc8fc == 0) {
    FUN_0c06b0e8(6,0x2c6ad0fe,0x2c77b21d,0x2c6adbe8);
    return;
  }
  cVar2 = FUN_0c24a85c(0);
  cRam200cc820 = cVar2 == '\x01';
  cVar2 = FUN_0c24a85c(3);
  bRam200ccb3c = cVar2 == '\x01';
  cVar2 = FUN_0c24a85c(2);
  bRam200ccb18 = cVar2 == '\x01';
  cVar2 = FUN_0c24a85c(1);
  uRam200cc831 = cVar2 == '\x01';
  uVar8 = (uint)(byte)uRam200cc831;
  uVar4 = (uint)bRam200ccb18;
  uVar5 = (uint)bRam200ccb3c;
  FUN_0c06b0e8(6,0x2c6ad129,0x2c77b21d,0x2c6adbe8,cRam200cc820,uVar5,uVar4,uVar8);
  if (iRam200ccb14 == 0) {
    uVar6 = 0x2c6ad0d0;
    goto LAB_0c24d94a;
  }
  FUN_0c1f02ec(iRam200ccb14,bRam200ccb18);
  if (iRam200cc81c == 0) {
    uVar6 = 0x2c6ad061;
    goto LAB_0c24d94a;
  }
  FUN_0c24d608(iRam200cc81c,cRam200cc820,uRam200cc530);
  if (iRam200ccb34 == 0) {
    uVar6 = 0x2c6ad0a9;
    goto LAB_0c24d94a;
  }
  FUN_0c24d608(iRam200ccb34,bRam200ccb3c,uRam200cc530);
  if (cRam200cc820 == '\0') {
    if (iRam200ccb38 != 0) {
      uVar7 = *(uint *)(iRam200ccb38 + 0x1c);
      FUN_0c1bba44(iRam200ccb38,1);
      watch_sport_swim_outdoor(iRam200ccb14,iRam200cc81c,0xe,0,8);
      if ((uVar7 & 1) == 0) {
        FUN_0c1c2ca0(iRam200cc8fc,0,0);
      }
      goto LAB_0c24d9b2;
    }
  }
  else if (iRam200ccb38 != 0) {
    FUN_0c1bbaba(iRam200ccb38,1);
    watch_sport_swim_outdoor(iRam200ccb14,iRam200ccb38,0xe,0,8);
LAB_0c24d9b2:
    iVar1 = iRam200cc82c;
    if (iRam200cc82c != 0) {
      iVar3 = FUN_0c2e6b90();
      if (iVar3 == 2) {
        return;
      }
      FUN_0c1f02ec(iVar1,uRam200cc831);
      watch_sport_swim_outdoor(iRam200cc82c,iRam200ccb14,0xe,0,8);
      return;
    }
    uVar6 = 0x2c6ad0f5;
    goto LAB_0c24d94a;
  }
  uVar6 = 0x2c6ad15a;
LAB_0c24d94a:
  FUN_0c06b0e8(3,0x2c69f2c0,0x2c6b1b91,0x2c6adbe8,uVar6,uVar5,uVar4,uVar8);
  return;
}


