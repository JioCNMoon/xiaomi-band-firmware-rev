//  @ 0xc3bcc20  (thumb)

void FUN_0c3bcc20(int param_1,int param_2,int param_3,undefined4 param_4)

{
  ulonglong uVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  undefined4 uVar12;
  bool bVar13;
  undefined8 uVar14;
  longlong lVar15;
  int iStack_2c;
  
  switch(*(undefined1 *)(param_1 + 0x9a)) {
  case 0:
    iVar5 = FUN_0c3bc65c(param_1,param_2,param_3,param_4);
    if (iVar5 != 0) {
      return;
    }
    sVar4 = *(short *)(param_1 + 0xa6);
    iVar9 = (int)*(short *)(param_2 + 4);
    uVar14 = FUN_0c3bbc1c((int)sVar4,param_4,iVar9,(int)*(short *)(param_1 + 0xaa),
                          (int)(short)((short)param_3 + -0x100));
    iVar5 = (int)((ulonglong)uVar14 >> 0x20);
    uVar6 = (uint)uVar14;
    uVar12 = *(undefined4 *)(param_2 + 8);
    if ((int)(uint)(uVar6 < *(ushort *)(param_1 + 0x9c)) <= iVar5) {
      iVar5 = func_0x0c468b60((int)sVar4,(int)*(short *)(param_1 + 0xa8),iVar9,iVar5,uVar14,param_3,
                              param_4);
      iVar9 = FUN_0c3bbb9e(param_1,(int)(short)iVar5,
                           (int)(short)((short)(iVar9 * uVar6 >> 8) + (short)((uint)iVar5 >> 0x10)))
      ;
      if (iVar9 != 0) {
        func_0x0c1baf42(uVar12,(int)(short)iVar5,iVar5 >> 0x10);
        iVar9 = (int)((int)*(short *)(param_2 + 4) * uVar6 * 0x100) >> 0x10;
        iVar5 = (int)((int)*(short *)(param_2 + 2) * uVar6 * 0x100) >> 0x10;
        goto code_r0x0c3bcc9a;
      }
    }
    iVar9 = 0;
    iVar5 = 0;
    *(undefined2 *)(param_2 + 0xc) = 0;
    *(byte *)(param_2 + 0x10) = *(byte *)(param_2 + 0x10) | 1;
    goto code_r0x0c3bcc9a;
  case 1:
    break;
  case 2:
    iVar5 = FUN_0c3bc65c(param_1,param_2,param_3,param_4);
    if (iVar5 != 0) {
      return;
    }
    iVar5 = func_0x0c468b60((int)*(short *)(param_1 + 0xa6),(int)*(short *)(param_1 + 0xa8),
                            (int)*(short *)(param_2 + 4),0,0x100,0,param_3,param_4);
    uVar12 = *(undefined4 *)(param_2 + 8);
    func_0x0c1baf42(uVar12,(int)(short)iVar5,iVar5 >> 0x10);
    iVar9 = (int)*(short *)(param_2 + 4);
    iVar5 = (int)*(short *)(param_2 + 2);
code_r0x0c3bcc9a:
    func_0x0c1baf58(uVar12,iVar5,iVar9);
    return;
  case 3:
    sVar4 = *(short *)(param_2 + 4);
    uVar12 = *(undefined4 *)(param_2 + 8);
    iStack_2c = func_0x0c468b60((int)*(short *)(param_1 + 0xa6),(int)*(short *)(param_1 + 0xa8),
                                (int)sVar4,0,0x100,0,param_3,param_4);
    iVar5 = iStack_2c >> 0x10;
    if ((int)*(short *)(param_1 + 0xaa) <= (int)sVar4 / 2 + iVar5) {
code_r0x0c3bcd96:
      func_0x0c1baf42(uVar12,(int)(short)iStack_2c,iVar5);
      func_0x0c1baf58(uVar12,(int)*(short *)(param_2 + 2),(int)*(short *)(param_2 + 4));
      if ((int)*(short *)(param_1 + 0xae) + *(short *)(param_1 + 0xa6) * 2 <
          *(short *)(param_2 + 4) + iVar5) {
        bVar7 = 1;
      }
      else if (iVar5 < *(short *)(param_1 + 0xae)) {
        bVar7 = 1;
      }
      else {
        bVar7 = 0;
      }
      bVar7 = *(byte *)(param_2 + 0x10) & 0xfe | bVar7;
code_r0x0c3bcdd8:
      *(byte *)(param_2 + 0x10) = bVar7;
      *(undefined2 *)(param_2 + 0xc) = 0x100;
      return;
    }
    break;
  case 4:
    sVar4 = *(short *)(param_2 + 4);
    uVar12 = *(undefined4 *)(param_2 + 8);
    iStack_2c = func_0x0c468b60((int)*(short *)(param_1 + 0xa6),(int)*(short *)(param_1 + 0xa8),
                                (int)sVar4,0,0x100,0,param_3,param_4);
    iVar5 = iStack_2c >> 0x10;
    if ((int)sVar4 / 2 + iVar5 <= (int)*(short *)(param_1 + 0xaa)) goto code_r0x0c3bcd96;
    break;
  default:
    goto LAB_0c3bcc9e;
  case 6:
    uVar12 = *(undefined4 *)(param_2 + 8);
    iVar5 = func_0x0c468b60((int)*(short *)(param_1 + 0xa6),(int)*(short *)(param_1 + 0xa8),
                            (int)*(short *)(param_2 + 4),0,0x100,0,param_3,param_4);
    iVar9 = iVar5 >> 0x10;
    func_0x0c1baf42(uVar12,(int)(short)iVar5,iVar9);
    func_0x0c1baf58(uVar12,(int)*(short *)(param_2 + 2),(int)*(short *)(param_2 + 4));
    if ((int)*(short *)(param_1 + 0xae) + *(short *)(param_1 + 0xa6) * 2 <
        *(short *)(param_2 + 4) + iVar9) {
      bVar7 = 1;
    }
    else if (iVar9 < *(short *)(param_1 + 0xae)) {
      bVar7 = 1;
    }
    else {
      bVar7 = 0;
    }
    bVar7 = *(byte *)(param_2 + 0x10) & 0xfe | bVar7;
    goto code_r0x0c3bcdd8;
  case 7:
    uVar12 = *(undefined4 *)(param_2 + 8);
    iVar5 = func_0x0c472330(uVar12);
    sVar4 = *(short *)(param_1 + 0xaa);
    sVar8 = ((short)((uint)((iVar5 - (iVar5 >> 0x1f)) * 0x8000) >> 0x10) + (short)param_4) -
            (short)((uint)(param_3 * iVar5) >> 8);
    if (sVar4 < sVar8) {
      sVar8 = sVar8 - sVar4;
    }
    else {
      sVar8 = sVar4 - sVar8;
    }
    uVar1 = (longlong)(int)(uint)*(ushort *)(param_1 + 200) * (longlong)(int)sVar8;
    lVar15 = (uVar1 & 0xffffffff) * 1000;
    uVar14 = func_0x0c486984((int)lVar15,
                             (int)(uVar1 >> 0x20) * 1000 + (int)((ulonglong)lVar15 >> 0x20),
                             *(undefined2 *)(param_1 + 0xca),0);
    lVar15 = func_0x0c486984((int)uVar14,(int)((ulonglong)uVar14 >> 0x20),0xfffffc18,0xffffffff);
    sVar8 = *(short *)(param_2 + 4);
    uVar1 = lVar15 + 0x100;
    lVar15 = uVar1 * (longlong)(int)sVar8;
    iVar5 = (int)((ulonglong)lVar15 >> 0x20);
    uVar11 = (uint)lVar15 >> 8 | iVar5 * 0x1000000;
    lVar15 = (ulonglong)(uint)(int)*(short *)(param_2 + 2) * (uVar1 & 0xffffffff);
    uVar6 = (uint)lVar15;
    sVar4 = *(short *)(param_1 + 0xa8);
    sVar2 = func_0x0c1ba18c(param_1,0,(int)((ulonglong)lVar15 >> 0x20));
    sVar3 = func_0x0c1ba2b8(param_1,0);
    uVar10 = (uint)(short)(((short)param_4 - sVar2) - (short)(param_3 * uVar11 >> 8));
    func_0x0c1baf42(uVar12,(int)(short)((sVar4 - sVar3) - (short)(uVar6 >> 9)),uVar10);
    func_0x0c1baf58(uVar12,(int)(uVar6 << 8) >> 0x10,
                    (int)(short)((ulonglong)(uint)(int)sVar8 * (uVar1 & 0xffffffff) >> 8));
    sVar4 = func_0x0c434ef0(param_1);
    sVar4 = *(short *)(param_1 + 0xb0) * (*(short *)(param_2 + 4) + sVar4);
    if ((int)sVar4 + (int)(short)((*(short *)(param_1 + 0x1a) + 1) - *(short *)(param_1 + 0x16)) <
        (int)uVar10) {
code_r0x0c3bcfb6:
      *(undefined2 *)(param_2 + 0xc) = 0;
      bVar7 = *(byte *)(param_2 + 0x10) | 1;
    }
    else {
      uVar6 = -(int)sVar4;
      iVar5 = (iVar5 >> 8) + ((int)uVar10 >> 0x1f) + (uint)CARRY4(uVar10,uVar11);
      iVar9 = (int)uVar6 >> 0x1f;
      bVar13 = uVar10 + uVar11 < uVar6;
      if ((int)((iVar5 - iVar9) - (uint)bVar13) < 0 !=
          (SBORROW4(iVar5,iVar9) != SBORROW4(iVar5 - iVar9,(uint)bVar13))) goto code_r0x0c3bcfb6;
      *(short *)(param_2 + 0xc) = (short)uVar1;
      bVar7 = *(byte *)(param_2 + 0x10) & 0xfe;
    }
    *(byte *)(param_2 + 0x10) = bVar7;
    goto LAB_0c3bcc9e;
  }
  FUN_0c3bc71c(param_1,param_2,param_3,param_4);
LAB_0c3bcc9e:
  return;
}


