// FUN_0c4892f0 @ 0xc4892f0  (thumb)

ulonglong FUN_0c4892f0(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  ulonglong in_d0;
  undefined8 uVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  
  uVar4 = (uint)(in_d0 >> 0x20);
  uVar3 = uVar4 & 0x7fffffff;
  if (0x7fefffff < uVar3) {
    uVar8 = FUN_0c485d6c();
    return uVar8;
  }
  if (uVar3 < 0x3e300000) {
    uVar9 = FUN_0c485d6c();
    iVar1 = FUN_0c4865f8((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3ff00000);
    if (iVar1 != 0) {
      return ((ulonglong)uVar4 << 0x20) + (in_d0 & 0xffffffff);
    }
  }
  else {
    if (0x41b00000 < uVar3) {
      FUN_0c48a3a4();
      uVar9 = FUN_0c48d618();
      uVar8 = FUN_0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0xfefa39ef,0x3fe62e42);
      goto LAB_0c489382;
    }
    if (0x40000000 < uVar3) {
      uVar9 = FUN_0c48a3a4();
      uVar5 = (undefined4)((ulonglong)uVar9 >> 0x20);
      uVar6 = (undefined4)uVar9;
      uVar9 = FUN_0c4860d8();
      uVar2 = FUN_0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),0,0x3ff00000);
      uVar9 = FUN_0c48c9d0(uVar2);
      uVar9 = FUN_0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),uVar6,uVar5);
      uVar9 = FUN_0c48632c(0,0x3ff00000,(int)uVar9,(int)((ulonglong)uVar9 >> 0x20));
      uVar7 = FUN_0c485d6c(uVar6,uVar5,uVar6,uVar5);
      uVar2 = FUN_0c485d6c((int)uVar9,(int)((ulonglong)uVar9 >> 0x20),(int)uVar7,
                           (int)((ulonglong)uVar7 >> 0x20));
      uVar8 = FUN_0c48d618(uVar2);
      goto LAB_0c489382;
    }
  }
  uVar10 = FUN_0c4860d8();
  uVar5 = (undefined4)((ulonglong)uVar10 >> 0x20);
  uVar9 = FUN_0c48a3a4((int)in_d0);
  uVar2 = FUN_0c485d6c((int)uVar10,uVar5,0,0x3ff00000);
  uVar7 = FUN_0c48c9d0(uVar2);
  uVar7 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),0,0x3ff00000);
  uVar7 = FUN_0c48632c((int)uVar10,uVar5,(int)uVar7,(int)((ulonglong)uVar7 >> 0x20));
  uVar2 = FUN_0c485d6c((int)uVar7,(int)((ulonglong)uVar7 >> 0x20),(int)uVar9,
                       (int)((ulonglong)uVar9 >> 0x20));
  uVar8 = FUN_0c48cef8(uVar2);
LAB_0c489382:
  if (0 < (int)uVar4) {
    return uVar8;
  }
  return ((ulonglong)((int)(uVar8 >> 0x20) + 0x80000000) << 0x20) + (uVar8 & 0xffffffff);
}


