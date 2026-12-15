// FUN_0c54cf64 @ 0xc54cf64  (thumb)

uint FUN_0c54cf64(int param_1,int param_2,uint param_3,undefined2 *param_4)

{
  byte *pbVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uStack_c4;
  byte abStack_ac [4];
  undefined1 auStack_a8 [132];
  
  if (param_3 == 0) {
    iVar4 = 0x20e;
  }
  else {
    uVar3 = 0x1505;
    pbVar1 = (byte *)(param_2 + -1);
    do {
      pbVar1 = pbVar1 + 1;
      uVar3 = uVar3 * 0x21 + (uint)*pbVar1;
    } while ((byte *)((param_3 - 1) + param_2) != pbVar1);
    iVar4 = ((uVar3 & 0x1ff) + 2) * 2;
  }
  if (*(ushort *)(iVar4 + param_1) != 0) {
    uStack_c4 = 0;
    iVar11 = param_1 + 0x5cc;
    uVar3 = (uint)*(ushort *)(iVar4 + param_1);
    do {
      uVar5 = uVar3;
      func_0x0c595e30(abStack_ac,iVar11 + (uVar5 + 0x3ffffff) * 0x40 + 8,2);
      uVar3 = (uint)abStack_ac[0];
      if ((char)abStack_ac[0] < '\0') {
        return 0;
      }
      if (uVar3 != 0) {
        uVar6 = 2;
        uVar10 = 0;
        puVar8 = auStack_a8;
        uVar7 = uVar3;
        uVar9 = uVar5;
        do {
          while( true ) {
            uVar2 = 0x38 - uVar6;
            if (uVar7 <= 0x38 - uVar6) {
              uVar2 = uVar7;
            }
            if (puVar8 != (undefined1 *)0x0) {
              func_0x0c595e30(puVar8,iVar11 + (uVar9 + 0x3ffffff) * 0x40 + 8 + uVar6);
              puVar8 = puVar8 + uVar2;
            }
            uVar6 = uVar6 + uVar2;
            uVar7 = uVar7 - uVar2;
            uVar10 = uVar10 + uVar2;
            if (uVar6 < 0x38) break;
            uVar9 = (uint)*(ushort *)(iVar11 + (uVar9 + 0x3ffffff) * 0x40 + 6);
            if ((uVar7 == 0) || (uVar9 == 0)) goto LAB_0c54d04a;
            uVar6 = 0;
          }
        } while (uVar7 != 0);
LAB_0c54d04a:
        if (uVar10 < uVar3) {
          return 0;
        }
      }
      if ((param_3 == uVar3) && (iVar4 = FUN_0ca4ed90(auStack_a8,param_2), iVar4 == 0)) {
        if (param_4 != (undefined2 *)0x0) {
          *param_4 = (short)uStack_c4;
          return uVar5;
        }
        return uVar5;
      }
      uVar3 = (uint)*(ushort *)(param_1 + (uVar5 - 1) * 0x40 + 0x5d0);
      uStack_c4 = uVar5;
    } while (uVar3 != 0);
  }
  return 0;
}


