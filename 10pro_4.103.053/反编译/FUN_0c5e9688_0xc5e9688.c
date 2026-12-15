// FUN_0c5e9688 @ 0xc5e9688  (thumb)

void FUN_0c5e9688(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined1 param_5)

{
  int iVar1;
  byte bVar2;
  undefined4 uVar3;
  char cVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  uint uStack_ac;
  byte bStack_88;
  ushort uStack_87;
  ushort uStack_85;
  char cStack_80;
  uint uStack_7f;
  uint uStack_7b;
  uint uStack_77;
  undefined4 uStack_73;
  undefined4 uStack_6f;
  uint uStack_68;
  int iStack_64;
  int iStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined1 uStack_50;
  uint uStack_4e;
  uint uStack_4a;
  uint uStack_46;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined2 uStack_38;
  undefined2 uStack_36;
  undefined1 uStack_34;
  undefined1 uStack_33;
  undefined4 uStack_30;
  
  if (0x59 < *(byte *)(param_1 + 0x5ef)) {
    uVar3 = 0x2cc3efd8;
code_r0x0ca4ef40:
    iVar1 = FUN_0ca4efc4();
    if (iVar1 != 0) {
      FUN_0c9fbb04(3,0,uVar3,&stack0xffffffdc);
    }
    return;
  }
  if (*(char *)(param_1 + 0x4d) == '\0') {
    uVar3 = 0x2cc3efec;
    goto code_r0x0ca4ef40;
  }
  FUN_0cb17368(&cStack_80,param_1 + 0x4e);
  uStack_68 = 0;
  iStack_64 = 0;
  iStack_60 = 0;
  uStack_5c = 0;
  FUN_0ca61a5c(1,&uStack_68);
  uVar10 = iStack_60 / 1000000;
  iVar1 = ((iStack_64 +
           ((((iStack_64 << 5 | uStack_68 >> 0x1b) - iStack_64) -
            (uint)(uStack_68 * 0x20 < uStack_68)) * 4 | uStack_68 * 0x1f >> 0x1e) +
           (uint)CARRY4(uStack_68 * 0x7c,uStack_68)) * 8 | uStack_68 * 0x7d >> 0x1d) +
          ((int)uVar10 >> 0x1f) + (uint)CARRY4(uStack_68 * 1000,uVar10);
  uVar5 = uStack_7f & 0xffff;
  uVar6 = uStack_7f >> 0x10;
  uVar11 = uStack_7b & 0xffff;
  uVar7 = uStack_7b >> 0x10;
  uVar9 = uStack_77 & 0xffff;
  uVar8 = uStack_77 >> 0x10;
  FUN_0c5a24ac(param_1,0,0x2cc3f004,uVar5,uStack_68 * 1000 + uVar10,iVar1,uStack_73,uStack_6f,
               cStack_80,uVar5,uVar6,uVar11,uVar7,uVar9,uVar8);
  uVar3 = uStack_73;
  uVar12 = uStack_6f;
  FUN_0ca4ef40(6,0,0x2cc3f02c,0x2cc3eeac,cStack_80,iVar1,uStack_73,uStack_6f,uVar6,uVar7,uVar8,uVar9
               ,uVar11,uVar5);
  if (cStack_80 == '\x1e') {
    bVar2 = *(byte *)(param_1 + 0x5ef);
    if (bVar2 < 7) {
      cVar4 = '\a' - bVar2;
    }
    else {
      cVar4 = '\x01';
    }
    *(char *)(param_1 + 0x5ee) = cVar4;
    iVar1 = param_1 + 0x5f0;
    *(undefined4 *)(param_1 + 0x5fc) = uStack_73;
    *(undefined4 *)(param_1 + 0x600) = uStack_6f;
    *(uint *)(param_1 + 0x5f0) = uStack_7f;
    *(uint *)(param_1 + 0x5f4) = uStack_7b;
    *(uint *)(param_1 + 0x5f8) = uStack_77;
LAB_0c5e9810:
    FUN_0cb179d0(&bStack_88,iVar1,bVar2);
    uStack_ac = (uint)uStack_85;
    uVar5 = (uint)bStack_88;
    uVar10 = (uint)uStack_87;
  }
  else {
    FUN_0ca4ef40(3,0,0x2cc3f08c,0x2cc3eeac,cStack_80,iVar1,uVar3,uVar12,uVar6,uVar7,uVar8,uVar9,
                 uVar11,uVar5);
    bVar2 = *(byte *)(param_1 + 0x5ef);
    if (bVar2 == 1) {
      *(undefined1 *)(param_1 + 0x5ee) = 7;
    }
    else {
      *(byte *)(param_1 + 0x5ee) = '\b' - bVar2;
      if (1 < bVar2) {
        bVar2 = bVar2 - 1;
        iVar1 = param_1 + 0x604;
        goto LAB_0c5e9810;
      }
    }
    uVar5 = 0;
    uStack_ac = 0;
    uVar10 = uVar5;
  }
  uStack_68 = 0;
  iStack_64 = 0;
  iStack_60 = 0;
  uStack_5c = 0;
  FUN_0ca61a5c(1,&uStack_68);
  uVar6 = iStack_60 / 1000000;
  iVar1 = uStack_68 * 1000 + uVar6;
  FUN_0c5a24ac(param_1,0,0x2cc3f0ac,iVar1,iVar1,
               ((iStack_64 +
                ((((iStack_64 << 5 | uStack_68 >> 0x1b) - iStack_64) -
                 (uint)(uStack_68 * 0x20 < uStack_68)) * 4 | uStack_68 * 0x1f >> 0x1e) +
                (uint)CARRY4(uStack_68 * 0x7c,uStack_68)) * 8 | uStack_68 * 0x7d >> 0x1d) +
               ((int)uVar6 >> 0x1f) + (uint)CARRY4(uStack_68 * 1000,uVar6),uVar5,uStack_ac,uVar10);
  uVar6 = uStack_ac;
  uVar7 = uVar10;
  uVar8 = uVar5;
  FUN_0ca4ef40(6,0,0x2cc3f0c4,0x2cc3eeac,uStack_ac,uVar10,uVar5);
  if (uVar5 == 0x32) {
    uStack_34 = 0x14;
    *(undefined1 *)(param_1 + 0x5ee) = 0x14;
  }
  else {
    FUN_0ca4ef40(6,0,0x2cc3f0ec,0x2cc3eeac,uVar6,uVar7,uVar8);
    uStack_34 = *(undefined1 *)(param_1 + 0x5ee);
  }
  func_0x0c596e18(&uStack_68,0,0x40);
  uStack_50 = param_5;
  uStack_4e = uStack_7f;
  uStack_4a = uStack_7b;
  uStack_46 = uStack_77;
  uStack_68 = CONCAT31(uStack_68._1_3_,1);
  iStack_60 = CONCAT31(iStack_60._1_3_,1);
  uStack_58 = param_3;
  uStack_54 = param_4;
  uStack_40 = FUN_0ca9dd58(uStack_73,uStack_6f,1000,0);
  uStack_3c = *(undefined4 *)(param_1 + 0x44);
  uStack_36 = (undefined2)uStack_ac;
  uStack_33 = *(undefined1 *)(param_1 + 0x4c);
  uStack_30 = *(undefined4 *)(param_1 + 0x48);
  uStack_38 = (undefined2)uVar10;
  if (-1 < *(int *)(param_1 + 0x28)) {
    FUN_0c287554(*(int *)(param_1 + 0x28),&uStack_68,uRam2cdbc248);
  }
  return;
}


