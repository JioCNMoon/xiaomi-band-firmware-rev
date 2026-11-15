//  @ 0xc2b470c  (thumb)

void FUN_0c2b470c(int *param_1)

{
  int iVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  short sVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 auStack_88 [4];
  undefined2 auStack_78 [2];
  undefined4 uStack_74;
  
  iVar7 = *param_1;
  iVar1 = func_0x0c1c12d0();
  if ((iVar7 == 0) || (iVar1 == 0)) goto LAB_0c2b4728;
  iVar3 = param_1[3];
  if (iVar3 == 0) {
LAB_0c2b476a:
    uVar5 = 0xf;
    uVar8 = 4;
  }
  else {
    uVar5 = 0;
    for (iVar4 = 0; iVar4 != *(int *)(iVar3 + 0x5a0); iVar4 = iVar4 + 1) {
      switch(*(undefined1 *)(iVar3 + iVar4 * 0xc)) {
      case 0:
        uVar5 = uVar5 | 1;
        break;
      case 1:
        uVar5 = uVar5 | 4;
        break;
      case 2:
        uVar5 = uVar5 | 8;
        break;
      case 3:
        uVar5 = uVar5 | 2;
      }
    }
    uVar8 = (((uVar5 & 1) + (uVar5 >> 3)) - ((int)(uVar5 << 0x1e) >> 0x1f)) -
            ((int)(uVar5 << 0x1d) >> 0x1f) & 0xff;
    if (uVar8 == 0) goto LAB_0c2b476a;
  }
  sVar6 = 0;
  uStack_98 = 0;
  uStack_94 = 0;
  func_0x0c1bb046(iVar7,&uStack_98);
  iVar3 = func_0x0c1bb024(iVar7);
  iVar4 = func_0x0c434ef0(iVar7);
  func_0x0c1c3e7c(auStack_78);
  uVar8 = (int)(iVar3 - iVar4 * (uVar8 - 1)) / (int)uVar8;
  uVar9 = 0;
  auStack_78[0] = 2;
  auStack_88[0] = 0xff190c06;
  auStack_88[1] = 0xff071319;
  auStack_88[2] = 0xff050d19;
  iVar3 = (uVar8 & 0xffff) - 1;
  auStack_88[3] = 0xff070718;
  do {
    if (((int)uVar5 >> (uVar9 & 0xff)) << 0x1f < 0) {
      uStack_74 = auStack_88[uVar9];
      uStack_90 = 0;
      uStack_8c = 0;
      func_0x0c1ba580(&uStack_90,&uStack_98,0,auStack_88,iVar3);
      sVar2 = uStack_90._2_2_ + sVar6;
      uStack_90 = CONCAT22(sVar2,(undefined2)uStack_90);
      uStack_8c = CONCAT22(sVar2 + (short)iVar3,(undefined2)uStack_8c);
      sVar6 = (short)uVar8 + (short)iVar4 + sVar6;
      func_0x0c1c1a90(iVar1,auStack_78,&uStack_90);
    }
    uVar9 = uVar9 + 1;
  } while (uVar9 != 4);
LAB_0c2b4728:
  FUN_0c2b2340(iVar7,iVar1,param_1[3]);
  return;
}


