// FUN_0c4c9ab0 @ 0xc4c9ab0  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

undefined4 FUN_0c4c9ab0(undefined4 param_1,uint param_2,uint param_3)

{
  ushort *puVar1;
  undefined4 uVar2;
  int iVar3;
  ushort *puVar4;
  ushort *puVar5;
  int unaff_r5;
  ushort *unaff_r6;
  
  puVar5 = (ushort *)~param_2;
  uVar2 = 0x11;
LAB_0c4c9abc:
  iVar3 = 0x20114400;
LAB_0c4c9a70:
  do {
    puVar4 = puVar5;
    if ((param_3 & 0xfffffffb) == 0x49) {
      *(undefined4 *)(iVar3 + 0x10) = 0;
    }
    else {
      uVar2 = func_0x0c4c8980(*(undefined4 *)(iVar3 + 0x10),0,*(undefined4 *)(iVar3 + 0x14));
    }
    while( true ) {
      do {
        puVar5 = puVar4 + 8;
        if (puVar5 == unaff_r6) {
          return uVar2;
        }
        puVar1 = puVar4 + 10;
        puVar4 = puVar5;
      } while (*(int *)puVar1 == 0);
      param_3 = (uint)*puVar5;
      if (*(ushort *)(unaff_r5 + 8) == param_3) {
        iVar3 = 0x20114330;
        goto LAB_0c4c9a70;
      }
      iVar3 = _FUN_0c4c9ab0;
      if (*(ushort *)(unaff_r5 + 0x3c) == param_3) goto LAB_0c4c9a70;
      if (*(ushort *)(unaff_r5 + 0x70) == param_3) {
        iVar3 = 0x20114398;
        goto LAB_0c4c9a70;
      }
      if (*(ushort *)(unaff_r5 + 0xa4) == param_3) {
        iVar3 = 0x201143cc;
        goto LAB_0c4c9a70;
      }
      if (*(ushort *)(unaff_r5 + 0xd8) == param_3) goto LAB_0c4c9abc;
      if (*(ushort *)(unaff_r5 + 0x10c) == param_3) break;
      uVar2 = FUN_0c130d20(4,0x2cbb3da4);
    }
    iVar3 = 0x20114434;
  } while( true );
}


