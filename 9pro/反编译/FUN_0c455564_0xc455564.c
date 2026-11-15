//  @ 0xc455564  (thumb)

uint FUN_0c455564(int param_1,char *param_2)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  byte *pbVar6;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  int *piStack_78;
  int iStack_74;
  int aiStack_70 [17];
  
  pbVar6 = *(byte **)(param_1 + 0xc);
  bVar1 = pbVar6[0x208];
  uVar8 = bVar1 & 2;
  if ((bVar1 & 2) == 0) goto LAB_0c4558ec;
  if ((int)((uint)bVar1 << 0x1f) < 0) {
    uVar7 = *(undefined4 *)(pbVar6 + 0xa4);
    uVar9 = *(undefined4 *)(pbVar6 + 0xac);
  }
  else {
    if ((int)((uint)pbVar6[0x209] << 0x1e) < 0) {
      uVar7 = *(undefined4 *)(pbVar6 + 0x74);
    }
    else {
      uVar7 = *(undefined4 *)(pbVar6 + 0x5c);
    }
    if ((int)((uint)pbVar6[0x209] << 0x1d) < 0) {
      uVar9 = *(undefined4 *)(pbVar6 + 0x2d4);
    }
    else {
      uVar9 = *(undefined4 *)(pbVar6 + 0x2d0);
    }
  }
  bVar1 = pbVar6[0x90];
  switch(bVar1) {
  case 4:
  case 6:
    uVar4 = *(undefined4 *)(pbVar6 + 0x130);
    iVar2 = *(int *)(pbVar6 + 0x94);
    piStack_78 = (int *)0x0;
    pcVar5 = *(char **)(param_1 + 0x834);
    if (0xf < *pbVar6 - 1) {
      if (*param_2 == '\0') {
        func_0x0c475b7c(pbVar6,1);
        break;
      }
      goto code_r0x0c4558ae;
    }
    break;
  case 5:
  case 7:
    iVar2 = insert_buffer_to_share_cache
                      (*(undefined4 *)(pbVar6 + 0x94),*(undefined4 *)(pbVar6 + 0x98),uVar7,uVar9,
                       param_1,param_2);
    if (iVar2 == 0) {
      return 0;
    }
    goto code_r0x0c4555de;
  default:
    func_0x0c12f298(param_1,0x2c77d5c5);
    return 7;
  }
  switch(*pbVar6) {
  case 1:
    pbVar6[0x2de] = 1;
    if ((int)((uint)pbVar6[0x208] << 0x1f) < 0) {
      uVar3 = 0x2c62996e;
      if (bVar1 == 6) {
        uVar3 = 0x2c65c208;
      }
      func_0x0c12d600(param_1,0x2c77d27b,uVar3,uVar7,uVar9);
    }
    func_0x0c12d600(param_1,0x2c77d2a9,uVar7,uVar9);
    *pcVar5 = '\x04';
    pcVar5[1] = '\x01';
    pcVar5[2] = (char)((uint)uVar9 >> 8);
    pcVar5[3] = (char)uVar9;
    if (bVar1 == 6) {
      func_0x0c475b7c(*(undefined4 *)(param_1 + 0xc),9);
      break;
    }
    iVar10 = func_0x0c130b6c(param_1,uVar7,uVar9,0,&piStack_78);
    if (iVar10 != -1) {
      uVar9 = *(undefined4 *)(param_1 + 0xc);
      if (iVar10 != 1) goto code_r0x0c4556c8;
      func_0x0c475b7c(uVar9,10);
      func_0x0c12d600(param_1,0x2c77d2c7,uVar7);
      goto code_r0x0c4556c0;
    }
    goto code_r0x0c4556a4;
  default:
    goto code_r0x0c4558ae;
  case 4:
    goto code_r0x0c45585c;
  case 9:
    break;
  case 10:
    piStack_78 = (int *)func_0x0c12d6fc(param_1,uVar7,*(undefined4 *)(pbVar6 + 0x2cc));
    if (piStack_78 == (int *)0x0) {
      iVar10 = func_0x0c130a10(param_1,&piStack_78);
      if (piStack_78 == (int *)0x0) {
        if (iVar10 == 0) {
          return 0;
        }
        goto code_r0x0c4556a4;
      }
    }
    else {
      *(int **)(param_1 + 0x918) = piStack_78;
      *(byte *)(param_1 + 0x92c) = *(byte *)(param_1 + 0x92c) | 1;
      func_0x0c12d600(param_1,0x2c77d2e9,uVar7);
      uVar9 = *(undefined4 *)(param_1 + 0xc);
code_r0x0c4556c8:
      func_0x0c475b7c(uVar9,0xb);
    }
  case 0xb:
    if (piStack_78 == (int *)0x0) {
      uVar9 = 0x2c77d301;
    }
    else {
      for (iVar10 = *piStack_78; iVar10 != 0; iVar10 = *(int *)(iVar10 + 0x1c)) {
        if (*(int *)(iVar10 + 4) == 2) {
          func_0x0c12c2a0(iVar10,aiStack_70,0x40);
          iVar10 = *(int *)(iVar10 + 0x18);
          pcVar5[4] = *(char *)(iVar10 + 4);
          pcVar5[5] = *(char *)(iVar10 + 5);
          pcVar5[6] = *(char *)(iVar10 + 6);
          pcVar5[7] = *(char *)(iVar10 + 7);
          func_0x0c12d600(param_1,0x2c77d5e4,aiStack_70);
          func_0x0c12d4bc(param_1,piStack_78);
          goto code_r0x0c455724;
        }
      }
      uVar9 = 0x2c77d611;
    }
    func_0x0c12f298(param_1,uVar9,uVar7);
code_r0x0c4556a4:
    iVar2 = 0x1b;
    goto code_r0x0c4555de;
  case 0xe:
    goto code_r0x0c455804;
  }
