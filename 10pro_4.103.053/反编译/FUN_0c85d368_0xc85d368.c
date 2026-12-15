// FUN_0c85d368 @ 0xc85d368  (thumb)

undefined4 FUN_0c85d368(int param_1,undefined4 param_2,int param_3)

{
  ushort uVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined1 *puVar4;
  int iVar5;
  code *pcVar6;
  uint uVar7;
  uint uVar8;
  undefined4 *puStack_5c;
  undefined1 auStack_58 [2];
  undefined2 uStack_56;
  ushort uStack_50;
  undefined4 *puStack_4c;
  
  uVar1 = *(ushort *)(param_3 + 8);
  uVar8 = (uint)uVar1;
  if ((uVar8 == 0) || (iVar5 = *(int *)(param_3 + 0xc), iVar5 == 0)) {
    FUN_0ca4ef40(3,0,0x2ccbe6bc,0x2ccbe684,0x2cdf83ac,0x2cdf8394);
  }
  else {
    func_0x0c596e18(auStack_58,0,0x30);
    puVar2 = (undefined4 *)ps_record_2(uVar8,0x14);
    if (puVar2 != (undefined4 *)0x0) {
      uVar7 = 0;
      puStack_5c = puVar2;
      while( true ) {
        uVar3 = (**(code **)(param_1 + 0x34))(param_1);
        iVar5 = iVar5 + uVar7 * 0x10;
        *puStack_5c = uVar3;
        puStack_5c[1] = *(undefined4 *)(iVar5 + 4);
        pcVar6 = *(code **)(param_1 + 0x58);
        puStack_5c[2] = *(undefined4 *)(iVar5 + 8);
        puStack_5c[3] = *(undefined4 *)(iVar5 + 0xc);
        puVar4 = (undefined1 *)
                 (*pcVar6)(param_1,*(undefined4 *)(iVar5 + 4),*(undefined4 *)(iVar5 + 8));
        if (puVar4 == (undefined1 *)0x0) {
          *(undefined2 *)(puStack_5c + 4) = 0xf052;
          FUN_0ca4ef40(4,0,0x2ccbed74,0x2ccbe684,0x2cdf83ac,0x2cdf8394,*(undefined4 *)(iVar5 + 4),
                       *(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc));
        }
        else if (puVar4[0x10] == '\0') {
          *(undefined2 *)(puStack_5c + 4) = 0xf054;
          FUN_0ca4ef40(4,0,0x2ccbef50,0x2ccbe684,0x2cdf83ac,0x2cdf8394,*(undefined4 *)(iVar5 + 4),
                       *(undefined4 *)(iVar5 + 8),*(undefined4 *)(iVar5 + 0xc));
        }
        else {
          *puVar4 = 1;
          *(undefined2 *)(puStack_5c + 4) = 200;
        }
        uVar7 = uVar7 + 1;
        puStack_5c = puStack_5c + 5;
        if (uVar8 == uVar7) break;
        iVar5 = *(int *)(param_3 + 0xc);
      }
      uStack_56 = 0x15;
      auStack_58[0] = 0x16;
      uStack_50 = uVar1;
      puStack_4c = puVar2;
      uVar3 = (**(code **)(param_1 + 0x84))(param_1,auStack_58,param_2);
      FUN_0ca57f88(puVar2);
      return uVar3;
    }
    FUN_0ca4ef40(3,0,0x2ccbef34,0x2ccbe684,0x2cdf83ac,0x2cdf8394);
  }
  return 0xffffffff;
}


