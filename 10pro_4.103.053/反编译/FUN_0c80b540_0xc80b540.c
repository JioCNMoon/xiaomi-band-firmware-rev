// FUN_0c80b540 @ 0xc80b540  (thumb)

uint FUN_0c80b540(void)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uStack_20;
  int iStack_1c;
  
  if (iRam20114170 != 0) {
    iVar4 = iRam20114170 + 0x68;
    FUN_0ca4ef40(6,0,0x2ccabc14,0x2ccab48c,0x2cdead48);
    iVar1 = func_0x0c595b18(iVar4);
    if (iVar1 != 0) {
      FUN_0ca4fa14(&uStack_20);
      uVar2 = func_0x0c5961e0(iVar4);
      if (uVar2 != 0) {
        if (*(int *)(uVar2 + 0x40) != 5 || *(int *)(uVar2 + 0x44) != 0) {
          iVar1 = -1;
          uVar5 = 0;
          goto LAB_0c80b5aa;
        }
LAB_0c80b590:
        iVar1 = -1;
        uVar6 = uVar2;
LAB_0c80b596:
        do {
          uVar2 = func_0x0c596278(iVar4);
          uVar5 = uVar6;
          while( true ) {
            if (uVar2 == 0) {
              return uVar5;
            }
            uVar6 = uVar5;
            if (*(int *)(uVar2 + 0x40) == 5 && *(int *)(uVar2 + 0x44) == 0) goto LAB_0c80b596;
LAB_0c80b5aa:
            uVar3 = *(uint *)(uVar2 + 0x48);
            iVar7 = *(int *)(uVar2 + 0x4c);
            if ((int)((iVar7 - iStack_1c) - (uint)(uVar3 < uStack_20)) < 0 !=
                (SBORROW4(iVar7,iStack_1c) != SBORROW4(iVar7 - iStack_1c,(uint)(uVar3 < uStack_20)))
               ) break;
            uVar6 = uVar2;
            if (uVar5 == 0) {
              iVar1 = uVar3 - uStack_20;
              goto LAB_0c80b596;
            }
            if ((int)(uVar3 - uStack_20) < iVar1) goto LAB_0c80b596;
            uVar5 = uVar5 & ~(iVar1 >> 0x20);
            if (iVar1 < 0) {
              uVar5 = uVar2;
            }
            uVar2 = func_0x0c596278(iVar4);
          }
          uVar6 = uVar5;
          if (uVar5 == 0) goto LAB_0c80b590;
        } while( true );
      }
    }
  }
  return 0;
}


