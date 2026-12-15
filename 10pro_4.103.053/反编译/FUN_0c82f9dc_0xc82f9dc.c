// FUN_0c82f9dc @ 0xc82f9dc  (thumb)

void FUN_0c82f9dc(undefined4 param_1)

{
  ushort uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  uint uVar6;
  int iVar7;
  int iStack_38;
  int iStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  
  iVar2 = func_0x0c596998();
  iVar3 = func_0x0c5971f8(param_1);
  if (iVar2 == 4) {
    if (cRam200ea004 != '\0') {
      FUN_0ca4ef40(4,0,0x2ccb293c,0x2ccb1358,0x2cded488);
      return;
    }
    func_0x0c596678(iVar3,1);
    iVar2 = iRam200e9ff4;
    piVar5 = *(int **)(iVar3 + 0x18);
    if (((piVar5 != (int *)0x0) && (*piVar5 != 0)) && (iRam200e9ff4 != 0)) {
      piRam200e9ffc = piVar5;
      if (*(short *)(*piVar5 + 2) == 0xf) {
        if (iRam201158f0 != 0) {
                    /* WARNING: Could not recover jumptable at 0x0c82fb4e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (**(code **)(iRam201158f0 + 0x120))();
          return;
        }
      }
      else {
        iVar7 = piVar5[3];
        iVar3 = func_0x0c597210(iRam200e9ff4,0xffffffff);
        if (iVar3 != 0) {
          iVar4 = func_0x0c596168(iVar3,0x2cd871c4);
          if (iVar4 == 0) {
            func_0x0c597748(iVar3);
            iVar3 = func_0x0c5965a8(iVar2);
            func_0x0c5963e8(iVar3,iVar7);
            func_0x0c596f88(iVar3,1);
            iStack_38 = func_0x0c596100(iVar2,0,1);
            if (*(int *)(iVar3 + 0x44) < 1) {
              FUN_0ca4ef40(3,0,0x2ccb2978,0x2ccb1358,0x2cded46c);
              uVar6 = 0x100;
            }
            else {
              uVar6 = (iStack_38 << 8) / *(int *)(iVar3 + 0x44) & 0xffff;
              func_0x0c597708(iVar3,uVar6);
              func_0x0c597290(iVar3,9,0,0);
            }
          }
          else {
            iVar2 = func_0x0c596de8(iVar2);
            func_0x0c5963e8(iVar3,iVar7);
            if (0 < *(int *)(iVar3 + 0x44)) {
              func_0x0c597708(iVar3,(iVar2 << 8) / *(int *)(iVar3 + 0x44) & 0xffff);
              func_0x0c597290(iVar3,9,0,0);
            }
            uVar1 = func_0x0c595fe0(iVar3);
            uVar6 = (uint)uVar1;
          }
          iVar2 = func_0x0c597210(iVar3,0xffffffff);
          if (iVar2 != 0) {
            func_0x0c597748();
          }
          if (*(char *)(*piVar5 + 1) == '\x10') {
            FUN_0c82f8d4(iVar3,piVar5,uVar6);
          }
          iStack_38 = 1;
          uStack_30 = 0;
          uStack_2c = *(undefined4 *)(*piVar5 + 4);
          iStack_34 = piVar5[1];
          func_0x0c596a48(iRam200e9ff4,0x4a,&iStack_38);
          cRam200ea004 = '\x01';
          FUN_0c8abc38();
        }
      }
    }
  }
  return;
}


