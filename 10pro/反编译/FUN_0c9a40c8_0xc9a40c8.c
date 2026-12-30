// FUN_0c9a40c8 @ 0xc9a40c8  (thumb)

void FUN_0c9a40c8(int param_1,uint param_2)

{
  byte bVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  undefined1 auStack_24 [4];
  undefined1 uVar4;
  
  iVar6 = *(int *)(param_1 + 0x70);
  uVar8 = (param_2 % 0xe10) / 0x3c;
  *(uint *)(param_1 + 0x74) = param_2;
  uVar7 = (int)((ulonglong)param_2 * 0x91a2b3c5 >> 0x20) << 0xd;
  uVar9 = (param_2 % 0xe10) % 0x3c;
  if (iVar6 == 0) {
    func_0x0ca00708(param_1,0x2cb2a444,uVar7 >> 0x18,uVar8,uVar9);
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x78);
  uVar10 = (uint)bVar1;
  uVar5 = (undefined1)uVar9;
  uVar9 = uVar10 & 0xc;
  auStack_24[2] = 0;
  auStack_24[0] = 0;
  uVar2 = (undefined1)(uVar7 >> 0x18);
  if ((bVar1 & 0xc) == 0) {
    uVar4 = uVar5;
    if ((bVar1 & 3) == 0) {
      if ((bVar1 & 0x30) == 0) {
        return;
      }
      uVar7 = (uVar10 << 0x1a) >> 0x1e;
      if (((uVar7 != 1) && (uVar7 != 2)) && (uVar7 != 3)) {
        return;
      }
      auStack_24[1] = 0;
      goto LAB_0c9a4266;
    }
    if ((bVar1 & 0x30) == 0) {
      uVar10 = uVar10 & 3;
      if (((uVar10 != 1) && (uVar10 != 2)) && (uVar10 != 3)) {
        return;
      }
      auStack_24[1] = 0;
      uVar4 = uVar2;
      goto LAB_0c9a4266;
    }
    uVar8 = uVar10 & 3;
    uVar7 = (uVar10 << 0x1a) >> 0x1e;
    if (uVar8 != 1) {
      if (uVar7 == 1) {
        auStack_24[0] = uVar5;
        uVar5 = uVar2;
        if (uVar8 == 2) goto LAB_0c9a41ec;
LAB_0c9a4358:
        auStack_24[1] = 0;
joined_r0x0c9a444a:
        uVar7 = uVar10 & 3;
        uVar5 = uVar2;
        uVar2 = uVar4;
      }
      else if (uVar8 == 2) {
        auStack_24[1] = 0;
        auStack_24[0] = uVar2;
        if (uVar7 == 2) goto LAB_0c9a41ec;
      }
      else {
        if (uVar7 == 2) goto LAB_0c9a4358;
        if (uVar8 != 3) goto LAB_0c9a41d6;
        auStack_24[1] = 0;
      }
joined_r0x0c9a444a:
      auStack_24[0] = uVar2;
      uVar4 = uVar2;
      if (uVar7 == 3) goto LAB_0c9a41ec;
      goto LAB_0c9a4266;
    }
    auStack_24[0] = uVar2;
    if ((uVar7 == 1) || (uVar9 = 1, uVar7 == 2)) goto LAB_0c9a41ec;
LAB_0c9a41d6:
    auStack_24[1] = 0;
    if (uVar7 == 3) {
      auStack_24[uVar9] = uVar5;
      uVar5 = auStack_24[1];
      uVar4 = auStack_24[0];
      if (uVar9 == 1) goto LAB_0c9a41ec;
      goto LAB_0c9a4266;
    }
  }
  else {
    uVar3 = (undefined1)uVar8;
    uVar4 = (undefined1)((uint)((int)((ulonglong)param_2 * 0x88888889 >> 0x20) << 0x13) >> 0x18);
    if (((bVar1 & 3) == 0) || ((uVar10 & 3) != 1)) {
      uVar7 = (uVar10 << 0x1c) >> 0x1e;
      if (uVar7 == 1) {
        uVar8 = 1;
        auStack_24[0] = uVar4;
      }
      else {
        uVar8 = 0;
      }
LAB_0c9a416e:
      auStack_24[1] = 0;
      uVar9 = uVar8;
      if ((bVar1 & 0x30) == 0) goto LAB_0c9a4174;
LAB_0c9a422c:
      if ((uVar10 << 0x1a) >> 0x1e == 1) {
        auStack_24[uVar8] = uVar5;
        uVar8 = uVar8 + 1;
      }
      if ((bVar1 & 3) != 0) goto LAB_0c9a4276;
      if (uVar7 == 2) goto LAB_0c9a43ee;
      if ((uVar10 << 0x1a) >> 0x1e == 2) goto LAB_0c9a42c4;
      goto LAB_0c9a4254;
    }
    uVar7 = (uVar10 << 0x1c) >> 0x1e;
    uVar8 = 1;
    auStack_24[0] = uVar2;
    if (uVar7 != 1) goto LAB_0c9a416e;
    uVar8 = 2;
    uVar9 = uVar8;
    auStack_24[1] = uVar3;
    if ((bVar1 & 0x30) != 0) goto LAB_0c9a422c;
LAB_0c9a4174:
    uVar8 = uVar9;
    if ((bVar1 & 3) == 0) {
      if (uVar7 == 2) {
LAB_0c9a43ee:
        if (uVar8 == 0) {
          if ((bVar1 & 0x30) == 0) goto LAB_0c9a4266;
LAB_0c9a43fa:
          uVar8 = 1;
          auStack_24[0] = uVar4;
          goto LAB_0c9a43da;
        }
LAB_0c9a441c:
        auStack_24[uVar8] = uVar3;
        uVar9 = uVar8 + 1;
        uVar8 = uVar9;
        if ((bVar1 & 0x30) != 0) goto LAB_0c9a43da;
        if ((bVar1 & 3) != 0) {
LAB_0c9a4372:
          if ((uVar10 & 3) == 3) goto LAB_0c9a437e;
        }
      }
      else if (uVar7 == 3) {
        if (uVar9 == 0) goto LAB_0c9a4266;
        goto LAB_0c9a4392;
      }
LAB_0c9a4184:
      uVar5 = auStack_24[1];
      if (uVar9 == 2) {
LAB_0c9a41ec:
        auStack_24[1] = uVar5;
        func_0x0ca00708(param_1,iVar6,auStack_24[0],auStack_24[1]);
        return;
      }
    }
    else {
LAB_0c9a4276:
      if ((uVar10 & 3) != 2) {
        if (uVar7 == 2) {
          if (uVar8 == 0) {
            if ((bVar1 & 0x30) == 0) goto joined_r0x0c9a444a;
            goto LAB_0c9a43fa;
          }
          goto LAB_0c9a441c;
        }
        uVar9 = uVar8;
        if (((bVar1 & 0x30) != 0) && ((uVar10 << 0x1a) >> 0x1e == 2)) goto LAB_0c9a42c4;
LAB_0c9a428c:
        if ((uVar10 & 3) == 3) goto LAB_0c9a437e;
        if (uVar7 == 3) {
          uVar8 = uVar9;
          if (uVar9 != 0) goto LAB_0c9a4392;
          if ((bVar1 & 0x30) == 0) goto LAB_0c9a4266;
          goto LAB_0c9a4332;
        }
LAB_0c9a4298:
        if ((bVar1 & 0x30) != 0) {
LAB_0c9a42a0:
          if ((uVar10 << 0x1a) >> 0x1e == 3) {
            auStack_24[uVar9] = uVar5;
            uVar9 = uVar9 + 1;
          }
        }
        goto LAB_0c9a4184;
      }
      auStack_24[uVar8] = uVar2;
      uVar9 = uVar8 + 1;
      if (uVar7 == 2) {
        auStack_24[uVar8 + 1] = uVar3;
        uVar9 = uVar8 + 2;
        uVar8 = uVar9;
        if ((bVar1 & 0x30) == 0) goto LAB_0c9a4372;
LAB_0c9a43da:
        if ((uVar10 << 0x1a) >> 0x1e == 2) {
LAB_0c9a42c4:
          auStack_24[uVar8] = uVar5;
          uVar8 = uVar8 + 1;
          if ((bVar1 & 3) != 0) {
            uVar9 = uVar8;
            if ((uVar10 & 3) == 3) goto LAB_0c9a437e;
            goto joined_r0x0c9a42de;
          }
        }
        else {
          uVar9 = uVar8;
          if ((bVar1 & 3) != 0) goto LAB_0c9a428c;
        }
LAB_0c9a4254:
        uVar9 = uVar8;
        if (uVar7 != 3) goto LAB_0c9a42a0;
        if (uVar8 == 0) {
LAB_0c9a4332:
          uVar7 = (uVar10 << 0x1a) >> 0x1e;
          uVar2 = uVar4;
          goto joined_r0x0c9a444a;
        }
      }
      else {
        uVar8 = uVar9;
        if ((bVar1 & 0x30) != 0) goto LAB_0c9a43da;
        if ((uVar10 & 3) != 3) {
          if (uVar7 == 3) goto LAB_0c9a4392;
          goto LAB_0c9a4184;
        }
LAB_0c9a437e:
        auStack_24[uVar9] = uVar2;
        uVar9 = uVar9 + 1;
joined_r0x0c9a42de:
        uVar8 = uVar9;
        if (uVar7 != 3) goto LAB_0c9a4298;
      }
LAB_0c9a4392:
      auStack_24[uVar8] = uVar3;
      uVar9 = uVar8 + 1;
      if (((bVar1 & 0x30) == 0) || ((uVar10 << 0x1a) >> 0x1e != 3)) goto LAB_0c9a4184;
      auStack_24[uVar8 + 1] = uVar5;
      uVar9 = uVar8 + 2;
    }
    if (uVar9 == 3) {
      func_0x0ca00708(param_1,iVar6,auStack_24[0],auStack_24[1],auStack_24[2]);
      return;
    }
  }
  uVar4 = auStack_24[0];
  if (uVar9 != 1) {
    return;
  }
LAB_0c9a4266:
  auStack_24[0] = uVar4;
  func_0x0ca00708(param_1,iVar6,auStack_24[0]);
  return;
}


