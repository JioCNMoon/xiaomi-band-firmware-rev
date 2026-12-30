// FUN_0c56e3e8 @ 0xc56e3e8  (thumb)

int FUN_0c56e3e8(int param_1,uint param_2)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char cVar7;
  int iVar8;
  uint uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  
  if ((param_1 == 0) || (0x17 < param_2)) {
    return -1;
  }
  iVar5 = param_1 + param_2 * 0x10;
  uVar3 = *(uint *)(iVar5 + 0x1b8);
  uVar4 = *(uint *)(param_1 + (param_2 + 0x1b) * 0x10 + 4);
  uVar1 = *(uint *)(iVar5 + 0x1b0);
  uVar9 = *(uint *)(iVar5 + 0x1ac);
  if (uVar3 < uVar4) {
    if (uVar4 < uVar1) {
LAB_0c56e4a6:
      if (uVar9 <= uVar1) {
        iVar5 = 1;
        uVar3 = uVar1;
        goto LAB_0c56e42c;
      }
    }
    else if (uVar9 <= uVar4) {
      iVar5 = 2;
      uVar3 = uVar4;
      goto LAB_0c56e42c;
    }
LAB_0c56e428:
    iVar5 = 0;
    uVar3 = uVar9;
  }
  else {
    if (uVar3 < uVar1) goto LAB_0c56e4a6;
    if (uVar3 < uVar9) goto LAB_0c56e428;
    iVar5 = 4;
    if (uVar3 == 0) goto LAB_0c56e474;
    iVar5 = 3;
  }
LAB_0c56e42c:
  iVar10 = 0;
  do {
    if (iVar5 != iVar10) {
      while (*(uint *)(param_1 + (param_2 * 4 + iVar10 + 0x6a) * 4 + 4) == uVar3) {
        uVar1 = 0;
        cVar7 = '\0';
        iVar8 = 0;
        iVar6 = 0;
        do {
          uVar4 = 0;
          do {
            while ((*(uint *)(param_1 + (param_2 * 4 + iVar6 + 10) * 4 + 4) & 1 << (uVar4 & 0xff))
                   != 0) {
              uVar9 = uVar1 + uVar4 & 0xff;
              uVar4 = uVar4 + 1;
              FUN_0c130d20(6,0x2cbdaec0,0x2cbdac74,0x2cd37ed4,param_2,uVar9);
              cVar7 = cVar7 + '\x01';
              iVar8 = iVar8 + uVar9;
              if (uVar4 == 0x20) goto LAB_0c56e50e;
            }
            uVar4 = uVar4 + 1;
          } while (uVar4 != 0x20);
LAB_0c56e50e:
          iVar6 = iVar6 + 1;
          uVar1 = uVar1 + 0x20 & 0xff;
        } while (iVar6 != 4);
        uVar11 = FUN_0c67ddb8(iVar8);
        uVar12 = FUN_0c67ddd8(cVar7);
        uVar2 = _fusion_center_update_image
                          ((int)uVar11,(int)((ulonglong)uVar11 >> 0x20),(int)uVar12,
                           (int)((ulonglong)uVar12 >> 0x20));
        uVar11 = FUN_0c685550(uVar2);
        uVar1 = FUN_0c67e45c((int)uVar11,(int)((ulonglong)uVar11 >> 0x20));
        uVar1 = uVar1 & 0xff;
        FUN_0c130d20(6,0x2cbdaee0,0x2cbdac74,0x2cd37ed4,uVar1);
        if (0x18 < uVar1 - 1) {
          if (uVar1 - 0x1a < 0x19) {
            iVar5 = 1;
          }
          else if (uVar1 - 0x33 < 0x1e) {
            iVar5 = 2;
          }
          else if (uVar1 - 0x51 < 0x14) {
            iVar5 = 3;
          }
          break;
        }
        iVar10 = iVar10 + 1;
        iVar5 = 0;
        if (iVar10 == 4) goto LAB_0c56e474;
      }
    }
    iVar10 = iVar10 + 1;
  } while (iVar10 != 4);
LAB_0c56e474:
  FUN_0c130d20(6,0x2cbdaef8,0x2cbdac74,0x2cd37ef4,param_2,iVar5);
  return iVar5;
}


