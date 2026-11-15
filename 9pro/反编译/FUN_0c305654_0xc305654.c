//  @ 0xc305654  (thumb)

undefined4 FUN_0c305654(int param_1,int param_2,undefined1 *param_3)

{
  char cVar1;
  ushort uVar2;
  byte bVar3;
  int iVar4;
  undefined4 uVar5;
  int extraout_r1;
  char *pcVar6;
  code *pcVar7;
  undefined1 uVar8;
  uint uVar9;
  int iVar10;
  int iVar11;
  uint uVar12;
  
  if ((param_1 != 0) && (iVar11 = param_2, param_2 != 0)) goto LAB_0c305670;
  uVar5 = 0x2df;
  while( true ) {
    func_0x0c064b8a(0x2c6f0da3,uVar5,0);
    iVar11 = extraout_r1;
LAB_0c305670:
    iVar10 = iRam200d307c;
    if (*(char *)(iVar11 + 8) == '\0') break;
    if (*(int *)(iVar11 + 0x10) == 0) {
      if ((uint)bRam200d3080 <= (uint)*(ushort *)(iVar11 + 10)) {
        return 0xfffffffe;
      }
      if ((uint)bRam200d3080 <= (uint)*(ushort *)(param_2 + 0x16)) {
        return 0xfffffffe;
      }
      bVar3 = *(byte *)(param_2 + 0x15);
      iVar10 = *(int *)(iRam200d307c + (uint)*(ushort *)(iVar11 + 10) * 0xc);
      iVar11 = func_0x0c066608(iVar10,*(undefined4 *)
                                       (iRam200d307c + (uint)*(ushort *)(param_2 + 0x16) * 0xc),
                               (uint)bVar3);
      if (iVar11 != 0) {
        return 0xfffffffe;
      }
      iVar10 = iVar10 + bVar3 + 1;
      bVar3 = func_0x0c0667be(iVar10,0x2c65f041);
      *(byte *)(param_2 + 0x14) = bVar3;
      *(int *)(param_2 + 0x18) = iVar10;
      func_0x0c0669c8(param_3 + 1,iVar10,bVar3 + 1);
      while( true ) {
        bVar3 = *(byte *)(param_2 + 0x14);
        if (param_3[bVar3] != '*') break;
        *(byte *)(param_2 + 0x14) = bVar3 - 1;
      }
      param_3[bVar3 + 1] = 0;
      if (*(char *)(iVar10 + (uint)*(byte *)(param_2 + 0x14)) == '/') {
        uVar8 = 4;
      }
      else {
        uVar8 = 8;
      }
      *param_3 = uVar8;
      *(short *)(param_2 + 10) = *(short *)(param_2 + 10) + 1;
      return 0;
    }
    pcVar7 = *(code **)(*(int *)(*(int *)(iVar11 + 0x10) + 4) + 0x1c);
    if (pcVar7 != (code *)0x0) {
      uVar5 = (*pcVar7)(param_2,param_3);
      return uVar5;
    }
    uVar5 = 0x39e;
  }
  uVar2 = *(ushort *)(iVar11 + 10);
  uVar9 = (uint)uVar2;
  if (uVar9 < *(ushort *)(iVar11 + 0xc)) {
    uVar5 = *(undefined4 *)(iVar11 + (uVar9 + 6) * 4);
    iVar11 = func_0x0c03ab74(uVar5);
    if (iVar11 != 0) {
      *param_3 = 4;
      FUN_0c305628(param_3 + 1,0x61,0x2c7af0ac,uVar5);
      *(ushort *)(param_2 + 10) = uVar2 + 1;
      return 0;
    }
    func_0x0c06b0e8(3,0x2c6f1338,0x2c6f1daf);
  }
  else {
    uVar9 = uVar9 - *(ushort *)(iVar11 + 0xc);
    uVar12 = (uint)bRam200d3080;
LAB_0c3056d6:
    if (uVar9 < uVar12) {
      iVar11 = *(int *)(iVar10 + uVar9 * 0xc);
      pcVar6 = (char *)(iVar11 + -1);
      do {
        pcVar6 = pcVar6 + 1;
        cVar1 = *pcVar6;
        if ((cVar1 == '/') || (cVar1 == '\0')) {
          if ((*(char *)(param_2 + 0x14) == '\0') ||
             (iVar4 = func_0x0c066608(iVar11,*(undefined4 *)(param_2 + 0x218)), iVar4 != 0)) {
            bVar3 = func_0x0c0667be(iVar11,0x2c65f041);
            *(byte *)(param_2 + 0x14) = bVar3;
            *(int *)(param_2 + 0x218) = iVar11;
            func_0x0c0669c8(param_3 + 1,iVar11,bVar3 + 1);
            if ((*(char *)(iVar10 + uVar9 * 0xc + 8) == '\x02') ||
               (bVar3 = *(byte *)(param_2 + 0x14), uVar12 = func_0x0c434888(iVar11), bVar3 != uVar12
               )) {
              uVar8 = 4;
            }
            else {
              uVar8 = 8;
            }
            *param_3 = uVar8;
            *(short *)(param_2 + 10) = *(short *)(param_2 + 0xc) + (short)uVar9;
            return 0;
          }
          uVar9 = uVar9 + 1;
          goto LAB_0c3056d6;
        }
      } while (((cVar1 != '*') && (cVar1 != '[')) && (cVar1 != '?'));
      uVar9 = uVar9 + 1;
      goto LAB_0c3056d6;
    }
  }
  return 0xfffffffe;
}


