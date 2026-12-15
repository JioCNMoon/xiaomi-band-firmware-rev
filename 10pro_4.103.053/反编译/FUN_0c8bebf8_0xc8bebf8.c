// FUN_0c8bebf8 @ 0xc8bebf8  (thumb)

void FUN_0c8bebf8(int param_1)

{
  ushort uVar1;
  short sVar2;
  undefined3 uVar3;
  undefined1 uVar4;
  byte bVar5;
  int iVar6;
  undefined4 uVar7;
  uint uVar8;
  byte *pbVar9;
  int iVar10;
  float fVar11;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76558,0x2cc66bd0,0x2cdfd024);
    return;
  }
  pbVar9 = *(byte **)(param_1 + 8);
  iVar10 = *(int *)(param_1 + 0xc);
  if ((iVar10 == 0) || (pbVar9 == (byte *)0x0)) {
    FUN_0ca4ef40(3,0,0x2ccc8f18,0x2cc66bd0,0x2cdfd024);
    return;
  }
  bRam201171b1 = pbVar9[1];
  uStack_24 = 0;
  fStack_20 = 0.0;
  uStack_1c = (uint)*pbVar9 << 0x10;
  bVar5 = FUN_0c8bda80(*(undefined2 *)(iVar10 + 0x18));
  iVar6 = uStack_1c;
  uStack_1c._0_2_ = CONCAT11(bVar5,(undefined1)uStack_1c);
  uVar8 = (uint)*(ushort *)(iVar10 + 0x18);
  if (*pbVar9 == 0) {
    if (uVar8 == 0x3278) {
FUN_0c8beed4:
      uVar7 = 1;
      uRam20117216 = *(undefined4 *)(pbVar9 + 0x66);
    }
    else {
      if (uVar8 != 0x3280) {
        uStack_1c._3_1_ = SUB41(iVar6,3);
        uStack_1c._0_3_ = (uint3)bVar5 << 8;
        fStack_20 = 0.0;
        FUN_0c8be830(iVar10,&uStack_24);
        return;
      }
FUN_0c8beca6:
      uVar7 = 0;
      uRam20117216 = *(undefined4 *)(pbVar9 + 0x66);
    }
    uVar8 = FUN_0c8be934(*pbVar9,uVar7);
    fStack_20 = (float)uVar8;
    uStack_1c._0_3_ = CONCAT12(1,(undefined2)uStack_1c);
    goto LAB_0c8becc2;
  }
  uVar4 = uRam20117216._3_1_;
  uVar3 = uRam20117216._1_3_;
  if (uVar8 < 0x3231) {
    if (uVar8 < 0x3218) {
      if (uVar8 < 0x31c9) {
        if (uVar8 < 0x31b0) {
          return;
        }
        switch(uVar8) {
        case 0x31b0:
          uRam20117216 = CONCAT31(uVar3,pbVar9[0x66]);
          fStack_20 = (float)pbVar9[0x66];
          break;
        default:
          goto FUN_0c8bece8;
        case 0x31b8:
          uRam20117216._0_2_ = CONCAT11(pbVar9[0x67],(undefined1)uRam20117216);
          fStack_20 = (float)pbVar9[0x67];
          break;
        case 0x31c0:
          uRam20117216._0_3_ = CONCAT12(pbVar9[0x68],(undefined2)uRam20117216);
          uRam20117216 = CONCAT13(uVar4,(undefined3)uRam20117216);
          fStack_20 = (float)pbVar9[0x68];
          break;
        case 0x31c8:
          uRam20117216 = CONCAT13(pbVar9[0x69],(undefined3)uRam20117216);
          fStack_20 = (float)pbVar9[0x69];
        }
      }
      else if (uVar8 == 0x31d8) {
        uVar1 = *(ushort *)(pbVar9 + 0x66);
        uRam20117216 = CONCAT22(uRam20117216._2_2_,uVar1);
        fStack_20 = (float)(longlong)(int)(((uint)uVar1 << 0x10) >> 0x18) / 60.0 +
                    (float)(byte)uVar1;
      }
      else {
        if (uVar8 != 0x31e0) {
          return;
        }
        uVar1 = *(ushort *)(pbVar9 + 0x68);
        uRam20117216 = CONCAT22(uVar1,(undefined2)uRam20117216);
        fStack_20 = (float)(longlong)(int)(((uint)uVar1 << 0x10) >> 0x18) / 60.0 +
                    (float)(byte)uVar1;
      }
    }
    else {
      switch(uVar8) {
      case 0x3218:
        sRam20117210 = *(short *)(pbVar9 + 0x60);
        fStack_20 = (float)(longlong)(int)sRam20117210;
        break;
      default:
        goto FUN_0c8bece8;
      case 0x3220:
        sRam20117212 = *(short *)(pbVar9 + 0x62);
        fStack_20 = (float)(longlong)(int)sRam20117212;
        break;
      case 0x3228:
        uRam2011720c = *(ushort *)(pbVar9 + 0x5c);
        fStack_20 = (float)uRam2011720c;
        break;
      case 0x3230:
        uRam2011720e = *(ushort *)(pbVar9 + 0x5e);
        fStack_20 = (float)uRam2011720e;
      }
    }
    goto LAB_0c8becc2;
  }
  if (0x3420 < uVar8) {
    return;
  }
  if (uVar8 < 0x3408) {
    if (uVar8 == 0x3258) {
      sRam20117214 = *(short *)(pbVar9 + 100);
      fStack_20 = (float)(longlong)(int)sRam20117214;
      goto LAB_0c8becc2;
    }
    if (0x18 < (uVar8 - 0x3268 & 0xffff)) {
      return;
    }
    switch(uVar8 - 0x3268) {
    case 0:
      sVar2 = *(short *)(pbVar9 + 0x60);
      sRam20117210 = sVar2;
      break;
    default:
      goto FUN_0c8bece8;
    case 8:
      sVar2 = *(short *)(pbVar9 + 0x62);
      sRam20117212 = sVar2;
      break;
    case 0x10:
      goto FUN_0c8beed4;
    case 0x18:
      goto FUN_0c8beca6;
    }
    fVar11 = ((float)(longlong)(int)sVar2 * 9.0) / 5.0 + 32.0;
    if (fVar11 == 0.0 || fVar11 < 0.0 != NAN(fVar11)) {
      fVar11 = fVar11 - 0.5;
    }
    else {
      fVar11 = fVar11 + 0.5;
    }
    fStack_20 = (float)(longlong)(int)fVar11;
    goto LAB_0c8becc2;
  }
  switch(uVar8) {
  case 0x3408:
    bVar5 = pbVar9[0x66];
    uRam20117216 = CONCAT31(uVar3,bVar5);
    iVar6 = FUN_0c8fca34();
    break;
  default:
FUN_0c8bece8:
    return;
  case 0x3410:
    bVar5 = pbVar9[0x66];
    uRam20117216 = CONCAT31(uVar3,bVar5);
    goto joined_r0x0c8befbe;
  case 0x3418:
    bVar5 = pbVar9[0x68];
    uRam20117216._0_3_ = CONCAT12(bVar5,(undefined2)uRam20117216);
    uRam20117216 = CONCAT13(uVar4,(undefined3)uRam20117216);
    iVar6 = FUN_0c8fca34();
    break;
  case 0x3420:
    bVar5 = pbVar9[0x68];
    uRam20117216._0_3_ = CONCAT12(bVar5,(undefined2)uRam20117216);
    uRam20117216 = CONCAT13(uVar4,(undefined3)uRam20117216);
joined_r0x0c8befbe:
    uVar8 = (uint)bVar5;
    if (uVar8 != 0) {
      if (0xc < uVar8) {
        uVar8 = uVar8 - 0xc;
      }
      fStack_20 = (float)(longlong)(int)uVar8;
      goto LAB_0c8becc2;
    }
    goto code_r0x0c8beff6;
  }
  uVar8 = (uint)bVar5;
  if (iVar6 == 1) {
    if (uVar8 == 0) {
code_r0x0c8beff6:
      fStack_20 = 12.0;
    }
    else {
      if (0xc < uVar8) {
        uVar8 = uVar8 - 0xc;
      }
      fStack_20 = (float)(longlong)(int)uVar8;
    }
  }
  else {
    fStack_20 = (float)uVar8;
  }
LAB_0c8becc2:
  uStack_1c = uStack_1c & 0xffffff00;
  FUN_0c8be830(iVar10,&uStack_24);
  return;
}


