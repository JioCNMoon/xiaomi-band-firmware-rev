// FUN_0c0118a4 @ 0xc0118a4  (thumb)

undefined4
FUN_0c0118a4(int *param_1,undefined4 param_2,uint param_3,uint param_4,uint param_5,uint param_6,
            uint param_7,uint param_8,ushort param_9)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint *puVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  
  uVar7 = (uint)param_9;
  iVar9 = (int)cRam2cd5489c;
  uVar2 = func_0x0c029344(param_7,param_8,1000,0);
  uVar3 = func_0x0c029344(param_5,param_6,1000,0);
  uVar4 = func_0x0c029344(param_3,param_4,1000,0);
  func_0x0c0295c4(4,0x200a09fa,0x200a0a7c,iVar9,0x200a09fa,uVar4,uVar3,uVar2,uVar7);
  uVar6 = 0;
  uVar8 = 0;
  iVar1 = *param_1;
  iVar11 = *param_1;
  while (iVar10 = iVar1, iVar10 != 0) {
    uVar6 = *(uint *)(iVar10 + 8);
    uVar8 = *(uint *)(iVar10 + 0xc);
    iVar11 = iVar10;
    iVar1 = *(int *)(iVar10 + 0x1c);
  }
  if (param_4 < uVar8 || uVar8 - param_4 < (uint)(param_3 <= uVar6)) {
    func_0x0c0295c4(4,0x200a09fa,0x200a0a9e,iVar9,0x200a09fa,uVar4,uVar3,uVar2,uVar7);
  }
  else {
    puVar5 = (uint *)(*pcRam200e0dac)(0x20);
    if (puVar5 == (uint *)0x0) {
      return 2;
    }
    func_0x0c02940c(puVar5,0,0x20);
    *puVar5 = param_3;
    puVar5[1] = param_4;
    puVar5[2] = param_5;
    puVar5[3] = param_6;
    puVar5[4] = param_7;
    puVar5[5] = param_8;
    puVar5[7] = 0;
    *(ushort *)(puVar5 + 6) = param_9;
    if (*param_1 == 0) {
      func_0x0c0295c4(4,0x200a09fa,0x200a0ab4,iVar9,0x200a09fa,uVar4,uVar3);
      *param_1 = (int)puVar5;
    }
    else {
      *(uint **)(iVar11 + 0x1c) = puVar5;
    }
  }
  return 0;
}


