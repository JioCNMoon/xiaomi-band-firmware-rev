// FUN_0c9cf164 @ 0xc9cf164  (thumb)

uint FUN_0c9cf164(uint param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  int iVar4;
  undefined4 unaff_r4;
  int iVar5;
  undefined4 unaff_r5;
  uint uVar6;
  undefined4 unaff_r6;
  uint uVar7;
  undefined4 uVar8;
  int *piVar9;
  
  uVar6 = 0;
  do {
    uVar7 = uVar6 & 0xff;
    iVar4 = FUN_0c9cf0f4(uVar7,0);
    if (*(byte *)(iVar4 + 0x7c) == param_1) {
      iVar5 = 0;
LAB_0c9cf192:
      *(char *)(iVar4 + 1) = *(char *)(iVar4 + 1) + '\x01';
      if (pcRam2012194c != (code *)0x0) {
        (*pcRam2012194c)(uVar7,iVar5);
      }
      iVar4 = iRam2012195c;
      uVar6 = 1 << (iVar5 + uVar6 * 2 & 0xff);
      if (uVar6 < 0x10000) {
        if (iRam2012195c == 0) {
          uVar7 = 0xfffffffc;
        }
        else {
          piVar9 = *(int **)(iRam2012195c + 0xc);
          uVar8 = *(undefined4 *)(iRam2012195c + 0x10);
          uVar7 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar7 = getCurrentExceptionNumber();
            uVar7 = uVar7 & 0x1f;
          }
          if (uVar7 == 0) {
            FUN_0ca4584c(uVar8);
            uVar2 = func_0x0cbbb2f8();
          }
          else {
            uVar2 = 0;
          }
          uVar7 = (uint)*(ushort *)(iVar4 + 0x14);
          uVar6 = uVar6 & 0xffff | uVar7;
          *(short *)(iVar4 + 0x14) = (short)uVar6;
          if (((*(ushort *)(iVar4 + 0x16) == 0xffff) ||
              (((uint)*(ushort *)(iVar4 + 0x16) & ~uVar6) == 0)) && (*piVar9 < 1)) {
            iVar4 = FUN_0ca46318(piVar9);
          }
          else {
            iVar4 = 0;
          }
          uVar6 = 0;
          bVar1 = (bool)isCurrentModePrivileged();
          if (bVar1) {
            uVar6 = getCurrentExceptionNumber();
            uVar6 = uVar6 & 0x1f;
          }
          if (uVar6 == 0) {
            func_0x0cbbae18(uVar2);
            FUN_0ca458a8(uVar8);
          }
          if (iVar4 != 0) {
            puVar3 = (undefined4 *)FUN_0ca40254();
            FUN_0ca4ef40(3,0,0x2ce13afd,0x2ce1d187,iVar4,*puVar3,param_3,unaff_r4,unaff_r5,unaff_r6)
            ;
          }
        }
      }
      else {
        uVar7 = 0x80000000;
      }
      return uVar7;
    }
    iVar4 = FUN_0c9cf0f4(uVar7,1);
    if (*(byte *)(iVar4 + 0x7c) == param_1) {
      iVar5 = 1;
      goto LAB_0c9cf192;
    }
    uVar6 = uVar6 + 1;
    if (uVar6 == 5) {
      func_0x0cbbadf0(0,0x2ce15349,0x2ce1dac6,param_1);
      FUN_0ca3dfe4(0x2ce1dab3,0x545,0x2ce15701);
      do {
                    /* WARNING: Do nothing block with infinite loop */
      } while( true );
    }
  } while( true );
}


