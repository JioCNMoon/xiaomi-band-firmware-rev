// FUN_0c16e790 @ 0xc16e790  (thumb)

undefined4 FUN_0c16e790(undefined4 *param_1,int param_2)

{
  short sVar1;
  undefined2 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  
  iVar8 = *(int *)(*(int *)(param_2 + 0x34) + 0x10);
  iVar3 = func_0x0c195e0c(iVar8,*param_1);
  func_0x0c196214(iVar8,0,*(undefined4 *)(param_2 + 0x28));
  iVar4 = func_0x0c195ab4(iVar8,iVar3,0x208008);
  if (iVar4 == 0) {
    iVar4 = *(int *)(iVar8 + 0x54);
    if (*(short *)(param_2 + 0x2e) == 1) {
      *(short *)(param_1 + 3) = (short)(*(int *)(iVar4 + 0x28) >> 6);
      uVar6 = *(int *)(iVar4 + 0x1c) >> 6;
      *(short *)(param_1 + 4) = (short)uVar6;
      uVar5 = *(int *)(iVar4 + 0x18) >> 6;
      *(short *)((int)param_1 + 0xe) = (short)uVar5;
      *(short *)((int)param_1 + 0x12) = (short)(*(int *)(iVar4 + 0x20) >> 6);
      iVar8 = *(int *)(iVar4 + 0x24);
      iVar4 = *(int *)(iVar4 + 0x1c);
      *(undefined1 *)((int)param_1 + 0x16) = 10;
      *(short *)(param_1 + 5) = (short)(iVar8 - iVar4 >> 6);
      if ((int)((uint)*(ushort *)(param_2 + 0x2c) << 0x1f) < 0) {
        uVar2 = FUN_0c16e75c(uVar5 & 0xffff,uVar6 & 0xffff);
        *(undefined2 *)((int)param_1 + 0xe) = uVar2;
      }
    }
    else if (*(short *)(param_2 + 0x2e) == 0) {
      *(short *)(param_1 + 3) = (short)(*(int *)(iVar4 + 0x40) >> 6);
      sVar1 = *(short *)(iVar4 + 0x4c);
      *(short *)(param_1 + 4) = sVar1;
      *(short *)((int)param_1 + 0xe) = (short)*(undefined4 *)(iVar4 + 0x50);
      *(short *)((int)param_1 + 0x12) = (short)*(undefined4 *)(iVar4 + 100);
      uVar7 = *(undefined4 *)(iVar4 + 0x68);
      *(undefined1 *)((int)param_1 + 0x16) = 8;
      *(short *)(param_1 + 5) = (short)uVar7 - sVar1;
    }
    param_1[6] = iVar3;
    *(byte *)((int)param_1 + 0x17) = *(byte *)((int)param_1 + 0x17) & 0xfe | iVar3 == 0;
    return 1;
  }
  FUN_0c175ce8(3,0x2cbdf3d8,0x11d,0x2cd85f30,0x2cbdf41c,iVar4);
  return 0;
}


