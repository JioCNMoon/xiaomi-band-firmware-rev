// FUN_0c4ce820 @ 0xc4ce820  (thumb)

int FUN_0c4ce820(uint param_1,ushort param_2,uint param_3)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  ushort uVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  
  uVar7 = 0;
  uVar2 = 0;
  do {
    iVar3 = *(int *)(iRam20114960 + uVar7 * 0x14 + 8);
    iVar4 = 0x2cd28368;
    iVar6 = 0;
    do {
      piVar1 = (int *)(iVar4 + 8);
      iVar4 = iVar4 + 0x10;
      if (iVar3 == *piVar1) {
        iVar6 = iVar6 * 0x10;
        if (param_1 == 10) {
          uVar5 = uVar2;
          if (param_2 != uVar7) goto LAB_0c4ce876;
        }
        else if (((uVar7 < param_3) || (*(byte *)(iVar6 + 0x2cd28374) != param_1)) ||
                (uVar5 = uVar2 + 1, bVar8 = param_2 != uVar2, uVar2 = uVar5, bVar8))
        goto LAB_0c4ce876;
        uVar2 = uVar5;
        if (*(int *)(iVar6 + 0x2cd28370) != 0x32b) {
          return iVar6 + 0x2cd28368;
        }
        goto LAB_0c4ce876;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0xa3);
    FUN_0c130d20(3,0x2cbb5554,0x2cb7aa24,0x2cd2830c,iVar3);
LAB_0c4ce876:
    uVar7 = uVar7 + 1;
    if (uVar7 == 0xa3) {
      FUN_0c130d20(4,0x2cbb5574,0x2cb7aa24,0x2cd2829c);
      return 0;
    }
  } while( true );
}


