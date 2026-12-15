// FUN_0c8b9500 @ 0xc8b9500  (thumb)

void FUN_0c8b9500(int param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  undefined4 *puVar8;
  int iVar9;
  undefined4 *puVar10;
  undefined4 uStack_24;
  float fStack_20;
  undefined4 uStack_1c;
  
  if (param_1 == 0) {
    FUN_0ca4ef40(3,0,0x2cc76558,0x2cc66bd0,0x2cdfc9b8);
    return;
  }
  puVar6 = *(undefined4 **)(param_1 + 8);
  iVar9 = *(int *)(param_1 + 0xc);
  puVar8 = puVar6;
  puVar1 = (undefined4 *)0x20116fc8;
  do {
    puVar10 = puVar1;
    puVar7 = puVar8;
    uVar2 = puVar7[1];
    uVar3 = puVar7[2];
    uVar4 = puVar7[3];
    puVar8 = puVar7 + 4;
    *puVar10 = *puVar7;
    puVar10[1] = uVar2;
    puVar10[2] = uVar3;
    puVar10[3] = uVar4;
    puVar1 = puVar10 + 4;
  } while (puVar8 != puVar6 + 8);
  uVar2 = puVar7[5];
  uVar3 = puVar7[6];
  puVar10[4] = *puVar8;
  puVar10[5] = uVar2;
  puVar10[6] = uVar3;
  if (iVar9 == 0) {
    FUN_0ca4ef40(3,0,0x2ccc8f18,0x2cc66bd0,0x2cdfc9b8);
    return;
  }
  uStack_24 = 0;
  uStack_1c = 0x10000;
  fStack_20 = 0.0;
  switch(*(undefined2 *)(iVar9 + 0x18)) {
  case 21000:
    if (bRam20116fe8 != 0) {
      fStack_20 = fRam20116fe4;
      break;
    }
    goto LAB_0c8b95d2;
  default:
    FUN_0ca4ef40(3,0,0x2ccc8f30,0x2cc66bd0,0x2cdfc994,*(undefined2 *)(iVar9 + 0x18));
    return;
  case 0x5210:
    fStack_20 = (float)bRam20116fe8;
    break;
  case 0x5218:
    if (bRam20116ff0 != 0) {
      fStack_20 = fRam20116fec;
      break;
    }
    goto LAB_0c8b95d2;
  case 0x5220:
    fStack_20 = (float)bRam20116ff0;
    break;
  case 0x5228:
    uVar5 = uRam20116fc8;
    goto joined_r0x0c8b966a;
  case 0x5230:
    fStack_20 = (float)(longlong)iRam20116fcc;
    break;
  case 0x5238:
    fStack_20 = fRam20116fd0;
    if (fRam20116fd0 != 96.0 && fRam20116fd0 < 96.0 == NAN(fRam20116fd0)) {
      fRam20116fd0 = 96.0;
      fStack_20 = 96.0;
    }
    break;
  case 0x5240:
    uVar5 = uRam20116fd4;
    goto joined_r0x0c8b9662;
  case 0x5248:
    uVar5 = uRam20116fd8;
joined_r0x0c8b9662:
    if ((int)uVar5 < 1) goto LAB_0c8b95d2;
    goto LAB_0c8b961e;
  case 0x5250:
    uVar5 = uRam20116fe0;
joined_r0x0c8b966a:
    if (-1 < (int)uVar5) {
LAB_0c8b961e:
      fStack_20 = (float)(longlong)(int)uVar5;
      break;
    }
LAB_0c8b95d2:
    uStack_1c = 0;
    break;
  case 0x5258:
    uVar5 = uRam20116fdc;
    if (100 < uRam20116fdc) {
      if (100 < (int)uRam20116fdc) {
        fStack_20 = 100.0;
        break;
      }
      goto LAB_0c8b95d2;
    }
    goto LAB_0c8b961e;
  }
  FUN_0c8b92fc(iVar9,&uStack_24);
  return;
}


