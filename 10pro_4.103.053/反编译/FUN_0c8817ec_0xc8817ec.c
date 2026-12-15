// FUN_0c8817ec @ 0xc8817ec  (thumb)

void FUN_0c8817ec(int param_1,undefined4 param_2,int param_3,uint param_4,int param_5,int param_6,
                 char param_7,undefined4 param_8,undefined4 param_9)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  int iStack_58;
  int iStack_54;
  int iStack_50;
  int iStack_4c;
  int iStack_48;
  int iStack_44;
  int iStack_40;
  int iStack_3c;
  
  if (param_7 != '\0') {
    fVar12 = (float)FixedToFP(param_9,0x20,0x20,0xf,0,0);
    fVar11 = (float)(longlong)param_5 + (float)(longlong)(param_6 - param_5) * fVar12;
    if (0.5 < fVar11) {
      iStack_48 = 0;
      iStack_44 = 0;
      iStack_40 = 0;
      iStack_3c = 0;
      if (*(char *)(param_1 + 0x6c) == '\x02') {
        FUN_0c880f14(param_1,&iStack_50,&iStack_58);
        iVar3 = *(int *)(param_1 + 0x34);
        fVar9 = (float)FUN_0c880fc4(param_1,param_3,5);
        fVar6 = (float)FUN_0c880fc4(param_1,param_4,5);
        fVar6 = ((fVar9 + (fVar6 - fVar9) * fVar12) * 3.1415927) / 180.0;
        fVar9 = (float)FUN_0ca9f248(fVar6);
        fVar10 = (float)(longlong)(iStack_58 - iVar3 / 2);
        fVar6 = (float)FUN_0caa3cac(fVar6);
        fVar6 = (float)(longlong)iStack_4c + -fVar10 * fVar6;
        if (*(char *)(param_1 + 0xa5) == '\0') {
          fVar8 = 0.0;
          fVar7 = (1.0 - fVar12) * 0.0;
        }
        else {
          uVar4 = (uint)*(byte *)(param_1 + 0xa6);
          if (uVar4 == 0) {
            fVar8 = 0.0;
            fVar7 = (1.0 - fVar12) * 0.0;
          }
          else {
            if ((((param_3 < 0) || (4 < param_3)) ||
                ((iVar1 = 4 - param_3, iVar3 = param_3, iVar1 <= param_3 &&
                 (iVar3 = iVar1, param_3 <= iVar1)))) || ((int)uVar4 <= iVar3)) {
              fVar7 = 0.0;
            }
            else {
              fVar7 = (float)(longlong)*(int *)(param_1 + (iVar3 + 0x2a) * 4);
            }
            fVar7 = fVar7 * (1.0 - fVar12);
            if ((param_4 < 5) &&
               (((uVar2 = 4 - param_4, uVar5 = param_4, (int)param_4 < (int)uVar2 ||
                 (uVar5 = uVar2, (int)uVar2 < (int)param_4)) && ((int)uVar5 < (int)uVar4)))) {
              fVar8 = (float)(longlong)*(int *)(param_1 + (uVar5 + 0x2a) * 4);
            }
            else {
              fVar8 = 0.0;
            }
          }
        }
        fVar10 = (float)(longlong)iStack_50 + fVar10 * fVar9 + fVar7 + fVar12 * fVar8;
        fVar9 = fVar6 + fVar11 * 0.5;
        fVar6 = fVar6 + -fVar11 * 0.5;
        fVar12 = fVar10 + -fVar11 * 0.5;
        fVar10 = fVar10 + fVar11 * 0.5;
      }
      else {
        FUN_0c880d28(&iStack_58,param_1,param_3,5);
        FUN_0c880d28(&iStack_50,param_1,param_4,5);
        fVar10 = (float)(longlong)iStack_58 + (float)(longlong)(iStack_50 - iStack_58) * fVar12;
        fVar9 = (float)(longlong)iStack_54 + (float)(longlong)(iStack_4c - iStack_54) * fVar12;
        fVar12 = fVar10 + -fVar11 * 0.5;
        fVar10 = fVar10 + fVar11 * 0.5;
        fVar6 = fVar9 + -fVar11 * 0.5;
        fVar9 = fVar9 + fVar11 * 0.5;
      }
      iStack_40 = (int)fVar10;
      iStack_3c = (int)fVar9;
      iStack_48 = (int)fVar12;
      iStack_44 = (int)fVar6;
      if ((iStack_40 != iStack_48) && (iStack_44 != iStack_3c)) {
        FUN_0c8813dc(param_1,param_2,&iStack_48,param_7,param_8);
      }
    }
  }
  return;
}


