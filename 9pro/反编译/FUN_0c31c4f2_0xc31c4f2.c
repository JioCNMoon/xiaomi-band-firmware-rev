//  @ 0xc31c4f2  (thumb)

void FUN_0c31c4f2(undefined4 *param_1,int param_2,uint param_3)

{
  short sVar1;
  undefined1 uVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  byte bVar8;
  undefined2 *puVar9;
  int *piVar10;
  int *piVar11;
  uint uVar12;
  int aiStack_40 [6];
  undefined1 auStack_28 [4];
  
  if (param_3 < 9) {
    func_0x0c31916e(param_1,*(undefined1 *)(param_2 + 1),0);
  }
  else {
    iVar5 = param_3 - 8;
    if ((int)(param_3 << 0x1f) < 0) {
      iVar5 = param_3 - 9;
    }
    uVar7 = (uint)(iVar5 * 0x800000) >> 0x18;
    iVar5 = func_0x0c46a3ee(*param_1);
    iVar5 = func_0x0c318c10(param_1,*(undefined2 *)(iVar5 + 4));
    piVar10 = aiStack_40 + 1;
    *(undefined2 *)(iVar5 + 0x76) = *(undefined2 *)(param_2 + 0xc);
    uVar6 = 1;
    uVar2 = *(undefined1 *)(iVar5 + 0x7a);
    aiStack_40[1] = iVar5;
    puVar9 = (undefined2 *)(param_2 + 0xe);
    piVar11 = piVar10;
    while( true ) {
      uVar12 = uVar6 & 0xff;
      iVar3 = func_0x0c31984c(*piVar11,uVar2);
      piVar11 = piVar11 + 1;
      *piVar11 = iVar3;
      if ((iVar3 == 0) || (uVar7 <= uVar12)) break;
      uVar6 = uVar6 + 1;
      *(undefined2 *)(iVar3 + 0x76) = *puVar9;
      puVar9 = puVar9 + 1;
    }
    sVar1 = *(short *)(param_2 + 10);
    if (sVar1 == 0) {
      uVar6 = 0;
      if (uVar12 <= uVar7) {
        uVar7 = uVar12;
      }
      for (; (uVar6 & 0xff) < uVar7; uVar6 = uVar6 + 1) {
        iVar3 = *piVar10;
        *(undefined2 *)(iVar3 + 0x60) = *(undefined2 *)(param_2 + 4);
        *(undefined2 *)(iVar3 + 0x6a) = *(undefined2 *)(param_2 + 6);
        *(undefined2 *)(iVar3 + 0x68) = *(undefined2 *)(param_2 + 8);
        piVar10 = piVar10 + 1;
      }
      if ((*(ushort *)(iVar5 + 0x60) < 0x40) ||
         (0xffbd < (ushort)(*(short *)(iVar5 + 0x6a) - 0x40U))) {
        uVar7 = 0;
      }
      else {
        uVar7 = (uint)*(ushort *)(iVar5 + 0x68);
        if (uVar7 != 0) {
          func_0x0c426b44(iVar5);
          return;
        }
      }
      do {
        func_0x0c3191c6(aiStack_40[uVar7 + 1]);
        uVar7 = uVar7 + 1 & 0xff;
        iVar5 = func_0x0c31984c(aiStack_40[uVar7],uVar2);
        aiStack_40[uVar7 + 1] = iVar5;
      } while (iVar5 != 0);
    }
    else {
      bVar8 = 0;
      do {
        uVar7 = (uint)bVar8;
        puVar4 = auStack_28 + uVar7 * 4;
        iVar5 = func_0x0c31984c(aiStack_40[uVar7 + 1],uVar2);
        aiStack_40[uVar7 + 2] = iVar5;
        FUN_0c31bea4(*(undefined4 *)(puVar4 + -0x14),sVar1 + 0x23U | 0x400);
        bVar8 = bVar8 + 1;
      } while (aiStack_40[(uVar7 + 1 & 0xff) + 1] != 0);
    }
  }
  return;
}


