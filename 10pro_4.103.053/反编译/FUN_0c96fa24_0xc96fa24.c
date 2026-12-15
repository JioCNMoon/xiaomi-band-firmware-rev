// FUN_0c96fa24 @ 0xc96fa24  (thumb)

void FUN_0c96fa24(int *param_1)

{
  undefined2 uVar1;
  char cVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  float fVar11;
  
  uVar3 = (uint)*(ushort *)(param_1 + 1);
  if (uVar3 == 0) {
    return;
  }
  uVar7 = 0;
LAB_0c96fa58:
  while( true ) {
    iVar9 = uVar7 * 4;
    uVar10 = (uint)*(ushort *)(*param_1 + uVar7 * 4);
    if (uVar10 < 0x1000) break;
    uVar7 = uVar7 + 1;
    if (uVar3 <= (uVar7 & 0xffff)) {
      return;
    }
  }
  uVar6 = 0x11e;
  uVar8 = (uint)*(ushort *)(*param_1 + uVar7 * 4 + 2);
  uVar3 = uVar10;
  do {
    if (uVar3 == uVar6) {
      iVar4 = FUN_0c971364(0x692,0,1);
      cVar2 = cRam2011c138;
      iVar5 = FUN_0c971364(0x692,0,1);
      fVar11 = 225.0 / (225.0 / (((float)(longlong)(1 << (3U - iVar4 & 0xff)) * 255.0) /
                                 (float)(longlong)(int)(uVar8 & 0xff) + 0.1)) - 0.1;
      uVar1 = *(undefined2 *)(*param_1 + iVar9);
LAB_0c96fb24:
      fVar11 = ((float)(1 << (3U - iVar5 & 0xff) & 0xff) *
               ((float)(longlong)(int)cVar2 * 0.00390625 + 1.0) * 255.0) / fVar11 + 0.5;
      uVar3 = (uint)(0.0 < fVar11) * (int)fVar11 & 0xffff;
      if (uVar3 < 0x100) {
        uVar3 = uVar8 & 0xffffff00 | uVar3;
      }
      else {
        uVar3 = uVar8 & 0xffffff00 | 0xff;
      }
      FUN_0c9711dc(uVar1,uVar3);
      FUN_0c971238(uVar10);
    }
    else if (uVar3 == uVar6 + 2) {
      iVar4 = FUN_0c971364(0x692,4,5);
      cVar2 = cRam2011c138;
      iVar5 = FUN_0c971364(0x692,4,5);
      fVar11 = 225.0 / (225.0 / (((float)(longlong)(1 << (3U - iVar4 & 0xff)) * 255.0) /
                                 (float)(longlong)(int)(uVar8 & 0xff) + 0.01)) - 0.01;
      uVar1 = *(undefined2 *)(*param_1 + iVar9);
      goto LAB_0c96fb24;
    }
    if (uVar6 == 0x1e2) break;
    uVar6 = uVar6 + 0x1c;
    uVar3 = (uint)*(ushort *)(*param_1 + iVar9);
  } while( true );
  uVar3 = (uint)*(ushort *)(param_1 + 1);
  uVar7 = uVar7 + 1;
  if (uVar3 <= (uVar7 & 0xffff)) {
    return;
  }
  goto LAB_0c96fa58;
}


