// FUN_0c98b2f4 @ 0xc98b2f4  (thumb)

void FUN_0c98b2f4(int param_1,int param_2)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  float fVar7;
  int iVar8;
  undefined4 *puVar9;
  bool bVar10;
  int iVar11;
  float fVar12;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 uStack_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined1 auStack_240 [16];
  int iStack_230;
  int iStack_22c;
  int iStack_228;
  int iStack_224;
  undefined1 auStack_220 [8];
  int iStack_218;
  int iStack_210;
  undefined1 uStack_1e4;
  undefined1 auStack_1e0 [12];
  undefined4 uStack_1d4;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float fStack_1b8;
  undefined2 uStack_1b4;
  undefined1 uStack_1b2;
  undefined1 auStack_1a0 [8];
  int iStack_198;
  int iStack_190;
  undefined4 uStack_184;
  undefined1 uStack_180;
  int aiStack_e4 [3];
  undefined4 uStack_d8;
  undefined2 uStack_c3;
  undefined1 uStack_c1;
  
  iVar5 = param_1 + 0x40;
  iVar1 = func_0x0ca01398(iVar5);
  if (iVar1 == 0) {
    puVar9 = (undefined4 *)(param_2 + 0x18);
    iVar1 = func_0x0ca00eb0(&uStack_260,puVar9,param_1 + 0x1c);
    if (iVar1 != 0) {
      uStack_250 = *puVar9;
      uStack_24c = *(undefined4 *)(param_2 + 0x1c);
      uStack_248 = *(undefined4 *)(param_2 + 0x20);
      uStack_244 = *(undefined4 *)(param_2 + 0x24);
      *puVar9 = uStack_260;
      *(undefined4 *)(param_2 + 0x1c) = uStack_25c;
      *(undefined4 *)(param_2 + 0x20) = uStack_258;
      *(undefined4 *)(param_2 + 0x24) = uStack_254;
      func_0x0ca00380(auStack_220);
      iStack_210 = param_2;
      func_0x0ca01058(param_1,0x60000,auStack_220);
      func_0x0ca01350(auStack_1a0);
      iStack_190 = param_2;
      func_0x0ca00798(param_1,0x60000,auStack_1a0);
      uStack_184 = 0x7fff;
      uStack_180 = uStack_1e4;
      aiStack_e4[0] = func_0x0ca00e08(param_1,0x60000,1);
      iVar8 = aiStack_e4[0] / 2;
      aiStack_e4[0] = func_0x0ca00e08(param_1,0x60000);
      iVar1 = aiStack_e4[0] / 2;
      func_0x0ca00eb0(auStack_240,puVar9,param_1 + 0x1c);
      piVar2 = (int *)func_0x0ca00d88(iVar5);
      if (piVar2 != (int *)0x0) {
        if (iVar8 == 0 || iVar1 == 0) {
          do {
            func_0x0ca00ec0(auStack_1e0,auStack_220,0x40);
            func_0x0ca00ec0(aiStack_e4,auStack_1a0,0xbc);
            uStack_1b4 = *(undefined2 *)((int)piVar2 + 10);
            uStack_1b2 = (undefined1)piVar2[3];
            uStack_c1 = (undefined1)piVar2[3];
            uStack_c3 = *(undefined2 *)((int)piVar2 + 10);
            if ((int)((uint)*(byte *)((int)piVar2 + 0x15) << 0x1f) < 0) {
              iStack_230 = *piVar2;
              iStack_22c = piVar2[1];
LAB_0c98b412:
              iVar6 = iStack_230 + *(int *)(param_1 + 0x1c);
              iVar4 = iStack_22c + *(int *)(param_1 + 0x20);
              iStack_230 = iVar6 - iVar8;
              iStack_228 = iVar8 + iVar6;
              iStack_22c = iVar4 - iVar1;
              iStack_224 = iVar1 + iVar4;
              uVar3 = (uint)*(byte *)(piVar2 + 5);
              if ((*(byte *)(piVar2 + 5) & 3) != 0) {
                iVar11 = iVar6;
                if ((int)(uVar3 << 0x1f) < 0) {
                  iVar11 = *(int *)(param_1 + 0x1c);
                }
                fStack_1c4 = (float)(longlong)iVar11;
                fStack_1c0 = (float)(longlong)iVar4;
                iVar11 = iVar6;
                if ((int)((uint)*(byte *)(piVar2 + 5) << 0x1e) < 0) {
                  iVar11 = *(int *)(param_1 + 0x24);
                }
                fStack_1bc = (float)(longlong)iVar11;
                uStack_1d4 = 0;
                uStack_d8 = 0;
                fStack_1b8 = fStack_1c0;
                func_0x0ca00868(param_2,auStack_1e0);
                uVar3 = (uint)*(byte *)(piVar2 + 5);
              }
              if ((uVar3 & 0xc) != 0) {
                fStack_1c4 = (float)(longlong)iVar6;
                iVar6 = iVar4;
                if ((int)((uint)*(byte *)(piVar2 + 5) << 0x1d) < 0) {
                  iVar6 = *(int *)(param_1 + 0x20);
                }
                fStack_1c0 = (float)(longlong)iVar6;
                if ((int)((uint)*(byte *)(piVar2 + 5) << 0x1c) < 0) {
                  iVar4 = *(int *)(param_1 + 0x28);
                }
                fStack_1b8 = (float)(longlong)iVar4;
                uStack_1d4 = 1;
                uStack_d8 = 1;
                fStack_1bc = fStack_1c4;
                func_0x0ca00868(param_2,auStack_1e0);
              }
              iStack_218 = iStack_218 + 1;
              iStack_198 = iStack_198 + 1;
            }
            else if ((short)piVar2[2] != 0x7fff) {
              FUN_0c98b0e4(param_1,piVar2[4],(short)piVar2[2],&iStack_230);
              goto LAB_0c98b412;
            }
            piVar2 = (int *)func_0x0ca00330(iVar5,piVar2);
          } while (piVar2 != (int *)0x0);
        }
        else {
          do {
            func_0x0ca00ec0(auStack_1e0,auStack_220,0x40);
            func_0x0ca00ec0(aiStack_e4,auStack_1a0,0xbc);
            uStack_1b4 = *(undefined2 *)((int)piVar2 + 10);
            uStack_1b2 = (undefined1)piVar2[3];
            uStack_c1 = (undefined1)piVar2[3];
            uStack_c3 = *(undefined2 *)((int)piVar2 + 10);
            if ((int)((uint)*(byte *)((int)piVar2 + 0x15) << 0x1f) < 0) {
              iStack_230 = *piVar2;
              iStack_22c = piVar2[1];
LAB_0c98b584:
              iVar4 = *(int *)(param_1 + 0x1c);
              iVar6 = iVar4 + iStack_230;
              fVar7 = (float)(iStack_22c + *(int *)(param_1 + 0x20));
              iStack_230 = iVar6 - iVar8;
              iStack_228 = iVar8 + iVar6;
              iStack_22c = (int)fVar7 - iVar1;
              iStack_224 = iVar1 + (int)fVar7;
              uVar3 = (uint)*(byte *)(piVar2 + 5);
              if ((*(byte *)(piVar2 + 5) & 3) != 0) {
                if (-1 < (int)(uVar3 << 0x1f)) {
                  iVar4 = iVar6;
                }
                fStack_1c0 = (float)(longlong)(int)fVar7;
                fStack_1c4 = (float)(longlong)iVar4;
                iVar4 = iVar6;
                if ((int)((uint)*(byte *)(piVar2 + 5) << 0x1e) < 0) {
                  iVar4 = *(int *)(param_1 + 0x24);
                }
                fStack_1bc = (float)(longlong)iVar4;
                uStack_1d4 = 0;
                uStack_d8 = 0;
                fStack_1b8 = fStack_1c0;
                func_0x0ca00868(param_2,auStack_1e0);
                func_0x0ca008b8(param_2,aiStack_e4,&iStack_230);
                uVar3 = (uint)*(byte *)(piVar2 + 5);
              }
              if ((uVar3 & 0xc) != 0) {
                fStack_1c4 = (float)(longlong)iVar6;
                fVar12 = fVar7;
                if ((int)((uint)*(byte *)(piVar2 + 5) << 0x1d) < 0) {
                  fVar12 = *(float *)(param_1 + 0x20);
                }
                fStack_1c0 = (float)(longlong)(int)fVar12;
                bVar10 = -1 < (int)((uint)*(byte *)(piVar2 + 5) << 0x1c);
                fVar12 = fStack_1c4;
                if (bVar10) {
                  fVar12 = fVar7;
                }
                if (!bVar10) {
                  fVar12 = *(float *)(param_1 + 0x28);
                }
                fStack_1b8 = (float)(longlong)(int)fVar12;
                uStack_1d4 = 1;
                uStack_d8 = 1;
                fStack_1bc = fStack_1c4;
                func_0x0ca00868(param_2,auStack_1e0);
                func_0x0ca008b8(param_2,aiStack_e4,&iStack_230);
              }
              iStack_218 = iStack_218 + 1;
              iStack_198 = iStack_198 + 1;
            }
            else if ((short)piVar2[2] != 0x7fff) {
              FUN_0c98b0e4(param_1,piVar2[4],(short)piVar2[2],&iStack_230);
              goto LAB_0c98b584;
            }
            piVar2 = (int *)func_0x0ca00330(iVar5,piVar2);
          } while (piVar2 != (int *)0x0);
        }
      }
      *puVar9 = uStack_250;
      *(undefined4 *)(param_2 + 0x1c) = uStack_24c;
      *(undefined4 *)(param_2 + 0x20) = uStack_248;
      *(undefined4 *)(param_2 + 0x24) = uStack_244;
      return;
    }
  }
  return;
}


