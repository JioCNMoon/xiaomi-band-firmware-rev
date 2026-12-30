// FUN_0c440d50 @ 0xc440d50  (thumb)

undefined4 FUN_0c440d50(int *param_1,int *param_2,undefined4 param_3)

{
  short *psVar1;
  undefined4 uVar2;
  short *psVar3;
  int iVar4;
  int iVar5;
  undefined2 auStack_110 [4];
  short *psStack_108;
  
  psVar1 = (short *)FUN_0c17fd9c((param_1[1] - *param_1) + 2);
  psVar3 = psVar1 + 1;
  *psVar1 = (short)param_1[1] - (short)*param_1;
  iVar5 = param_1[1];
  for (iVar4 = *param_1; iVar5 != iVar4; iVar4 = iVar4 + 0xb) {
    func_0x0c4349f0(psVar3,iVar4,0xb);
    psVar3 = (short *)((int)psVar3 + 0xb);
  }
  func_0x0c4349c0(auStack_110,0,0xe8);
  auStack_110[0] = 2;
  psStack_108 = psVar1;
  widget_structure_update(param_2,(param_1[1] - *param_1) * 0x745d174d + 0x150);
  uVar2 = func_0x0c513b5c(param_3,auStack_110,*param_2,param_2[1] - *param_2);
  FUN_0c17fdac(psVar1);
  return uVar2;
}


