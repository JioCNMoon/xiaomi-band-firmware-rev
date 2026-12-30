// FUN_0c03b6f4 @ 0xc03b6f4  (thumb)

uint FUN_0c03b6f4(void)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  uint uVar4;
  undefined4 *puVar5;
  undefined4 extraout_r1;
  undefined1 uVar6;
  int *piVar7;
  undefined4 in_r3;
  int iVar8;
  int *piVar9;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uStack_18;
  
  uVar2 = 0;
  piVar7 = piRam200b11d0;
  piVar3 = piRam200b0e74;
  do {
    if (piVar3 == (int *)0x0) {
      piRam200b0e74 = piVar3;
      piRam200b0e78 = piVar3;
      return uVar2;
    }
    piVar9 = (int *)*piVar3;
    while( true ) {
      if (piVar7 == (int *)0x0) {
        uVar10 = 0xc03b751;
        uStack_18 = in_r3;
        FUN_0c064b8a(0x2c5d8dad,0x72);
        uVar11 = CONCAT44(extraout_r1,0xb);
        bVar1 = *(byte *)((uint)bRam00000027 * 8 + 0x2c5da66c);
        piVar7 = *(int **)((uint)bRam00000027 * 8 + 0x2c5da668);
        if ((int)((uint)bVar1 << 0x1c) < 0) {
          piVar7 = (int *)((int)piVar7 + iRam00000057);
        }
        if (iRam0000000f == 0) {
          uVar2 = bVar1 & 4;
          if ((bVar1 & 4) != 0) {
            iVar8 = iRam0000000b;
            if (iRam0000000b == 0) {
              uVar11 = FUN_0c064b8a(0x2c5d8dc8,0x54,0,0,(uint)piVar9 >> 0x19,uRam200b11fc,&uStack_18
                                    ,uVar10);
            }
            uVar2 = 1;
            *(undefined1 *)(iVar8 + 0x1c) = 3;
          }
        }
        else {
          uVar2 = 0;
        }
        piVar3 = (int *)uVar11;
        iVar8 = *piVar3;
        piVar9 = (int *)piVar3[1];
        if (piVar9 == (int *)0x0) {
          *piVar7 = iVar8;
        }
        else {
          *piVar9 = iVar8;
        }
        if (iVar8 == 0) {
          piVar7[1] = (int)piVar9;
        }
        else {
          *(int **)(iVar8 + 4) = piVar9;
        }
        *piVar3 = 0;
        piVar3[1] = 0;
        *(undefined1 *)(piVar3 + 7) = 0;
        if ((piRam200b0e74 != (int *)0x0) && ((int)((ulonglong)uVar11 >> 0x20) != 0)) {
          uVar4 = FUN_0c03b6f4();
          uVar2 = uVar2 | uVar4 & 0xff;
        }
        return uVar2;
      }
      if (*(byte *)(piVar7 + 4) < *(byte *)(piVar3 + 4)) break;
      piVar7 = (int *)*piVar7;
    }
    puVar5 = (undefined4 *)piVar7[1];
    if (puVar5 == (undefined4 *)0x0) {
      *piVar3 = (int)piVar7;
      piVar3[1] = 0;
      uVar2 = 1;
      piVar7[1] = (int)piVar3;
      *(undefined1 *)(piVar7 + 7) = 2;
      uVar6 = 3;
      piRam200b11d0 = piVar3;
    }
    else {
      *piVar3 = (int)piVar7;
      piVar3[1] = (int)puVar5;
      *puVar5 = piVar3;
      piVar7[1] = (int)piVar3;
      uVar6 = 2;
    }
    *(undefined1 *)(piVar3 + 7) = uVar6;
    piVar7 = piVar3;
    piVar3 = piVar9;
  } while( true );
}


