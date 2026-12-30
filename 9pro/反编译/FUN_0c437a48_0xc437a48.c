// FUN_0c437a48 @ 0xc437a48  (thumb)

void FUN_0c437a48(int param_1,int param_2,int param_3)

{
  short sVar1;
  uint uVar2;
  ushort *puVar3;
  int iVar4;
  uint uVar5;
  ushort *puVar6;
  undefined4 uVar7;
  ushort uVar8;
  short *psVar9;
  
  uVar7 = *(undefined4 *)(param_1 + 0x10);
  if (param_2 == 2) {
    uVar5 = 0;
    psVar9 = (short *)0x200a0352;
    do {
      psVar9 = psVar9 + 1;
      sVar1 = *psVar9;
      uVar2 = uVar5 & 0xffff;
      if (sVar1 != 0) {
        sVar1 = 100;
      }
      uVar5 = uVar5 + 1;
      FUN_0c3be688(param_1,uVar7,uVar2,sVar1);
    } while (uVar5 != 0x18);
  }
  else {
    uVar8 = 0;
    puVar6 = (ushort *)((short)param_2 * 0x6c + 0x200a027a);
    iVar4 = 0;
    puVar3 = puVar6;
    do {
      puVar3 = puVar3 + 1;
      iVar4 = iVar4 + 1;
      if (uVar8 < *puVar3) {
        uVar8 = *puVar3;
      }
    } while (iVar4 != 0x30);
    uVar5 = 0;
    do {
      puVar6 = puVar6 + 1;
      uVar2 = (uint)*puVar6;
      if (param_3 == 1) {
        if (uVar2 != 0) {
          uVar2 = (int)(short)*puVar6;
        }
      }
      else if (uVar2 == 0) {
        uVar2 = (int)(short)uVar8;
        if (uVar8 == 0) {
          sVar1 = AlexaResultType_ALEXA_ERROR_UNRECOGNIZABLE_SPEECH(param_2);
          uVar2 = (int)sVar1;
        }
      }
      else {
        uVar2 = 0;
      }
      FUN_0c3be688(param_1,uVar7,uVar5 & 0xffff,uVar2);
      uVar2 = (int)(short)uVar8;
      if (uVar8 == 0) {
        sVar1 = AlexaResultType_ALEXA_ERROR_UNRECOGNIZABLE_SPEECH(param_2);
        uVar2 = (int)sVar1;
      }
      uVar5 = uVar5 + 1;
      FUN_0c3be5f2(param_1,0);
      FUN_0c3be5f2(param_1,1,0,uVar2);
    } while (uVar5 != 0x30);
  }
  FUN_0c3be500(param_1);
  return;
}


