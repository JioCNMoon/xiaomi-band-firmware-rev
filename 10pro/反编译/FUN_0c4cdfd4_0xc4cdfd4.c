// FUN_0c4cdfd4 @ 0xc4cdfd4  (thumb)

undefined4 FUN_0c4cdfd4(uint param_1,ushort param_2,uint param_3)

{
  int *piVar1;
  ushort uVar2;
  int iVar3;
  ushort uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  bool bVar8;
  
  uVar7 = 0;
  uVar2 = 0;
  do {
    iVar3 = *(int *)(iRam20114960 + uVar7 * 0x14 + 8);
    iVar5 = 0x2cd28368;
    iVar6 = 0;
    do {
      piVar1 = (int *)(iVar5 + 8);
      iVar5 = iVar5 + 0x10;
      if (iVar3 == *piVar1) {
        iVar6 = iVar6 * 0x10;
        if (param_1 == 10) {
          uVar4 = uVar2;
          if (param_2 != uVar7) goto LAB_0c4ce02a;
        }
        else if (((uVar7 < param_3) || (*(byte *)(iVar6 + 0x2cd28374) != param_1)) ||
                (uVar4 = uVar2 + 1, bVar8 = param_2 != uVar2, uVar2 = uVar4, bVar8))
        goto LAB_0c4ce02a;
        uVar2 = uVar4;
        if (*(int *)(iVar6 + 0x2cd28370) != 0x32b) {
          return *(undefined4 *)(iVar6 + 0x2cd2836c);
        }
        goto LAB_0c4ce02a;
      }
      iVar6 = iVar6 + 1;
    } while (iVar6 != 0xa3);
    FUN_0c130d20(3,0x2cbb5554,0x2cb7aa24,0x2cd2830c,iVar3);
LAB_0c4ce02a:
    uVar7 = uVar7 + 1;
    if (uVar7 == 0xa3) {
      FUN_0c130d20(4,0x2cbb5574,0x2cb7aa24,0x2cd2829c);
      return 0;
    }
  } while( true );
}


