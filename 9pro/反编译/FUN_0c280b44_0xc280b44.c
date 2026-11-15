//  @ 0xc280b44  (thumb)

void FUN_0c280b44(undefined4 param_1,undefined1 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  uint uVar4;
  byte bVar5;
  int iVar6;
  float fVar7;
  undefined4 extraout_s0;
  int iVar8;
  undefined8 uVar9;
  
  iVar6 = *(int *)(param_2 + 4);
  *(undefined4 *)(param_2 + 0x40) = *(undefined4 *)(iVar6 + 0x56);
  *(undefined4 *)(param_2 + 0x38) = 0;
  *(undefined4 *)(param_2 + 0x3c) = 0;
  *(undefined4 *)(param_2 + 0x44) = 0;
  if (param_2[0x48] == '\0') {
    uVar9 = func_0x0c486028(*(undefined4 *)(iVar6 + 0x68));
    func_0x0c06b0e8(6,0x2c6bf4e4,0x2c6bf31a,0x2c6bfe1c,uVar9);
    *(undefined4 *)(param_2 + 0x1c) = 0;
    *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar6 + 0x68);
    uVar1 = FUN_0c271910(*(undefined2 *)(param_2 + 0x68),iVar6 + 0x4c);
    *(undefined4 *)(param_2 + 0x18) = uVar1;
    if (*(int *)(param_2 + 0x50) != 0) {
      uVar9 = CONCAT44(*(int *)(param_2 + 0x50),(uint)*(ushort *)(param_2 + 0x4c));
      bVar5 = 0;
      while( true ) {
        uVar4 = (uint)bVar5;
        bVar5 = bVar5 + 1;
        if ((uint)uVar9 <= uVar4) break;
        iVar8 = (int)((ulonglong)uVar9 >> 0x20) + uVar4 * 4;
        uVar9 = FUN_0c279120(*(undefined4 *)(iVar8 + 4));
        *(undefined4 *)(iVar8 + 4) = extraout_s0;
      }
    }
    param_2[0x48] = 1;
  }
  uVar1 = FUN_0c279774(param_1,*param_2);
  FUN_0c2807c4(uVar1,param_2);
  fVar7 = (float)FUN_0c279120(*(undefined4 *)(param_2 + 0x1c));
  iVar8 = (int)fVar7;
  *(int *)(param_2 + 0x1c) = iVar8;
  fVar7 = (float)FUN_0c279120(*(undefined4 *)(param_2 + 0x20));
  uVar3 = (undefined2)iVar8;
  iVar8 = (int)fVar7;
  *(int *)(param_2 + 0x20) = iVar8;
  fVar7 = (float)FUN_0c279120(*(undefined4 *)(param_2 + 0x18));
  *(undefined2 *)(param_2 + 0x30) = uVar3;
  *(int *)(param_2 + 0x18) = (int)fVar7;
  *(short *)(param_2 + 0x32) = (short)iVar8;
  func_0x0c46fa4c(uVar1,param_2);
  *(undefined4 *)(param_2 + 0x1c) = 0;
  *(undefined4 *)(param_2 + 0x20) = *(undefined4 *)(iVar6 + 0x68);
  uVar2 = FUN_0c271910(*(undefined2 *)(param_2 + 0x68),iVar6 + 0x4c);
  *(undefined4 *)(param_2 + 0x18) = uVar2;
  uVar2 = func_0x0c0645e0(0x2c6bf9b3);
  FUN_0c280984(uVar1,param_2,uVar2);
  return;
}


