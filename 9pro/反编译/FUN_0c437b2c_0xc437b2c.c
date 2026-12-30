// FUN_0c437b2c @ 0xc437b2c  (thumb)

void FUN_0c437b2c(int param_1,int param_2,int param_3)

{
  short sVar1;
  ushort *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined4 uVar6;
  uint uVar7;
  ushort *puVar8;
  ushort uVar9;
  short *psVar10;
  
  uVar6 = *(undefined4 *)(param_1 + 0x10);
  if (param_2 == 2) {
    uVar7 = 0;
    psVar10 = (short *)0x200a0352;
    do {
      psVar10 = psVar10 + 1;
      if (param_3 == 1) {
        if (*psVar10 != 0) {
          uVar3 = 100;
          goto LAB_0c437b56;
        }
      }
      else {
        if (*psVar10 == 0) {
          uVar3 = 100;
        }
        else {
          uVar3 = 0;
        }
LAB_0c437b56:
        FUN_0c3be688(param_1,uVar6,uVar7 & 0xffff,uVar3);
      }
      uVar7 = uVar7 + 1;
    } while (uVar7 != 0x18);
  }
  else {
    uVar9 = 0;
    puVar8 = (ushort *)((short)param_2 * 0x6c + 0x200a027a);
    iVar4 = 0;
    puVar2 = puVar8;
    do {
      puVar2 = puVar2 + 1;
      iVar4 = iVar4 + 1;
      if (uVar9 < *puVar2) {
        uVar9 = *puVar2;
      }
    } while (iVar4 != 0x30);
    uVar7 = 0;
    do {
      puVar8 = puVar8 + 1;
      uVar5 = (uint)*puVar8;
      if (param_3 == 1) {
        if (uVar5 != 0) {
          uVar5 = (int)(short)*puVar8;
        }
      }
      else if (uVar5 == 0) {
        uVar5 = (int)(short)uVar9;
        if (uVar9 == 0) {
          sVar1 = AlexaResultType_ALEXA_ERROR_UNRECOGNIZABLE_SPEECH(param_2);
          uVar5 = (int)sVar1;
        }
      }
      else {
        uVar5 = 0;
      }
      FUN_0c3be688(param_1,uVar6,uVar7 & 0xffff,uVar5);
      uVar5 = (int)(short)uVar9;
      if (uVar9 == 0) {
        sVar1 = AlexaResultType_ALEXA_ERROR_UNRECOGNIZABLE_SPEECH(param_2);
        uVar5 = (int)sVar1;
      }
      uVar7 = uVar7 + 1;
      FUN_0c3be5f2(param_1,0);
      FUN_0c3be5f2(param_1,1,0,uVar5);
    } while (uVar7 != 0x30);
  }
  FUN_0c3be500(param_1);
  return;
}


