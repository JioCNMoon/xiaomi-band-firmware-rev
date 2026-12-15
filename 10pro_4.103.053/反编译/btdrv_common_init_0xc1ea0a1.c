// btdrv_common_init @ 0xc1ea0a1  (thumb)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */

uint btdrv_common_init(int param_1,int param_2,uint param_3,int param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  undefined4 *puVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  int iVar10;
  uint uVar11;
  code *pcVar12;
  int iVar13;
  int *piVar14;
  undefined4 *puVar15;
  uint uVar16;
  uint uVar17;
  undefined4 uVar18;
  
  uVar1 = _DAT_0c1ea23c;
  iVar10 = param_2;
  uVar6 = param_3;
  iVar7 = param_4;
  func_0x0ca4ef40(6,0,_DAT_0c1ea21c,_DAT_0c1ea220,_DAT_0c1ea23c,_DAT_0c1ea218,param_2,param_3,
                  param_4);
  piVar14 = (int *)*_DAT_0c1ea224;
  while( true ) {
    if (piVar14 == _DAT_0c1ea224) {
      func_0x0ca4ef40(3,0,_DAT_0c1ea234,_DAT_0c1ea220,uVar1,_DAT_0c1ea230,param_1,uVar6,iVar7);
      uVar6 = func_0x0ca4ef40(3,0,_DAT_0c1ea238,_DAT_0c1ea220,uVar1,_DAT_0c1ea218,param_1);
      return uVar6;
    }
    uVar4 = piVar14[0xc];
    if (param_1 == *(int *)(uVar4 + 0xc)) break;
    piVar14 = (int *)*piVar14;
  }
  uVar17 = (uint)*(byte *)(uVar4 + 0x58);
  if (uVar17 == 0) {
LAB_0c1ea148:
    uVar6 = func_0x0ca4ef40(3,0,_DAT_0c1ea228,_DAT_0c1ea220,uVar1,_DAT_0c1ea218,param_3,uVar6,iVar7)
    ;
    return uVar6;
  }
  iVar8 = *(int *)(uVar4 + 0x5c);
  uVar16 = 0;
  while (*(byte *)(iVar8 + 0x14) == 0) {
LAB_0c1ea13c:
    uVar16 = uVar16 + 1;
    iVar8 = iVar8 + 0x1c;
    if (uVar16 == uVar17) goto LAB_0c1ea148;
  }
  uVar11 = 0;
  iVar13 = *(int *)(iVar8 + 0x18);
  while (uVar11 = uVar11 + 1, *(ushort *)(iVar13 + 0x1a) != param_3) {
    iVar13 = iVar13 + 0x48;
    if (uVar11 == *(byte *)(iVar8 + 0x14)) goto LAB_0c1ea13c;
  }
  if (param_4 == 0) {
    if (param_2 == 0) {
      *(undefined1 *)(iVar13 + 0x35) = 0;
    }
    if (*(code **)(iVar13 + 0x44) == (code *)0x0) {
      return uVar4;
    }
                    /* WARNING: Could not recover jumptable at 0x0c1ea13a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar6 = (**(code **)(iVar13 + 0x44))(piVar14[0xc],param_3,param_2);
    return uVar6;
  }
  if (param_2 == 0) {
    *(undefined1 *)(iVar13 + 0x35) = 1;
    pcVar12 = *(code **)(iVar13 + 0x40);
    uVar4 = piVar14[0xc];
    if (pcVar12 != (code *)0x0) {
LAB_0c1ea176:
      (*pcVar12)(uVar4,param_3,param_2);
      uVar4 = piVar14[0xc];
    }
    uVar17 = (uint)*(byte *)(uVar4 + 0x58);
    if (uVar17 == 0) goto SUB_0c1e93c0;
  }
  else {
    pcVar12 = *(code **)(iVar13 + 0x40);
    if (pcVar12 != (code *)0x0) goto LAB_0c1ea176;
  }
  uVar16 = 0;
  iVar8 = *(int *)(uVar4 + 0x5c);
  do {
    uVar4 = (uint)*(byte *)(iVar8 + 0x14);
    if (uVar4 != 0) {
      uVar11 = 0;
      iVar13 = *(int *)(iVar8 + 0x18);
      do {
        uVar11 = uVar11 + 1;
        if ((*(char *)(iVar13 + 0x34) != '\0') && (*(char *)(iVar13 + 0x35) == '\0')) {
          return uVar4;
        }
        iVar13 = iVar13 + 0x48;
      } while (uVar11 != uVar4);
    }
    uVar16 = uVar16 + 1;
    iVar8 = iVar8 + 0x1c;
  } while (uVar16 != uVar17);
SUB_0c1e93c0:
  func_0x0ca4ef40(6,0,_DAT_0c1ea22c,_DAT_0c1ea220,uVar1,_DAT_0c1ea218,iVar10,uVar6,iVar7);
  pcVar3 = _DAT_0c1e94c8;
  uVar2 = _DAT_0c1e94c0;
  uVar1 = _DAT_0c1e94bc;
  puVar5 = piVar14 + 4;
  if (*_DAT_0c1e94c8 != '\0') {
    func_0x0ca4ef40(3,0,_DAT_0c1e94c4,_DAT_0c1e94b0,_DAT_0c1e94c0,_DAT_0c1e94bc,1,6);
    return 0xffffffff;
  }
  puVar15 = (undefined4 *)piVar14[7];
  uVar18 = 6;
  uVar9 = *puVar15;
  *_DAT_0c1e94c8 = '\x01';
  func_0x0ca4ef40(6,0,_DAT_0c1e94b4,_DAT_0c1e94b0,uVar2,uVar1,uVar9,6);
  if (0 < (int)puVar15[1]) {
    iVar10 = 0;
    iVar7 = puVar15[2];
    do {
      iVar8 = iVar10 * 4;
      iVar10 = iVar10 + 3;
      if (*(int *)(puVar15[2] + iVar8) == 6) {
        if (iVar7 != 0) {
          if (*(code **)(iVar7 + 4) != (code *)0x0) {
            (**(code **)(iVar7 + 4))(*puVar5);
          }
          iVar10 = *(int *)(iVar7 + 8);
          if (iVar10 != 0) {
            iVar7 = piVar14[7];
            piVar14[6] = iVar7;
            piVar14[7] = iVar10;
            pcVar12 = *(code **)(iVar7 + 0x10);
            if (pcVar12 != (code *)0x0) {
              (*pcVar12)(*puVar5);
              iVar10 = piVar14[7];
            }
            if ((*(code **)(iVar10 + 0xc) != (code *)0x0) &&
               (iVar10 = (**(code **)(iVar10 + 0xc))(*puVar5,iVar10), iVar10 != 0)) {
              piVar14[7] = piVar14[5];
              (**(code **)(piVar14[5] + 0xc))(*puVar5);
            }
          }
          uVar6 = 0;
          goto LAB_0c1e945a;
        }
        break;
      }
      iVar7 = iVar7 + 0xc;
    } while (iVar10 != puVar15[1] * 3);
  }
  func_0x0ca4ef40(6,0,_DAT_0c1e94b8,_DAT_0c1e94b0,uVar2,uVar1,6,uVar18);
  uVar6 = 0xffffffff;
LAB_0c1e945a:
  *pcVar3 = '\0';
  return uVar6;
}


