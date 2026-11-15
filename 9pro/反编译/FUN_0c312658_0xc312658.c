//  @ 0xc312658  (thumb)

void FUN_0c312658(int param_1,int param_2,int param_3)

{
  short sVar1;
  undefined1 *puVar2;
  int iVar3;
  char *pcVar4;
  undefined2 *puVar5;
  int extraout_r1;
  byte bVar6;
  uint uVar7;
  undefined1 *puVar8;
  char *pcVar9;
  int iVar10;
  int aiStack_30 [3];
  
  aiStack_30[0] = 0;
  aiStack_30[1] = 0;
  for (puVar8 = *(undefined1 **)(param_1 + 0x140); puVar8 != (undefined1 *)0x0;
      puVar8 = *(undefined1 **)(puVar8 + -8)) {
    puVar2 = (undefined1 *)FUN_0c30e73e(8);
    *puVar2 = *puVar8;
    puVar2[1] = puVar8[1] & 6;
    FUN_0c30e788(aiStack_30,puVar2);
  }
  iVar10 = *(int *)(param_1 + 0x48);
  do {
    if (((iVar10 == 0) || (iVar10 == *(int *)(param_1 + 0x60))) ||
       (bVar6 = *(byte *)(iVar10 + 0x17) & 4, (*(byte *)(iVar10 + 0x17) & 4) != 0)) {
      iVar10 = aiStack_30[0];
      if (param_2 != 0) {
        while (iVar3 = iVar10, iVar3 != 0) {
          iVar10 = *(int *)(iVar3 + -8);
          if (-1 < (int)((uint)*(byte *)(iVar3 + 1) << 0x1e)) {
            func_0x0c46a6f2(aiStack_30,iVar3);
            func_0x0c070790(iVar3 + -8);
          }
        }
      }
      while (puVar8 = (undefined1 *)FUN_0c30e8ce(aiStack_30), puVar8 != (undefined1 *)0x0) {
        if (*(int *)(puVar8 + 4) == 0) {
          uVar7 = ((uint)(byte)puVar8[1] << 0x1d) >> 0x1f;
        }
        else {
          uVar7 = (uint)**(byte **)(param_3 + 4);
        }
        if (uVar7 != 0) {
          iVar10 = func_0x0c071170(8);
          func_0x0c4349c0(iVar10,0,8);
          *(undefined1 *)(iVar10 + 1) = 1;
          *(undefined1 *)(iVar10 + 2) = *puVar8;
          FUN_0c310fb4(param_1,4,iVar10,param_3,0x8966039,param_3);
          puVar5 = (undefined2 *)func_0x0c071170(8);
          func_0x0c4349c0(puVar5,0,8);
          *puVar5 = 0x101;
          *(undefined1 *)(puVar5 + 1) = *puVar8;
          FUN_0c310fb4(param_1,4,puVar5,param_3,0x8966039,0);
        }
        func_0x0c070790(puVar8 + -8);
      }
      return;
    }
    sVar1 = *(short *)(iVar10 + 0x14);
    pcVar9 = *(char **)(iVar10 + 4);
    if (sVar1 == 0x2036) {
      iVar3 = FUN_0c312630(aiStack_30,bVar6,1,pcVar9);
      if (iVar3 == 0) {
        pcVar4 = (char *)FUN_0c30e73e(8);
        *pcVar4 = *pcVar9;
        FUN_0c30e788(aiStack_30,pcVar4);
        iVar3 = extraout_r1;
      }
      if (pcVar9[0x13] == '\0') {
        bVar6 = *(byte *)(iVar3 + 1) & 0xfd;
      }
      else {
        bVar6 = *(byte *)(iVar3 + 1) | 2;
      }
      *(byte *)(iVar3 + 1) = bVar6;
    }
    else if (sVar1 == 0x2039) {
      uVar7 = (uint)(byte)pcVar9[1];
      if (*pcVar9 == '\0') {
        if (uVar7 == 0) {
          while (aiStack_30[0] != 0) {
            *(int *)(aiStack_30[0] + 4) = iVar10;
            *(byte *)(aiStack_30[0] + 1) = *(byte *)(aiStack_30[0] + 1) & 0xfb;
          }
        }
        else {
          pcVar4 = pcVar9 + (uVar7 - 1 & 0xff) * 6 + 2;
          do {
            iVar3 = FUN_0c312630(aiStack_30,0,1,pcVar4);
            if (iVar3 != 0) {
              *(int *)(iVar3 + 4) = iVar10;
              *(byte *)(iVar3 + 1) = *(byte *)(iVar3 + 1) & 0xfb;
            }
            pcVar4 = pcVar4 + -6;
          } while (pcVar9 + -4 != pcVar4);
        }
      }
      else {
        while (uVar7 != 0) {
          uVar7 = uVar7 - 1 & 0xff;
          iVar3 = FUN_0c312630(aiStack_30,0,1,pcVar9 + (short)uVar7 * 6 + 2);
          if (iVar3 != 0) {
            *(int *)(iVar3 + 4) = iVar10;
            *(byte *)(iVar3 + 1) = *(byte *)(iVar3 + 1) | 4;
          }
        }
      }
    }
    else {
      iVar3 = aiStack_30[0];
      if (sVar1 == 0x203c) {
        iVar3 = FUN_0c312630(aiStack_30,bVar6,1,pcVar9);
        if ((iVar3 != 0) && (-1 < (int)((uint)*(byte *)(iVar3 + 1) << 0x1d))) {
          func_0x0c46a6f2(aiStack_30,iVar3);
          func_0x0c070790(iVar3 + -8);
        }
      }
      else {
        for (; iVar3 != 0; iVar3 = *(int *)(iVar3 + -8)) {
          if ((int)((uint)*(byte *)(iVar3 + 1) << 0x1d) < 0) goto LAB_0c31270c;
        }
        FUN_0c30e936(aiStack_30);
      }
    }
LAB_0c31270c:
    iVar10 = *(int *)(iVar10 + -8);
  } while( true );
}


