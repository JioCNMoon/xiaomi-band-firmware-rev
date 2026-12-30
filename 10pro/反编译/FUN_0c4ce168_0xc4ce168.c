// FUN_0c4ce168 @ 0xc4ce168  (thumb)

uint FUN_0c4ce168(uint param_1,uint param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  
  if (param_1 == 10) {
    return uRam2011495c;
  }
  uVar5 = 0;
  uVar6 = 0;
  do {
    iVar2 = *(int *)(iRam20114960 + uVar5 * 0x14 + 8);
    iVar3 = 0;
    iVar4 = 0x2cd28368;
    do {
      piVar1 = (int *)(iVar4 + 8);
      iVar4 = iVar4 + 0x10;
      if (iVar2 == *piVar1) {
        if ((param_2 <= (uVar5 & 0xffff)) && (*(byte *)(iVar3 * 0x10 + 0x2cd28374) == param_1)) {
          uVar6 = uVar6 + 1 & 0xffff;
        }
        goto LAB_0c4ce1c0;
      }
      iVar3 = iVar3 + 1;
    } while (iVar3 != 0xa3);
    FUN_0c130d20(3,0x2cbb5554,0x2cb7aa24,0x2cd2830c,iVar2);
LAB_0c4ce1c0:
    uVar5 = uVar5 + 1;
    if (uVar5 == 0xa2) {
      return uVar6;
    }
  } while( true );
}


