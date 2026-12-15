// FUN_0c6628c8 @ 0xc6628c8  (thumb)

void FUN_0c6628c8(int param_1,int param_2,uint param_3)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 auStack_c0 [80];
  undefined1 auStack_70 [84];
  
  if (param_2 != 0) {
    iVar1 = func_0x0c596910(0x5c);
    iRam20106e7c = iVar1;
    if (iVar1 != 0) {
      *(int *)(param_1 + 0x44) = iVar1;
      uVar2 = FUN_0c661228();
      *(undefined4 *)(iVar1 + 4) = uVar2;
      iVar1 = *(int *)(iRam20106e7c + 4);
      if (iVar1 == 0) {
        func_0x0c596b38();
        iRam20106e7c = iVar1;
        *(undefined4 *)(param_1 + 0x44) = 0;
      }
      else {
        (*(code *)*puRam200eade4)(param_1,0);
        iVar1 = iRam20106e7c;
        if (3 < param_3) {
          param_3 = 0;
        }
        iVar3 = *(int *)(iRam20106e7c + 4);
        *(undefined4 *)(iRam20106e7c + 0x38) = 0xffffffff;
        *(uint *)(iVar1 + 0xc) = param_3;
        puVar4 = (undefined4 *)(**(code **)(iVar3 + 0x50))(iVar3,0,param_2);
        if ((puVar4 != (undefined4 *)0x0) && (iVar1 = func_0x0c595db0(*puVar4), iVar1 != 0)) {
          *(uint *)(iRam20106e7c + 8) = (uint)*(byte *)(iVar1 + *(int *)(iRam20106e7c + 0xc) + 4);
        }
        uVar2 = FUN_0c89472c(param_2);
        FUN_0c895e30(uVar2,0);
        FUN_0c895e70(uVar2,1);
        FUN_0c6622cc(auStack_c0,iRam20106e7c,0);
        FUN_0c661ed4(auStack_70,iRam20106e7c,uVar2);
        FUN_0c894748(uVar2,auStack_c0);
        iVar1 = iRam20106e7c;
        uVar5 = FUN_0c894748(uVar2,auStack_70);
        *(undefined4 *)(iVar1 + 0x20) = uVar5;
        FUN_0c894cf0(uVar2);
        FUN_0c897dc0(uVar2,*(undefined4 *)(iRam20106e7c + 0x20),0);
        (**(code **)(*(int *)(iRam20106e7c + 4) + 0xc))
                  (*(int *)(iRam20106e7c + 4),*(undefined4 *)(iRam20106e7c + 0xc));
        (**(code **)(*(int *)(iRam20106e7c + 4) + 0x14))
                  (*(int *)(iRam20106e7c + 4),*(undefined4 *)(iRam20106e7c + 0xc),1);
        FUN_0c8a9e68(0x2cc59350,0xc662851,2);
        uVar5 = FUN_0c895424(uVar2);
        FUN_0c885c28(uVar5,2);
        FUN_0c885e8c(uVar5,0);
        FUN_0c88626c(uVar5,2);
        FUN_0c8860f8(uVar5,0xc);
        FUN_0c886174(uVar5,10);
        FUN_0c8861f0(uVar5,8);
        FUN_0c886310(0x43340000,uVar5);
        FUN_0c886028(uVar5,0);
        func_0x0c597290(uVar5,5,0,0xfffffffc);
        iVar1 = iRam20106e7c;
        *(undefined4 *)(iRam20106e7c + 0x18) = uVar2;
        *(undefined4 *)(iVar1 + 0x1c) = uVar5;
        *(undefined1 *)(iVar1 + 0x58) = 1;
        (**(code **)(*(int *)(iVar1 + 4) + 0x48))(*(int *)(iVar1 + 4),3);
      }
    }
    return;
  }
  return;
}