code_r0x0c455724:
  pcVar5[8] = '\0';
  if (iVar2 != 0) {
    uVar8 = func_0x0c434888(iVar2);
    if (*(int *)(param_1 + 0x48c) - 8U <= uVar8) {
      func_0x0c12f298(param_1,0x2c77d32c);
      iVar2 = 0xb;
      goto code_r0x0c4555de;
    }
    func_0x0c4349f0(pcVar5 + 8,iVar2,uVar8 + 1);
  }
  iVar2 = func_0x0c434888(pcVar5 + 8);
  iVar2 = iVar2 + 9;
  if (bVar1 == 6) {
    pcVar5[4] = '\0';
    pcVar5[5] = '\0';
    pcVar5[6] = '\0';
    pcVar5[7] = '\x01';
    iVar10 = func_0x0c434888(uVar7);
    if (0xff < iVar10 + 1U) {
      func_0x0c12f298(param_1,0x2c77d356);
      iVar2 = 9;
      goto code_r0x0c4555de;
    }
    func_0x0c0669b4(pcVar5 + iVar2,uVar7);
    iVar2 = iVar2 + iVar10 + 1U;
  }
  *(int *)(pbVar6 + 4) = iVar2;
  *(char **)(pbVar6 + 8) = pcVar5;
  func_0x0c475b7c(*(undefined4 *)(param_1 + 0xc),0xe);
code_r0x0c455804:
  iVar2 = func_0x0c12f66c(param_1,uVar4,*(undefined4 *)(pbVar6 + 8),*(undefined4 *)(pbVar6 + 4),
                          aiStack_70);
  if ((iVar2 != 0) && (iVar2 != 0x51)) {
    func_0x0c12f298(param_1,0x2c77d371);
    iVar2 = 0x1d;
    goto code_r0x0c4555de;
  }
  iVar2 = *(int *)(pbVar6 + 4);
  if (iVar2 == aiStack_70[0]) {
    pbVar6[4] = 8;
    pbVar6[5] = 0;
    pbVar6[6] = 0;
    pbVar6[7] = 0;
    *(char **)(pbVar6 + 8) = pcVar5;
    func_0x0c475b7c(*(undefined4 *)(param_1 + 0xc),4);
code_r0x0c45585c:
    iVar2 = func_0x0c12df4e(uVar4,*(undefined4 *)(pbVar6 + 8),*(undefined4 *)(pbVar6 + 4));
    if (iVar2 == 0) {
      if (iStack_74 != 0) goto code_r0x0c45589e;
      func_0x0c12f298(param_1,0x2c779c23);
      iVar2 = 3;
    }
    else if (iVar2 == 0x51) {
code_r0x0c45589e:
      iVar2 = *(int *)(pbVar6 + 4);
      aiStack_70[0] = iStack_74;
      if (iVar2 != iStack_74) goto code_r0x0c455842;
      func_0x0c475b7c(*(undefined4 *)(param_1 + 0xc),0x11);
code_r0x0c4558ae:
      if (*pcVar5 == '\0') {
        switch(pcVar5[1]) {
        case 'Z':
          uVar7 = 0x2c65c208;
          if (bVar1 != 6) {
            uVar7 = 0x2c62996e;
          }
          func_0x0c12d600(param_1,0x2c77d3fe,uVar7);
          uVar8 = 0;
LAB_0c4558ec:
          *param_2 = '\x01';
          return uVar8;
        case '[':
          iVar2 = 0x1a;
          func_0x0c12f298(param_1,0x2c77d418,pcVar5[4],pcVar5[5],pcVar5[6],pcVar5[7],
                          (*(ushort *)(pcVar5 + 2) & 0xff) << 8 |
                          (uint)(*(ushort *)(pcVar5 + 2) >> 8),0x5b);
          break;
        case '\\':
          iVar2 = 7;
          func_0x0c12f298(param_1,0x2c77d46e,pcVar5[4],pcVar5[5],pcVar5[6],pcVar5[7],
                          (*(ushort *)(pcVar5 + 2) & 0xff) << 8 |
                          (uint)(*(ushort *)(pcVar5 + 2) >> 8),0x5c);
          break;
        case ']':
          iVar2 = 8;
          func_0x0c12f298(param_1,0x2c77d4f6,pcVar5[4],pcVar5[5],pcVar5[6],pcVar5[7],
                          (*(ushort *)(pcVar5 + 2) & 0xff) << 8 |
                          (uint)(*(ushort *)(pcVar5 + 2) >> 8),0x5d);
          break;
        default:
          iVar2 = 0x1f;
          func_0x0c12f298(param_1,0x2c77d582,pcVar5[4],pcVar5[5],pcVar5[6],pcVar5[7],
                          (*(ushort *)(pcVar5 + 2) & 0xff) << 8 |
                          (uint)(*(ushort *)(pcVar5 + 2) >> 8),pcVar5[1]);
        }
      }
      else {
        func_0x0c12f298(param_1,0x2c77d3c9);
        iVar2 = 2;
      }
    }
    else {
      func_0x0c12f298(param_1,0x2c77d398);
      iVar2 = 0xf;
    }
code_r0x0c4555de:
    *(char *)(param_1 + 0xd54) = (char)iVar2;
    uVar8 = 0x61;
  }
  else {
code_r0x0c455842:
    *(int *)(pbVar6 + 4) = iVar2 - aiStack_70[0];
    *(int *)(pbVar6 + 8) = *(int *)(pbVar6 + 8) + aiStack_70[0];
code_r0x0c4556c0:
    uVar8 = 0;
  }
  return uVar8;
}


