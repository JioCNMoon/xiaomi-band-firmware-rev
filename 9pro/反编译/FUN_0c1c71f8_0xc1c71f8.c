// FUN_0c1c71f8 @ 0xc1c71f8  (thumb)

/* WARNING: Instruction at (ram,0x0c2472a4) overlaps instruction at (ram,0x0c2472a2)
    */

int FUN_0c1c71f8(uint param_1,int param_2,int param_3,undefined4 *param_4,int param_5,short *param_6
                ,short *param_7,char param_8)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short *psVar4;
  undefined4 uVar5;
  ushort uVar6;
  uint uVar7;
  int iVar8;
  uint extraout_r1;
  uint extraout_r1_00;
  undefined4 in_cr0;
  undefined4 in_cr4;
  undefined4 in_cr10;
  
  if (param_2 == 0) {
    if (((param_3 - 4U & 0xff) < 3) && (param_4 = (undefined4 *)0x0, param_5 == 1)) {
      param_3 = 1;
    }
    uVar6 = 0;
    for (psVar4 = param_6; uVar7 = (uint)uVar6, param_6 + param_5 != psVar4; psVar4 = psVar4 + 1) {
      uVar6 = uVar6 + (short)param_4 + *psVar4;
    }
    psVar4 = (short *)((uint)param_4 & 0xffff);
    switch(param_3) {
    case 0:
      FUN_0c1baf58(param_7,0x60);
      psVar4 = param_7;
      uVar7 = extraout_r1;
    case 1:
      coprocessor_function2(6,5,1,in_cr4,in_cr10,in_cr0);
      *(char *)(param_7 + 0x1c) = (char)param_5;
      FUN_0c1bb38a(psVar4,uVar7);
      param_3 = 0;
    case 2:
      FUN_0c1c2f3a(param_7,0xff222222,param_3);
      uVar7 = extraout_r1_00;
    case 6:
      param_7[0x12] = -0x1a1b;
      param_7[0x13] = -0x1b;
      FUN_0c1bb38a(param_7,uVar7);
      FUN_0c1c0d2c(param_7,0,0x30000);
    case 5:
      FUN_0c1c309a(param_7,0x1c,0);
      outline_pad(param_7,0x1f,0xff);
      psVar4 = param_7;
      uVar7 = param_1;
    case 4:
      shadow_ofs_y(psVar4,uVar7);
      *(char *)((int)param_7 + 0x39) = (char)param_5;
      FUN_0c1bb38a(param_7);
      *(undefined **)(param_7 + 0x1a) = &UNK_0c2c71b1;
      FUN_0c1bb38a(param_7);
      FUN_0c1bafe2(param_7,2,0,0x41);
      uVar5 = FUN_0c1deba0(param_7);
      ingore_call_or_msg(uVar5,0x2c6ac1b5);
      iVar8 = FUN_0c1bafe2(uVar5,2,0,0x130);
      return iVar8;
    case 3:
      FUN_0c1bba44(*param_4,1);
      iVar8 = FUN_0c1bbaba(uRam200ccb2c,1);
      return iVar8;
    }
  }
  else {
    *param_7 = 0;
  }
  psVar4 = param_7;
  for (uVar7 = 0; uVar7 < param_5 - 1U; uVar7 = uVar7 + 1) {
    sVar1 = *psVar4;
    psVar4 = psVar4 + 1;
    *psVar4 = param_6[uVar7] + (short)param_4 + sVar1;
  }
  sVar2 = param_7[param_5 + 0x7fffffff];
  sVar3 = param_6[param_5 + 0x7fffffff];
  sVar1 = *param_7;
  if (param_8 != '\0') {
    param_7 = param_7 + -1;
    for (iVar8 = 0; iVar8 != param_5; iVar8 = iVar8 + 1) {
      param_7 = param_7 + 1;
      *param_7 = ((short)param_1 - *param_7) - param_6[iVar8];
    }
  }
  return (int)(short)((sVar2 + sVar3) - sVar1);
}


