// FUN_0c98b0e4 @ 0xc98b0e4  (thumb)

void FUN_0c98b0e4(int param_1,int *param_2,uint param_3,int *param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  
  if (*(ushort *)(param_1 + 0xb2) <= param_3) {
    func_0x0ca00ac0(2,0x2ccaad9c,0x223,0x2cdb9e70,0x2ccaae00,param_3);
LAB_0c98b1ee:
    *param_4 = 0;
    param_4[1] = 0;
    return;
  }
  iVar3 = func_0x0ca00cd0();
  uVar1 = *(ushort *)(param_1 + 0xb4);
  iVar4 = func_0x0ca00c48(param_1);
  uVar8 = *(byte *)(param_1 + 0xb8) & 7;
  iVar3 = (int)(iVar3 * (uint)uVar1) >> 8;
  iVar4 = (int)(iVar4 * (uint)*(ushort *)(param_1 + 0xb6)) >> 8;
  if (uVar8 == 1) {
    *param_4 = (int)(iVar3 * param_3) / (int)(*(ushort *)(param_1 + 0xb2) - 1);
  }
  else if (uVar8 - 3 < 3) {
    iVar5 = param_1 + ((int)((uint)*(byte *)((int)param_2 + 0x6e) << 0x1c) >> 0x1f) * -4;
    iVar3 = func_0x0ca00de8(*(undefined4 *)(*param_2 + param_3 * 4),*(undefined4 *)(iVar5 + 0x9c),
                            *(undefined4 *)(iVar5 + 0xa4),0,iVar3);
    *param_4 = iVar3;
  }
  else if (uVar8 == 2) {
    iVar5 = param_1 + 0x34;
    uVar8 = func_0x0ca00448(iVar5);
    if (uVar8 == 0) {
      func_0x0ca00ac0(2,0x2ccaad9c,0x23b,0x2cdb9e70,0x2ccaae14);
      goto LAB_0c98b1ee;
    }
    iVar10 = func_0x0ca00e08(param_1,0x50000,0x15);
    uVar1 = *(ushort *)(param_1 + 0xb4);
    iVar6 = func_0x0ca00e08(param_1,0,0x15);
    uVar2 = *(ushort *)(param_1 + 0xb4);
    uVar9 = (uint)*(ushort *)(param_1 + 0xb2);
    *param_4 = (int)(iVar3 * param_3) / (int)uVar9;
    uVar8 = (uint)((int)(iVar3 - (uVar9 - 1) * ((int)(iVar6 * (uint)uVar2) >> 8)) / (int)uVar9) /
            uVar8;
    piVar7 = (int *)func_0x0ca00d88(iVar5);
    while ((piVar7 != (int *)0x0 && (param_2 != piVar7))) {
      *param_4 = *param_4 + uVar8;
      piVar7 = (int *)func_0x0ca00330(iVar5);
    }
    *param_4 = *param_4 + (int)(uVar8 - ((int)(iVar10 * (uint)uVar1) >> 8)) / 2;
  }
  iVar3 = func_0x0ca00e08(param_1,0,0x30);
  iVar5 = func_0x0ca00e08(param_1,0,0x12);
  *param_4 = *param_4 + iVar5 + iVar3;
  iVar5 = func_0x0ca00a78(param_1);
  *param_4 = *param_4 - iVar5;
  iVar5 = param_1 + ((int)((uint)*(byte *)((int)param_2 + 0x6e) << 0x1b) >> 0x1f) * -4;
  iVar10 = *(int *)(iVar5 + 0x8c);
  param_4[1] = iVar4 - (iVar4 * (*(int *)(param_2[1] + param_3 * 4) - iVar10)) /
                       (*(int *)(iVar5 + 0x94) - iVar10);
  iVar4 = func_0x0ca00e08(param_1,0,0x10);
  param_4[1] = param_4[1] + iVar3 + iVar4;
  iVar3 = func_0x0ca00ff8(param_1);
  param_4[1] = param_4[1] - iVar3;
  return;
}


