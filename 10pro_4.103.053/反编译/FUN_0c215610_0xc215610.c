// FUN_0c215610 @ 0xc215610  (thumb)

int FUN_0c215610(int param_1,int param_2,uint *param_3,uint param_4)

{
  bool bVar1;
  uint uVar2;
  uint *puVar3;
  int iVar4;
  uint extraout_r1;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  int iVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  uint *puStack_50;
  int iStack_4c;
  
  uVar2 = FUN_0c2118c0(param_3,param_4);
  uVar2 = uVar2 & *(int *)(param_2 + 0x14) - 1U;
  iVar5 = *(int *)(param_2 + 0x10) + uVar2 * 8;
  iVar7 = *(int *)(iVar5 + 4);
  if (iVar5 != iVar7) {
    iVar5 = uVar2 * 8;
    if (0xfffffff4 < param_4) {
      puVar3 = *(uint **)(iVar7 + 8);
      uVar2 = *(uint *)(iVar7 + 0xc);
      if (uVar2 < 0xfffffff5) goto LAB_0c21573a;
LAB_0c2156c6:
      *puVar3 = *puVar3 + 1;
      *param_3 = *param_3 + 1;
      do {
        uVar6 = uVar2 + 8;
        switch(uVar6) {
        case 0:
          if (param_4 != 0xfffffff8) break;
code_r0x0c215840:
          bVar1 = param_3 == puVar3;
          uVar6 = *puVar3 - 1;
          *puVar3 = uVar6;
          goto joined_r0x0c215848;
        case 1:
          if (param_4 != 0xfffffff9) break;
          iVar10 = FUN_0c211a50(puVar3,param_3);
          bVar1 = iVar10 == 0;
          goto code_r0x0c2157ec;
        default:
          if (uVar2 < 0xfffffff5) goto LAB_0c215748;
          break;
        case 7:
          if (param_4 == 0xffffffff) goto code_r0x0c215840;
          break;
        case 8:
        case 0xf:
          goto LAB_0c215748;
        case 10:
        case 0xb:
          uVar2 = *param_3;
          *param_3 = uVar2 - 1;
          if ((int)(uVar2 - 1) < 1) {
            bVar1 = false;
            goto LAB_0c215818;
          }
          goto LAB_0c215726;
        }
        bVar1 = false;
code_r0x0c2157ec:
        uVar6 = *puVar3 - 1;
        *puVar3 = uVar6;
joined_r0x0c215848:
        if ((int)uVar6 < 1) {
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,puVar3,uVar2);
          uVar6 = extraout_r1;
        }
        uVar2 = *param_3;
        *param_3 = uVar2 - 1;
        if ((int)(uVar2 - 1) < 1) {
LAB_0c215818:
          FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,param_3,param_4);
          if (bVar1) goto LAB_0c215806;
        }
        else if (bVar1) {
LAB_0c215806:
          return iVar7 + -0x18;
        }
LAB_0c215726:
        while( true ) {
          iVar7 = *(int *)(iVar7 + 4);
          if (iVar7 == *(int *)(param_2 + 0x10) + iVar5) {
            return 0;
          }
          puVar3 = *(uint **)(iVar7 + 8);
          uVar2 = *(uint *)(iVar7 + 0xc);
          if (0xfffffff4 < uVar2) goto LAB_0c2156c6;
LAB_0c21573a:
          uVar6 = uVar2 + 0xb;
          *param_3 = *param_3 + 1;
          if (uVar6 < 0x12) break;
LAB_0c215748:
          uVar2 = *param_3;
          *param_3 = uVar2 - 1;
          if ((int)(uVar2 - 1) < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar6,param_3,param_4);
          }
        }
      } while( true );
    }
    uVar2 = param_4;
    if (0x11 < param_4 + 0xb) {
      uVar2 = 7;
    }
    do {
      puVar3 = *(uint **)(iVar7 + 8);
      uVar6 = *(uint *)(iVar7 + 0xc);
      iVar10 = iVar7 + -0x18;
      puStack_50 = param_3;
      if (uVar6 < 0xfffffff5) {
        if (uVar6 + 0xb < 0x12) goto code_r0x0c21567a;
        if (param_4 + 0xb < 0x12) goto LAB_0c21588c;
LAB_0c215870:
        uVar11 = CONCAT44(uVar6 + 0x7ff8000c,puVar3);
        iStack_4c = param_4 + 0x7ff8000c;
LAB_0c21578c:
        uVar9 = (undefined4)((ulonglong)uVar11 >> 0x20);
        uVar8 = (undefined4)uVar11;
        iVar4 = FUN_0ca9d940(uVar8,uVar9,uVar8,uVar9);
        if (iVar4 == 0) {
          iVar4 = FUN_0ca9d940(puStack_50,iStack_4c,puStack_50,iStack_4c);
          if (iVar4 != 0) goto LAB_0c2156a0;
          iVar4 = FUN_0ca9d8dc(puStack_50,iStack_4c,uVar8,uVar9);
          if (iVar4 != 0) {
            iVar4 = 1;
          }
        }
        else {
          iVar4 = FUN_0ca9d940(puStack_50,iStack_4c);
          if (iVar4 != 0) {
            iVar4 = 1;
          }
        }
        if (iVar4 != 0) {
          return iVar10;
        }
      }
      else {
        *puVar3 = *puVar3 + 1;
code_r0x0c21567a:
        switch(uVar6) {
        case 0:
          uVar11 = FUN_0ca9d338();
          if (uVar2 == 0) {
code_r0x0c2158a8:
            uVar12 = FUN_0ca9d338(param_3);
            iStack_4c = (int)((ulonglong)uVar12 >> 0x20);
            puStack_50 = (uint *)uVar12;
          }
          else {
            if (uVar2 != 7) break;
            iStack_4c = param_4 + 0x7ff8000c;
          }
          goto LAB_0c21578c;
        case 1:
          if ((uVar2 == 1) && (puVar3 == param_3)) {
            return iVar10;
          }
          break;
        case 2:
        case 3:
          if (uVar6 == uVar2) {
            return iVar10;
          }
          break;
        case 7:
LAB_0c21588c:
          uVar11 = CONCAT44(uVar6 + 0x7ff8000c,puVar3);
          if (uVar2 == 7) goto LAB_0c215870;
          if (uVar2 == 0) goto code_r0x0c2158a8;
          break;
        case 0xfffffff9:
        case 0xffffffff:
code_r0x0c215706:
          uVar6 = *puVar3;
          *puVar3 = uVar6 - 1;
          if ((int)(uVar6 - 1) < 1) {
            FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),param_1,puVar3);
          }
          break;
        default:
          if (0xfffffff4 < uVar6) goto code_r0x0c215706;
        }
      }
LAB_0c2156a0:
      iVar7 = *(int *)(iVar7 + 4);
    } while (iVar7 != *(int *)(param_2 + 0x10) + iVar5);
  }
  return 0;
}


