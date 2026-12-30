// FUN_0c3ba268 @ 0xc3ba268  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

ulonglong FUN_0c3ba268(int *param_1)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  uint uVar7;
  byte bVar8;
  int *piVar9;
  longlong lVar10;
  ulonglong uVar11;
  byte bStack_71;
  undefined8 uStack_70;
  undefined8 uStack_68;
  undefined1 auStack_5c [48];
  
  lVar10 = FUN_0c3e1a5c();
  if ((*param_1 != 0) && ((char)param_1[1] != '\0')) {
    FUN_0c28b398(auStack_5c);
    uVar7 = 0;
    uStack_70 = 0;
    bStack_71 = 0;
    while ((uVar7 & 0xff) < (uint)*(byte *)(param_1 + 1)) {
      iVar4 = uVar7 * 0x34;
      uVar7 = uVar7 + 1;
      if (*(int *)(iVar4 + *param_1 + 0x30) == 0) goto code_r0x0c3ba2e0;
    }
    if (4 < *(byte *)((int)param_1 + 5)) {
      uVar6 = 0x2c74c0f2;
      goto LAB_0c3ba28c;
    }
    if ((*(byte *)((int)param_1 + 5) == 2) && ((*(byte *)((int)param_1 + 6) & 0x7f) == 0)) {
      uVar6 = 0x2c74c122;
      goto LAB_0c3ba28c;
    }
    iVar4 = FUN_0c07110c(1,(uint)*(byte *)(param_1 + 1) << 4);
    if (iVar4 == 0) goto LAB_0c3ba306;
    if (*(char *)((int)param_1 + 5) != '\0') goto LAB_0c3ba31c;
    bVar3 = true;
    bVar2 = false;
    for (bVar8 = 0; uVar7 = (uint)bVar8, uVar7 < *(byte *)(param_1 + 1); bVar8 = bVar8 + 1) {
      uStack_68 = 0;
      iVar5 = FUN_0c4540c4(uVar7 * 0x34 + *param_1,auStack_5c,&uStack_68);
      if (iVar5 < 0) {
        *(undefined1 *)(iVar4 + uVar7 * 0x10 + 8) = 1;
      }
      else if (bVar2) {
        bVar3 = false;
      }
      else {
        bVar3 = false;
        if ((uint)uStack_68 == 0 && uStack_68._4_4_ == 0) {
          bVar2 = true;
          bStack_71 = bVar8;
          uStack_70 = 0;
        }
        else {
          if (((uint)uStack_70 == 0 && uStack_70._4_4_ == 0) ||
             ((int)((uStack_68._4_4_ - uStack_70._4_4_) - (uint)((uint)uStack_68 < (uint)uStack_70))
              < 0 != (SBORROW4(uStack_68._4_4_,uStack_70._4_4_) !=
                     SBORROW4(uStack_68._4_4_ - uStack_70._4_4_,
                              (uint)((uint)uStack_68 < (uint)uStack_70))))) {
            uStack_70 = uStack_68;
            bStack_71 = bVar8;
          }
          bVar2 = false;
        }
      }
    }
    if (!bVar3) {
LAB_0c3ba31c:
      iVar5 = FUN_0c3b3264(2);
      if (iVar5 == 0) {
LAB_0c3ba306:
        FUN_0c06b0e8(3,0x2c74af86,0x2c6eea2e,0x2c74c42d);
      }
      else {
        FUN_0c3b329c(iVar5,param_1,8,2);
        *(int *)(iVar5 + 0x6c) = iVar4;
        bVar8 = *(byte *)(param_1 + 1);
        piVar9 = *(int **)(iVar5 + 0x68);
        iVar4 = FUN_0c071170((short)(ushort)bVar8 * 0x34);
        *piVar9 = iVar4;
        if (iVar4 != 0) {
          func_0x0c4349f0(iVar4,*param_1,(short)(ushort)bVar8 * 0x34);
          if (*(char *)((int)param_1 + 5) == '\0') {
            for (bVar8 = 0; (*(byte *)(piVar9 + 1) != bVar8 && (bStack_71 != bVar8));
                bVar8 = bVar8 + 1) {
            }
          }
          else {
            pad_gap(iVar5,auStack_5c,&uStack_70,&bStack_71,0);
          }
          lVar1 = (uStack_70 & 0xffffffff) * 1000;
          *(longlong *)(iVar5 + 0x78) =
               lVar10 + CONCAT44(uStack_70._4_4_ * 1000 + (int)((ulonglong)lVar1 >> 0x20),(int)lVar1
                                );
          uVar11 = timeHourHigh(iVar5);
          FUN_0c06b0e8(6,_angleStart,0x2c6eea2e,0x2c74c42d,uVar11,2,(uint)uStack_70);
          return uVar11;
        }
        FUN_0c06b0e8(3,0x2c74af86,0x2c6eea2e,0x2c74c42d);
        repeat_delay(iVar5);
      }
      uVar7 = 2;
      goto LAB_0c3ba294;
    }
    FUN_0c06b0e8(3,0x2c74c148,0x2c6eea2e,0x2c74c42d);
    uVar7 = 3;
    goto LAB_0c3ba294;
  }
  uVar6 = 0x2c74c099;
LAB_0c3ba28c:
  FUN_0c06b0e8(3,uVar6,0x2c6eea2e,0x2c74c42d);
  uVar7 = 1;
LAB_0c3ba294:
  return (ulonglong)uVar7;
code_r0x0c3ba2e0:
  uVar6 = 0x2c74c0c4;
  goto LAB_0c3ba28c;
}


