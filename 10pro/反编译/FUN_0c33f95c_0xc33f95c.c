// FUN_0c33f95c @ 0xc33f95c  (thumb)

undefined4 FUN_0c33f95c(int param_1)

{
  undefined4 uVar1;
  byte bVar2;
  uint uVar3;
  byte *pbVar4;
  int iVar5;
  byte *pbVar6;
  uint uVar7;
  uint *puVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  int iVar12;
  int *piVar13;
  bool bVar14;
  byte bStack_12d;
  byte bStack_12c;
  undefined2 uStack_12b;
  byte bStack_129;
  int aiStack_128 [32];
  uint auStack_a8 [33];
  
  bStack_12d = 0;
  _bStack_12c = 0;
  func_0x0c4c8980(aiStack_128,0,0x80);
  func_0x0c4c8980(auStack_a8,0,0x80);
  FUN_0c130d20(6,0x2cb6891c,0x2cd07bf0,0x669);
  if (*(char *)(param_1 + 0x460) == '\0') {
    FUN_0c130d20(3,0x2cb68934,0x2cd07bf0,0x66c);
    uVar1 = 0xffffffff;
  }
  else {
    iVar12 = param_1 + 0x5e1;
    FUN_0c12a83c(iVar12,0x2cb6858c,0x2cd07768,1);
    FUN_0c342c00(param_1);
    FUN_0c340db4(param_1,0x13,3,1,0);
    FUN_0c33f1bc(param_1);
    uVar10 = (uint)*(ushort *)(param_1 + 0x490);
    FUN_0c130d20(6,0x2cb6896c,0x2cd07bd8,0x654,uVar10);
    if (*(ushort *)(param_1 + 0x490) == 0) {
      FUN_0c130d20(3,0x2cb68994,0x2cd07bd8,0x657,uVar10);
    }
    else {
      FUN_0c340db4(param_1,0x39,*(ushort *)(param_1 + 0x490) >> 8,4,0);
      FUN_0c340d98(param_1,0x38,*(undefined1 *)(param_1 + 0x490));
    }
    pbVar4 = &bStack_12c;
    do {
      FUN_0c340bac(param_1,0x3b,&bStack_12d);
      pbVar6 = pbVar4 + 1;
      *pbVar4 = bStack_12d;
      pbVar4 = pbVar6;
    } while (pbVar6 != &bStack_129);
    uVar7 = (uStack_12b & 0xff) << 8 | (uint)(uStack_12b >> 8);
    uVar3 = (uVar7 - 1) - (uint)*(ushort *)(param_1 + 0x490) >> 2;
    *(char *)(param_1 + 0x492) = (char)uVar3;
    uVar3 = uVar3 & 0xff;
    uVar10 = (uint)bStack_12c;
    uVar11 = uVar7;
    FUN_0c130d20(6,0x2cb689cc,0x2cd07bf0,0x67c,uVar10,uVar7,uVar3);
    pbVar4 = (byte *)(param_1 + 0x519);
    func_0x0c4c8980(pbVar4,0,0x20);
    if (*(byte *)(param_1 + 0x492) < 0x21) {
      if (*(byte *)(param_1 + 0x492) == 0) {
        FUN_0c130d20(3,0x2cb68a50,0x2cd07bf0,0x68d,uVar10,uVar11,uVar3);
        *(undefined1 *)(param_1 + 0x518) = 1;
      }
      else {
        aiStack_128[0] = uVar7 - *(ushort *)(param_1 + 0x490);
        uVar11 = 0;
        *(undefined1 *)(param_1 + 0x518) = 0;
        puVar8 = auStack_a8;
        piVar13 = aiStack_128;
        do {
          while( true ) {
            FUN_0c340bac(param_1,0x3b,&uStack_12b);
            FUN_0c340bac(param_1,0x3b,(int)&uStack_12b + 1);
            if (uVar11 != 0) break;
            *puVar8 = ((uStack_12b & 0xff) << 8 | (uint)(uStack_12b >> 8)) -
                      (uint)*(ushort *)(param_1 + 0x490);
            uVar10 = *puVar8;
            FUN_0c12a83c(iVar12,0x2cb68a7c,0x2cd07bf0,*piVar13,uVar10);
            FUN_0c342c00(param_1);
            uVar3 = (uint)*(byte *)(param_1 + 0x492);
            if (uVar3 < 2) goto LAB_0c33fb7e;
            uVar11 = 1;
            puVar8 = puVar8 + 1;
            piVar13 = piVar13 + 1;
          }
          iVar5 = ((uStack_12b & 0xff) << 8 | (uint)(uStack_12b >> 8)) -
                  (uint)*(ushort *)(param_1 + 0x490);
          *piVar13 = iVar5;
          FUN_0c340bac(param_1,0x3b,&uStack_12b);
          FUN_0c340bac(param_1,0x3b,(int)&uStack_12b + 1);
          *puVar8 = ((uStack_12b & 0xff) << 8 | (uint)(uStack_12b >> 8)) -
                    (uint)*(ushort *)(param_1 + 0x490);
          uVar10 = *puVar8;
          FUN_0c12a83c(iVar12,0x2cb68a7c,0x2cd07bf0,iVar5,uVar10);
          FUN_0c342c00(param_1);
          uVar11 = uVar11 + 1;
          uVar3 = (uint)*(byte *)(param_1 + 0x492);
          puVar8 = puVar8 + 1;
          piVar13 = piVar13 + 1;
        } while ((uVar11 & 0xff) < uVar3);
LAB_0c33fb7e:
        if (uVar3 != 0) {
          uVar11 = 0;
          piVar13 = aiStack_128;
          puVar8 = auStack_a8;
          do {
            uVar3 = *puVar8;
            iVar5 = *piVar13;
            if (uVar3 - iVar5 == -1) {
              uVar10 = (uint)*pbVar4;
            }
            else {
              iVar9 = 0;
              do {
                FUN_0c340bac(param_1,0x3b,&bStack_12d);
                bVar2 = bStack_12d;
                if ((char)bStack_12d < '\0') {
                  bVar2 = -bStack_12d;
                }
                uVar10 = (uint)*pbVar4;
                if ((uint)*pbVar4 < (uint)bVar2) {
                  *pbVar4 = bVar2;
                  uVar10 = (uint)bVar2;
                }
                bVar14 = uVar3 - iVar5 != iVar9;
                iVar9 = iVar9 + 1;
              } while (bVar14);
            }
            FUN_0c12a83c(iVar12,0x2cb68a9c,0x2cd07bf0,uVar11,uVar10);
            FUN_0c342c00(param_1);
            uVar11 = uVar11 + 1;
            pbVar4 = pbVar4 + 1;
            piVar13 = piVar13 + 1;
            puVar8 = puVar8 + 1;
          } while ((uVar11 & 0xff) < (uint)*(byte *)(param_1 + 0x492));
        }
      }
    }
    else {
      uVar10 = 0x20;
      FUN_0c130d20(3,0x2cb68a20,0x2cd07bf0,0x686,0x20,uVar11,uVar3);
      *(undefined1 *)(param_1 + 0x518) = 1;
    }
    FUN_0c12a83c(iVar12,0x2cb6858c,0x2cd07768,0,uVar10);
    FUN_0c342c00(param_1);
    FUN_0c340db4(param_1,0x13,0,1,0);
    uVar1 = 0;
  }
  return uVar1;
}


