// FUN_0c4ce44c @ 0xc4ce44c  (thumb)

int FUN_0c4ce44c(uint param_1,uint param_2,uint param_3)

{
  int *piVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  uint uStack_34;
  
  iVar8 = 0;
  uStack_34 = 0;
  uVar7 = 0;
  do {
    iVar4 = 0;
    iVar3 = *(int *)(iRam20114960 + iVar8 + 8);
    iVar5 = 0x2cd28368;
    do {
      piVar1 = (int *)(iVar5 + 8);
      iVar5 = iVar5 + 0x10;
      uVar6 = uVar7;
      if (iVar3 == *piVar1) {
        iVar4 = iVar4 * 0x10;
        if (-1 < (int)((uint)*(byte *)(iVar4 + 0x2cd28376) << 0x1e)) goto LAB_0c4ce4ac;
        uVar6 = uVar7 + 1 & 0xffff;
        uVar2 = uStack_34;
        if (param_1 != 10) {
          if ((uVar7 < param_3) || (*(byte *)(iVar4 + 0x2cd28374) != param_1)) goto LAB_0c4ce4ac;
          uVar2 = uStack_34 + 1 & 0xffff;
          uVar7 = uStack_34;
        }
        uStack_34 = uVar2;
        if ((uVar7 == param_2) && (*(int *)(iVar4 + 0x2cd28370) != 0x32b)) {
          return iVar4 + 0x2cd28368;
        }
        goto LAB_0c4ce4ac;
      }
      iVar4 = iVar4 + 1;
    } while (iVar4 != 0xa3);
    FUN_0c130d20(3,0x2cbb5554,0x2cb7aa24,0x2cd2830c,iVar3);
LAB_0c4ce4ac:
    iVar8 = iVar8 + 0x14;
    uVar7 = uVar6;
    if (iVar8 == 0xcbc) {
      FUN_0c130d20(4,0x2cbb5574,0x2cb7aa24,0x2cd2829c);
      return 0;
    }
  } while( true );
}


