// find_exist_heap @ 0xc8aa02d  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint find_exist_heap(int param_1,char *param_2)

{
  char cVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  code *UNRECOVERED_JUMPTABLE;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  uint uVar10;
  uint *puVar11;
  bool bVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined4 auStack_28 [2];
  
  if ((param_1 != 0) && (param_2 != (char *)0x0)) {
    iVar3 = func_0x0c596478();
    uVar7 = _DAT_0c8aa20c;
    iVar3 = iVar3 + -1;
    if (-1 < iVar3) {
      do {
        iVar4 = func_0x0c597210(param_1,iVar3);
        if ((iVar4 != 0) && (uVar5 = func_0x0c596168(iVar4,uVar7), uVar5 != 0)) {
          cVar1 = *param_2;
          if (cVar1 == '\x03') {
            *(int *)(param_2 + 8) = iVar4;
            if (*(int *)(param_2 + 4) != 0x69) {
              return 0;
            }
            UNRECOVERED_JUMPTABLE = (code *)func_0x0c8ab500(iVar4);
            if (UNRECOVERED_JUMPTABLE == (code *)0x0) {
              return 0;
            }
                    /* WARNING: Could not recover jumptable at 0x0c8aa0bc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
            uVar5 = (*UNRECOVERED_JUMPTABLE)(param_2);
            return uVar5;
          }
          if (cVar1 == '\x04') {
            iVar3 = *(int *)(param_2 + 4);
            *(int *)(param_2 + 8) = iVar4;
            if (iVar3 != 2) {
              if (iVar3 != 3) {
                return (uint)(iVar3 == 0x60);
              }
              iVar3 = func_0x0c596478(param_1);
              uVar7 = _DAT_0c8aa20c;
              iVar3 = iVar3 + -1;
              if (iVar3 < 0) {
                return 0;
              }
              do {
                iVar4 = func_0x0c597210(param_1,iVar3);
                if (((iVar4 != 0) && (iVar6 = func_0x0c596168(iVar4,uVar7), iVar6 != 0)) &&
                   (UNRECOVERED_JUMPTABLE = (code *)func_0x0c8ab4f0(iVar4),
                   UNRECOVERED_JUMPTABLE != (code *)0x0)) {
                  (*UNRECOVERED_JUMPTABLE)(param_2);
                }
                bVar12 = iVar3 != 0;
                iVar3 = iVar3 + -1;
              } while (bVar12);
              return 0;
            }
            UNRECOVERED_JUMPTABLE = (code *)func_0x0c8ab4e0(iVar4);
            if ((UNRECOVERED_JUMPTABLE != (code *)0x0) &&
               (iVar3 = (*UNRECOVERED_JUMPTABLE)(param_2), iVar3 != 0)) {
              return uVar5;
            }
            puVar11 = *(uint **)(param_2 + 0xc);
            uVar10 = *puVar11;
            uVar7 = *(undefined4 *)(param_2 + 8);
            if (uVar10 == _DAT_0c8aa208) {
              func_0x0c8abc38();
              return uVar5;
            }
            if (uVar10 < _DAT_0c8aa208) {
              if (uVar10 - 0x12 < 3) {
                uVar8 = func_0x0c8ab510(uVar7);
                func_0x0c86ebf0(uVar7,uVar8,*puVar11,puVar11[1]);
                return uVar5;
              }
              return 0;
            }
            if (uVar10 == _DAT_0c8aa218) {
              func_0x0c8fc830(0);
              return 0;
            }
            return 0;
          }
          if (cVar1 != '\0') {
            return 0;
          }
          *(int *)(param_2 + 4) = iVar4;
          iVar3 = func_0x0c8ab4bc(iVar4);
          if (iVar3 == 0) {
            return uVar5;
          }
          UNRECOVERED_JUMPTABLE = (code *)func_0x0c8ab4d0(iVar4);
          if (UNRECOVERED_JUMPTABLE != (code *)0x0) {
            (*UNRECOVERED_JUMPTABLE)(param_2);
            return uVar5;
          }
          uVar7 = func_0x0c5971f8(param_2 + 4);
          uVar8 = func_0x0c5967c8();
          sVar2 = *(short *)(param_2 + 0xc);
          iVar3 = func_0x0c8ab538(uVar7);
          if (iVar3 != 0) {
            return uVar5;
          }
          if (sVar2 == 0x4b) {
            uVar8 = func_0x0c8ab54c(uVar7);
            uVar9 = func_0x0c8ab55c(uVar7);
            func_0x0c8ab320(uVar7,uVar8,uVar9);
            return uVar5;
          }
          if (sVar2 == 2) {
            uVar8 = func_0x0c597770();
            func_0x0c5968d0(uVar8,auStack_28);
            func_0x0c596f08(uVar7,auStack_28[0]);
            return uVar5;
          }
          if (sVar2 != 8) {
            return uVar5;
          }
          uVar13 = func_0x0ca9d338(uVar8);
          func_0x0c8fcb48();
          uVar14 = func_0x0ca9d338();
          uVar14 = func_0x0ca9d660((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0,_DAT_0c8aa210);
          iVar3 = func_0x0ca9d92c((int)uVar13,(int)((ulonglong)uVar13 >> 0x20),(int)uVar14,
                                  (int)((ulonglong)uVar14 >> 0x20));
          if (iVar3 == 0) {
            func_0x0c871db8(uVar7,uVar8,0,0);
            return uVar5;
          }
          func_0x0c871d3c(uVar7,uVar8,_DAT_0c8aa214,0);
          return uVar5;
        }
        bVar12 = iVar3 != 0;
        iVar3 = iVar3 + -1;
      } while (bVar12);
    }
  }
  return 0;
}


