// FUN_0c70d3b0 @ 0xc70d3b0  (thumb)

undefined4 FUN_0c70d3b0(undefined4 *param_1,uint param_2)

{
  ushort uVar1;
  int iVar2;
  ushort *puVar3;
  uint uVar4;
  ushort *puVar5;
  ushort *puVar6;
  uint uVar7;
  
  puVar5 = (ushort *)param_1[1];
  puVar3 = puVar5;
  do {
    if ((*puVar3 == param_2) && ((puVar3[1] & 0xf) != 9)) {
      return 1;
    }
    if (*puVar3 == 0) {
      if (puVar5 == puVar3) {
        return 0;
      }
      do {
      } while (param_2 != 0);
      if ((puVar3[1] & 0xf) != 9) {
        return 1;
      }
      do {
                    /* WARNING: FUN_0c1269da nothing block with infinite loop */
      } while( true );
    }
    puVar6 = (ushort *)((int)puVar3 + 0xf);
    param_1[1] = puVar6;
    if (*(short *)((int)puVar3 + 0xf) == 0) {
      puVar6 = (ushort *)*param_1;
      param_1[1] = puVar6;
      param_1[2] = 0;
      iVar2 = param_1[3] + (uint)*(ushort *)((int)puVar6 + 3);
      param_1[4] = iVar2;
      param_1[5] = iVar2 + *(short *)((int)puVar6 + 5);
    }
    else {
      uVar1 = puVar3[1];
      uVar7 = (uint)*(ushort *)((int)puVar3 + 7);
      if ((uVar1 & 0x30) == 0x30) {
        if ((*(byte *)((int)puVar3 + 0x11) & 0x30) == 0x30) {
          uVar4 = (uint)puVar3[9];
          if (uVar4 == 0xffff) goto LAB_0c70d414;
          if ((uVar1 & 0xc0) == 0x80) {
            uVar7 = 4;
          }
        }
        else {
          if ((uVar1 & 0xc0) != 0x80) goto LAB_0c70d472;
          uVar7 = 4;
          uVar4 = (uint)puVar3[9];
        }
      }
      else if ((uVar1 & 0xf0) == 0x20) {
        uVar4 = (uint)puVar3[9];
        uVar7 = *(ushort *)((int)puVar3 + 9) * uVar7;
      }
      else {
        if ((uVar1 & 0xc0) == 0x80) {
          uVar7 = 4;
        }
        if ((uVar1 & 0x30) == 0) {
          param_1[2] = param_1[2] + 1;
        }
LAB_0c70d472:
        uVar4 = (uint)puVar3[9];
      }
      iVar2 = param_1[4] + uVar4 + uVar7;
      param_1[4] = iVar2;
      param_1[5] = iVar2 + (short)puVar3[10];
    }
LAB_0c70d414:
    puVar3 = puVar6;
    if (puVar5 == puVar6) {
      return 0;
    }
  } while( true );
}


