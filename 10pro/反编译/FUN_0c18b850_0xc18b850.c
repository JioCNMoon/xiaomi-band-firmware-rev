// FUN_0c18b850 @ 0xc18b850  (thumb)

int FUN_0c18b850(undefined4 *param_1,undefined4 param_2,undefined4 param_3,int param_4,uint param_5,
                uint param_6,uint param_7,int param_8)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint *puVar10;
  uint uVar11;
  uint uVar12;
  undefined4 *puStack_84;
  undefined1 auStack_74 [12];
  undefined4 uStack_68;
  uint auStack_64 [16];
  
  iVar3 = FUN_0c194c0c(*param_1);
  if (iVar3 == 7) {
    iVar3 = 0x80;
  }
  else {
    iVar3 = 0x40;
  }
  iVar6 = param_1[2];
  uVar4 = FUN_0c194bfc(*param_1);
  FUN_0c1947f4(auStack_74);
  iVar5 = FUN_0c194908(auStack_74,*param_1,0);
  if (((iVar5 == 0) && (iVar5 = FUN_0c194a78(param_1,param_2,param_3), iVar5 == 0)) &&
     (iVar5 = FUN_0c194a78(param_1,param_4,param_6), iVar5 == 0)) {
    func_0x0c4c8980(param_8,0x21,uVar4);
    if (param_6 <= param_7) {
      do {
        iVar5 = FUN_0c194888(auStack_74,param_1);
        if ((iVar5 != 0) || (iVar5 = FUN_0c194ad8(auStack_74), iVar5 != 0)) goto LAB_0c18b89c;
        uVar7 = ~(-(param_5 ^ param_6) | param_5 ^ param_6);
        uVar8 = (int)uVar7 >> 0x1f;
        uVar11 = uVar8 & 0xff;
        if (uVar4 < 4) {
          if (uVar4 != 0) {
            uVar8 = ~uVar8 & 0xff;
            uVar9 = 0;
            goto LAB_0c18b9c0;
          }
        }
        else {
          uVar12 = 4;
          puVar10 = &uStack_68;
          do {
            uVar9 = uVar12;
            uVar12 = *(uint *)(param_8 + -4 + uVar9);
            *(uint *)(param_8 + -4 + uVar9) = (*puVar10 ^ uVar12) & uVar8 ^ uVar12;
            uVar12 = uVar9 + 4;
            puVar10 = puVar10 + 1;
          } while (uVar9 + 4 <= uVar4);
          if (uVar9 < uVar4) {
            uVar12 = uVar4 - uVar9;
            uVar8 = ~uVar8 & 0xff;
            if (2 < uVar12 - 1) {
              *(uint *)(param_8 + uVar9) =
                   (uVar11 | uVar11 << 8 | uVar11 << 0x10 | uVar11 << 0x18) &
                   *(uint *)((int)auStack_64 + (uVar9 - 4)) |
                   *(uint *)(param_8 + uVar9) & (uVar8 | uVar8 << 8 | uVar8 << 0x10 | uVar8 << 0x18)
              ;
              if ((uVar12 & 3) == 0) goto LAB_0c18ba28;
              uVar9 = uVar9 + (uVar12 & 0xfffffffc);
            }
LAB_0c18b9c0:
            bVar1 = (byte)((int)uVar7 >> 0x1f);
            bVar2 = (byte)uVar8;
            uVar8 = uVar9 + 1;
            *(byte *)(param_8 + uVar9) =
                 bVar1 & *(byte *)((int)auStack_64 + (uVar9 - 4)) |
                 *(byte *)(param_8 + uVar9) & bVar2;
            if (uVar8 < uVar4) {
              uVar7 = uVar9 + 2;
              *(byte *)(param_8 + uVar8) =
                   bVar1 & *(byte *)((int)auStack_64 + (uVar9 - 3)) |
                   bVar2 & *(byte *)(param_8 + uVar8);
              if (uVar7 < uVar4) {
                *(byte *)(param_8 + uVar7) =
                     bVar1 & *(byte *)((int)auStack_64 + (uVar9 - 2)) |
                     bVar2 & *(byte *)(param_8 + uVar7);
              }
            }
          }
        }
LAB_0c18ba28:
        if ((param_6 < param_7) && (iVar5 = FUN_0c194a78(param_1,param_4 + param_6,1), iVar5 != 0))
        goto LAB_0c18b89c;
        param_6 = param_6 + 1;
      } while (param_6 <= param_7);
    }
    puStack_84 = &uStack_68;
    iVar5 = FUN_0c194ad8(param_1,puStack_84);
    if ((((iVar5 == 0) && (iVar5 = FUN_0c1949dc(param_1), iVar5 == 0)) &&
        (iVar5 = FUN_0c194a78(param_1,iVar6 + iVar3,iVar3), iVar5 == 0)) &&
       ((iVar5 = FUN_0c194a78(param_1,param_8,uVar4), iVar5 == 0 &&
        (iVar5 = FUN_0c194ad8(param_1,param_8), iVar5 == 0)))) {
      iVar5 = FUN_0c195000(param_1);
    }
  }
LAB_0c18b89c:
  FUN_0c194808(auStack_74);
  return iVar5;
}


