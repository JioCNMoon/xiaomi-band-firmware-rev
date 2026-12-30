// FUN_0c4ce518 @ 0xc4ce518  (thumb)

short FUN_0c4ce518(uint param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  
  iVar7 = 0;
  sVar8 = 0;
  uVar5 = 0;
  do {
    iVar6 = 0;
    iVar3 = 0x2cd28368;
    iVar2 = *(int *)(iRam20114960 + iVar7 + 8);
    do {
      piVar1 = (int *)(iVar3 + 8);
      iVar3 = iVar3 + 0x10;
      uVar4 = uVar5;
      if (iVar2 == *piVar1) {
        if (((int)((uint)*(byte *)(iVar6 * 0x10 + 0x2cd28376) << 0x1e) < 0) &&
           ((param_1 == 10 ||
            ((uVar4 = uVar5 + 1 & 0xffff, param_2 <= uVar5 &&
             (uVar5 = uVar4, *(byte *)(iVar6 * 0x10 + 0x2cd28374) == param_1)))))) {
          sVar8 = sVar8 + 1;
          uVar4 = uVar5;
        }
        goto LAB_0c4ce572;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0xa3);
    FUN_0c130d20(3,0x2cbb5554,0x2cb7aa24,0x2cd2830c,iVar2);
LAB_0c4ce572:
    iVar7 = iVar7 + 0x14;
    uVar5 = uVar4;
    if (iVar7 == 0xca8) {
      return sVar8;
    }
  } while( true );
}


