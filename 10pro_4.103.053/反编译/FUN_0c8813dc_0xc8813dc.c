// FUN_0c8813dc @ 0xc8813dc  (thumb)

void FUN_0c8813dc(int param_1,undefined4 param_2,int *param_3,undefined1 param_4,uint param_5)

{
  int iVar1;
  int *piVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 auStack_f8 [4];
  ushort uStack_f4;
  ushort uStack_f2;
  int iStack_ec;
  int iStack_e8;
  int iStack_e4;
  int iStack_e0;
  undefined1 auStack_dc [28];
  int iStack_c0;
  undefined1 uStack_bc;
  int iStack_ac;
  int iStack_a8;
  uint uStack_9c;
  uint uStack_98;
  undefined1 uStack_90;
  
  if ((-1 < (int)param_5) && (*(uint *)(param_1 + 0xbc) != 0)) {
    if ((*(char *)(param_1 + 0x8c) != '\0') && ((*(byte *)(param_1 + 0x6c) & 0xfd) != 1)) {
      iVar1 = *(int *)(param_1 + 0x5c);
      if (*(int *)(param_1 + 0x70) != -1) {
        iVar1 = iVar1 + -1;
      }
      if (0 < iVar1) {
        param_5 = (iVar1 + -1) - param_5;
      }
    }
    if (param_5 < *(uint *)(param_1 + 0xbc)) {
      piVar2 = (int *)func_0x0c596548(param_1 + 0xb8);
      iStack_c0 = *piVar2;
      if (iStack_c0 != 0) {
        func_0x0c595bc0(auStack_dc);
        uStack_90 = param_4;
        func_0x0c596000(iStack_c0,auStack_f8);
        uVar4 = (uint)uStack_f4;
        if (uVar4 == 0) {
          uVar3 = (uint)(uStack_f2 >> 1);
          uVar5 = 0;
        }
        else {
          uVar5 = (uint)(uStack_f4 >> 1);
          if (uStack_f2 == 0) {
            uVar3 = 0;
          }
          else {
            iStack_a8 = (((param_3[3] - param_3[1]) + 1) * 0x100) / (int)(uint)uStack_f2;
            iStack_ac = (((param_3[2] - *param_3) + 1) * 0x100) / (int)uVar4;
            uVar3 = (uint)(uStack_f2 >> 1);
            uStack_9c = uVar5;
            uStack_98 = uVar3;
          }
        }
        iStack_ec = (param_3[2] + *param_3) / 2 - uVar5;
        iStack_e8 = (param_3[3] + param_3[1]) / 2 - uVar3;
        iStack_e0 = (uint)uStack_f2 + iStack_e8 + -1;
        iStack_e4 = uVar4 + iStack_ec + -1;
        func_0x0c596a08(param_2,auStack_dc,&iStack_ec);
        return;
      }
    }
  }
  func_0x0c597368(auStack_dc);
  func_0x0c596640(param_1,0x20000,auStack_dc);
  uStack_bc = param_4;
  func_0x0c595d90(param_2,auStack_dc,param_3);
  return;
}


