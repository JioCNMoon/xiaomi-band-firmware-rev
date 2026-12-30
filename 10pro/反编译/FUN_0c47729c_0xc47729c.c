// FUN_0c47729c @ 0xc47729c  (thumb)

void FUN_0c47729c(int param_1,int param_2,int *param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  bool bVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  int iVar17;
  undefined8 uStack_d8;
  undefined8 uStack_d0;
  undefined4 uStack_c8;
  uint uStack_a0;
  undefined4 uStack_9c;
  byte bStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  uint uStack_70;
  int iStack_6c;
  int iStack_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 uStack_4c;
  
  func_0x0c4c8980(&uStack_a0,0,0x38);
  if (param_3 != (int *)0x0) {
    uVar4 = param_3[2];
    uVar5 = param_3[3];
    uVar10 = ((uVar4 & 0xfffffff) + (uVar4 >> 0x1c | (uVar5 & 0xffffff) << 4) + (uVar5 >> 0x18) +
             ((int)uVar5 >> 0x1f & 0xdU)) % 0xf + ((int)uVar5 >> 0x1f & 0xfffffff2U);
    lVar1 = (ulonglong)(uVar4 - uVar10) * 0xeeeeeeef;
    uVar8 = (uint)lVar1;
    uVar12 = (int)((ulonglong)lVar1 >> 0x20) +
             ((uVar5 - ((int)uVar10 >> 0x1f)) - (uint)(uVar4 < uVar10)) * -0x11111111 +
             (uVar4 - uVar10) * -0x11111112;
    uVar9 = uVar12 & 0x80000000;
    uVar6 = uVar8 & 3;
    if ((int)uVar9 < 0) {
      uVar9 = uVar6 - 1 | 0xfffffffc;
      uVar6 = uVar9 + 1;
      uVar9 = -(uint)(uVar9 != 0xffffffff);
    }
    lVar1 = (ulonglong)uVar6 * 0xf + CONCAT44(uVar9 * 0xf,uVar10);
    uVar11 = (undefined4)lVar1;
    iVar2 = ((int)uVar10 >> 0x1f) + (int)((ulonglong)lVar1 >> 0x20);
    if ((int)uVar12 < 0) {
      bVar13 = 0xfffffffc < uVar8;
      uVar8 = uVar8 + 3;
      uVar12 = uVar12 + bVar13;
    }
    uVar9 = uVar8 >> 2 | uVar12 << 0x1e;
    iVar17 = (int)uVar12 >> 2;
    FUN_0c130d20(4,0x2cba2458,0x2cba244c,0x2cd22c30,param_1,param_2,*(undefined8 *)param_3,uVar4,
                 uVar5,uVar9,iVar17,uVar11,iVar2);
    uVar15 = CONCAT44(param_3[0xb],(uint)*(byte *)(param_3 + 10));
    iVar7 = param_4;
    FUN_0c130d20(4,0x2cba2494,0x2cba244c,0x2cd22c30,(char)param_3[4],(char)param_3[8],
                 (uint)*(byte *)(param_3 + 10),param_3[0xb],param_4);
    if (param_4 != 0) {
      uStack_d0 = FUN_0c131664(0);
      FUN_0c1349ac(&uStack_d0,&iStack_68);
      FUN_0c130d20(6,0x2cba24dc,0x2cba244c,0x2cd22c30,uStack_54,uStack_58,uStack_5c,uStack_60,
                   uStack_64,iStack_68,uVar9,iVar17,uVar11,iVar2);
      return;
    }
    iVar3 = FUN_0c478930(param_3,&uStack_a0);
    if (iVar3 != 0) {
      if ((char)param_3[4] == '\0') {
        FUN_0c47a3b8(&uStack_a0);
        uVar4 = (uint)bStack_90;
        iStack_68 = param_4;
        FUN_0c130d20(4,0x2cba2644,0x2cba244c,0x2cd22c30,uStack_4c,uVar4,uStack_9c,uStack_a0,iVar7,
                     uVar5,uVar9,iVar17,uVar11,iVar2);
        func_0x0c4c89d0(&uStack_60,&uStack_a0,0x38);
        iVar2 = FUN_0c9aeddc();
        uVar11 = uStack_4c;
      }
      else {
        FUN_0c130d20(4,0x2cba2520,0x2cba244c,0x2cd22c30,param_3[6],param_3[7],uVar15,iVar7,uVar5,
                     uVar9,iVar17,uVar11,iVar2);
        uStack_d8 = FUN_0c131664(0);
        FUN_0c1349ac(&uStack_d8,&uStack_d0);
        uVar14 = FUN_0c47a4f0(uStack_9c,uStack_a0);
        iVar17 = (int)((ulonglong)uVar14 >> 0x20);
        uVar6 = (uint)*(byte *)(param_3 + 8);
        uVar16 = CONCAT44(uStack_d0._4_4_,uStack_c8);
        uVar9 = uStack_70;
        iVar2 = iStack_6c;
        uVar15 = uStack_d8;
        FUN_0c130d20(6,0x2cba2548,0x2cba244c,0x2cd22c30,uStack_9c,uStack_a0,uStack_c8,
                     uStack_d0._4_4_,(undefined4)uStack_d0,uVar5,uStack_d8,uVar6,uStack_88,uStack_70
                     ,iStack_6c,uStack_8c);
        iVar7 = param_3[3];
        bVar13 = (uint)uVar14 < (uint)param_3[2];
        uVar11 = uStack_9c;
        uVar4 = uStack_a0;
        if (((int)((iVar17 - iVar7) - (uint)bVar13) < 0 !=
             (SBORROW4(iVar17,iVar7) != SBORROW4(iVar17 - iVar7,(uint)bVar13))) &&
           (iStack_6c = iStack_6c + (uint)(0xfffffda7 < uStack_70),
           bVar13 = uStack_70 + 600 < (uint)uStack_d8,
           (int)((iStack_6c - uStack_d8._4_4_) - (uint)bVar13) < 0 !=
           (SBORROW4(iStack_6c,uStack_d8._4_4_) !=
           SBORROW4(iStack_6c - uStack_d8._4_4_,(uint)bVar13)))) {
          FUN_0c47a3b8(&uStack_a0);
          FUN_0c130d20(6,0x2cba25e4,0x2cba244c,0x2cd22c30,uStack_9c,uStack_a0,uVar16,
                       (undefined4)uStack_d0,uVar5,uVar15,uVar6,uStack_88,uVar9,iVar2,uStack_8c);
          uVar11 = uStack_9c;
          uVar4 = uStack_a0;
        }
        if (param_3[1] == param_2 && *param_3 == param_1) {
          FUN_0c130d20(6,0x2cba2600,0x2cba244c,0x2cd22c30,uVar11,uVar4,uVar16,(undefined4)uStack_d0,
                       uVar5,uVar15,uVar6,uStack_88,uVar9,iVar2,uStack_8c);
          if ((char)param_3[8] != '\0') {
            return;
          }
          *(undefined1 *)(param_3 + 8) = 1;
          FUN_0c47812c();
          return;
        }
        FUN_0c130d20(6,0x2cba2620,0x2cba244c,0x2cd22c30,uVar11,uVar4,uVar16,(undefined4)uStack_d0,
                     uVar5,uVar15,uVar6,uStack_88,uVar9,iVar2,uStack_8c);
        FUN_0c478258(param_3);
        iStack_68 = 0;
        func_0x0c4c89d0(&uStack_60,&uStack_a0,0x38);
        iVar2 = FUN_0c9aeddc();
      }
      if (iVar2 == 0) {
        FUN_0c476e94(&iStack_68);
        return;
      }
      FUN_0c130d20(6,0x2cba23f8,0x2cba48a8,0x2cd22bd8,uVar11,uVar4);
    }
  }
  return;
}


