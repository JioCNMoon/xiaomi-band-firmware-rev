// FUN_0c0b8b68 @ 0xc0b8b68  (thumb)

void FUN_0c0b8b68(int param_1,undefined4 param_2,int param_3,uint param_4)

{
  code *pcVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined4 uStack_f4;
  int iStack_f0;
  undefined4 uStack_ec;
  int iStack_e8;
  int aiStack_e4 [4];
  undefined4 uStack_d4;
  
  if (param_3 != 0xffff) {
    iVar6 = *(int *)(param_1 + 0x34);
    uVar2 = *(ushort *)(iVar6 + 0x30);
    if (uVar2 != param_4) {
      *(short *)(iVar6 + 0x30) = (short)param_4;
      *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) | 8;
    }
    iVar3 = func_0x0c0c7f18(iVar6,0x40000,0x5a);
    aiStack_e4[0] = iVar3;
    iVar4 = func_0x0c0c7f18(iVar6,0x40000,0x5c);
    iVar3 = *(int *)(iVar3 + 0xc);
    aiStack_e4[0] = iVar4;
    if (*(int *)(param_1 + 0x34) == 0) {
                    /* WARNING: Does not return */
      pcVar1 = (code *)software_udf(0xff,0xc0b8c2c);
      (*pcVar1)();
    }
    iVar5 = FUN_0c07c548(*(int *)(param_1 + 0x34),0);
    iStack_f0 = (param_3 * (iVar3 + iVar4) + *(int *)(iVar5 + 0x20)) - iVar4 / 2;
    uStack_f4 = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x1c);
    uStack_ec = *(undefined4 *)(*(int *)(param_1 + 0x34) + 0x24);
    iStack_e8 = iVar3 + iStack_f0 + iVar4 + -1;
    FUN_0c081764(aiStack_e4);
    uStack_d4 = param_2;
    FUN_0c07685c(iVar6,0x40000,aiStack_e4);
    FUN_0c081840(param_2,aiStack_e4,&uStack_f4);
    *(ushort *)(iVar6 + 0x30) = uVar2;
    *(byte *)(iVar6 + 0x32) = *(byte *)(iVar6 + 0x32) & 0xf7;
  }
  return;
}


