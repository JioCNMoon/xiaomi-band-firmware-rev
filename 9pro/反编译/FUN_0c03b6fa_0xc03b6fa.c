// FUN_0c03b6fa @ 0xc03b6fa  (thumb)

uint FUN_0c03b6fa(uint param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  byte bVar1;
  int *piVar2;
  uint uVar3;
  undefined4 *puVar4;
  undefined4 extraout_r1;
  undefined1 uVar5;
  int *piVar6;
  int iVar7;
  uint uVar8;
  int *piVar9;
  undefined1 in_r12;
  undefined4 uVar10;
  undefined8 uVar11;
  undefined4 uStack_18;
  
  piVar6 = piRam200b11d0;
  piVar2 = piRam200b0e74;
  do {
    if (piVar2 == (int *)0x0) {
      piRam200b0e74 = piVar2;
      piRam200b0e78 = piVar2;
      return param_1;
    }
    piVar9 = (int *)*piVar2;
    while( true ) {
      if (piVar6 == (int *)0x0) {
        uVar10 = 0xc03b751;
        uStack_18 = param_4;
        FUN_0c064b8a(0x2c5d8dad,0x72);
        uVar11 = CONCAT44(extraout_r1,0xb);
        bVar1 = *(byte *)((uint)bRam00000027 * 8 + 0x2c5da66c);
        piVar6 = *(int **)((uint)bRam00000027 * 8 + 0x2c5da668);
        if ((int)((uint)bVar1 << 0x1c) < 0) {
          piVar6 = (int *)((int)piVar6 + iRam00000057);
        }
        if (iRam0000000f == 0) {
          uVar8 = bVar1 & 4;
          if ((bVar1 & 4) != 0) {
            iVar7 = iRam0000000b;
            if (iRam0000000b == 0) {
              uVar11 = FUN_0c064b8a(0x2c5d8dc8,0x54,0,0,(uint)piVar9 >> 0x19,uRam200b11fc,&uStack_18
                                    ,uVar10);
            }
            uVar8 = 1;
            *(undefined1 *)(iVar7 + 0x1c) = 3;
          }
        }
        else {
          uVar8 = 0;
        }
        piVar2 = (int *)uVar11;
        iVar7 = *piVar2;
        piVar9 = (int *)piVar2[1];
        if (piVar9 == (int *)0x0) {
          *piVar6 = iVar7;
        }
        else {
          *piVar9 = iVar7;
        }
        if (iVar7 == 0) {
          piVar6[1] = (int)piVar9;
        }
        else {
          *(int **)(iVar7 + 4) = piVar9;
        }
        *piVar2 = 0;
        piVar2[1] = 0;
        *(undefined1 *)(piVar2 + 7) = 0;
        if ((piRam200b0e74 != (int *)0x0) && ((int)((ulonglong)uVar11 >> 0x20) != 0)) {
          uVar3 = FUN_0c03b6f4();
          uVar8 = uVar8 | uVar3 & 0xff;
        }
        return uVar8;
      }
      if (*(byte *)(piVar6 + 4) < *(byte *)(piVar2 + 4)) break;
      piVar6 = (int *)*piVar6;
    }
    puVar4 = (undefined4 *)piVar6[1];
    if (puVar4 == (undefined4 *)0x0) {
      *piVar2 = (int)piVar6;
      piVar2[1] = 0;
      param_1 = 1;
      piVar6[1] = (int)piVar2;
      *(undefined1 *)(piVar6 + 7) = in_r12;
      uVar5 = 3;
      piRam200b11d0 = piVar2;
    }
    else {
      *piVar2 = (int)piVar6;
      piVar2[1] = (int)puVar4;
      *puVar4 = piVar2;
      piVar6[1] = (int)piVar2;
      uVar5 = 2;
    }
    *(undefined1 *)(piVar2 + 7) = uVar5;
    piVar6 = piVar2;
    piVar2 = piVar9;
  } while( true );
}


