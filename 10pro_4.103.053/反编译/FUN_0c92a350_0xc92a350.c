// FUN_0c92a350 @ 0xc92a350  (thumb)

void FUN_0c92a350(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int *piVar6;
  undefined4 uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uVar13;
  undefined4 *puVar14;
  undefined8 uVar16;
  undefined4 *puVar15;
  
  iVar2 = FUN_0c929ed4();
  *(int *)(iVar2 + 0x40) = iVar2 + 0x40;
  *(int *)(iVar2 + 0x44) = iVar2 + 0x40;
  puVar14 = (undefined4 *)0x2ce0b6e8;
  do {
    puVar15 = puVar14 + 1;
    uVar12 = *puVar14;
    uVar16 = func_0x0c597140(uVar12,0x2ccd6b2c);
    uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
    iVar5 = iVar2;
    if ((int)uVar16 == 0) {
LAB_0c92a380:
      uVar16 = FUN_0c54ca70(uVar12,uVar7,0,0);
      uVar8 = (uint)((ulonglong)uVar16 >> 0x20);
      uVar11 = 0;
      do {
        while( true ) {
          uVar9 = 0x20 - uVar11;
          uVar3 = uVar11 - 0x20;
          uVar1 = uVar11 & 0xff;
          uVar13 = uVar11 >> 5;
          uVar4 = *(uint *)(iVar5 + uVar13 * 4);
          uVar10 = 1 << (uVar11 & 0x1f);
          uVar11 = uVar11 + 1;
          if (-1 < (int)(((uint)uVar16 >> uVar1 | uVar8 << (uVar9 & 0xff) | uVar8 >> (uVar3 & 0xff))
                        << 0x1f)) break;
          *(uint *)(iVar5 + uVar13 * 4) = uVar10 | uVar4;
          if (uVar11 == 0x40) {
            iVar5 = FUN_0c54c004(uVar12);
            goto joined_r0x0c92a426;
          }
        }
        *(uint *)(iVar5 + uVar13 * 4) = uVar4 & ~uVar10;
      } while (uVar11 != 0x40);
      iVar5 = FUN_0c54c004(uVar12);
joined_r0x0c92a426:
      if (iVar5 < 0) {
        FUN_0ca4ef40(3,0,0x2ccdee14,0x2ccded38,0x2ce0b6b0,uVar12);
      }
      else {
        piVar6 = (int *)ps_record_2(1,0x60);
        if (piVar6 == (int *)0x0) {
          FUN_0ca4ef40(3,0,0x2ccdee38,0x2ccded38,0x2ce0b6b0);
          FUN_0ca2661c(iVar5);
        }
        else {
          *piVar6 = iVar5;
          FUN_0c279398(param_1,piVar6,iVar5);
          FUN_0c279504(piVar6,1,0xc92a06d);
        }
      }
    }
    else {
      uVar16 = func_0x0c597140(uVar12,0x2ccd6b48);
      uVar7 = (undefined4)((ulonglong)uVar16 >> 0x20);
      if ((int)uVar16 == 0) {
        iVar5 = iVar2 + 0x20;
        goto LAB_0c92a380;
      }
    }
    puVar14 = puVar15;
    if (puVar15 == (undefined4 *)0x2ce0b6f0) {
      return;
    }
  } while( true );
}


