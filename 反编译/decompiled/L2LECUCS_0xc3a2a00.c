/* L2LECUCS @ 0xc3a2a00 */

undefined4 L2LECUCS(int param_1,int param_2,int param_3)

{
  byte bVar1;
  uint uVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined2 unaff_r4;
  uint uVar6;
  float fVar7;
  
  *(undefined2 *)(param_3 + 0x38) = unaff_r4;
  fVar7 = fRam0c3a2ae0;
  uVar6 = (uint)*(ushort *)(param_2 + 0x12);
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x88) =
       *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x78) + 0x48);
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x84) = 0xe;
  iVar3 = *(int *)(param_1 + 4);
  fVar7 = ((float)*(uint *)(*(int *)(iVar3 + 0x78) + 0x48) / (float)*(ushort *)(iVar3 + 0x30)) *
          fVar7;
  *(uint *)(iVar3 + 0x90) = (uint)(0.0 < fVar7) * (int)fVar7;
  uVar4 = *(uint *)(param_1 + 0x10);
  uVar2 = *(uint *)(*(int *)(param_1 + 4) + 0x90);
  if (uVar2 < uVar4) {
    return 0;
  }
  *(uint *)(*(int *)(param_1 + 4) + 0x90) = uVar4;
  bVar1 = *(byte *)(param_1 + 0xc);
  if (bVar1 < 4) {
    *(byte *)(param_1 + 0xc) = bVar1 + 1;
    uVar4 = (uint)*(byte *)((uint)bVar1 + param_1 + 8);
    *(uint *)(param_1 + 0x10) = uVar4;
    if (uVar4 <= uVar2) {
      *(uint *)(*(int *)(param_1 + 4) + 0x90) = uVar4;
      uVar2 = (uint)*(byte *)(param_1 + 0xc);
      if (uVar2 < 4) {
        uVar5 = uVar2 + 1 & 0xff;
        *(char *)(param_1 + 0xc) = (char)(uVar2 + 1);
        uVar4 = (uint)*(byte *)(param_1 + uVar2 + 8);
      }
      else {
        uVar4 = uVar4 + 0x32;
        uVar5 = uVar2;
      }
      *(uint *)(param_1 + 0x10) = uVar4;
      func_0x0c130d74(6,uRam0c3a2af0,uRam0c3a2ae4,uRam0c3a2aec,uVar4,uVar5,uVar6);
      uVar4 = *(uint *)(param_1 + 0x10);
    }
  }
  else {
    uVar4 = uVar4 + 0x32;
    *(uint *)(param_1 + 0x10) = uVar4;
  }
  func_0x0c130d74(6,uRam0c3a2ae8,uRam0c3a2ae4,uRam0c3a2aec,
                  *(undefined4 *)(*(int *)(param_1 + 4) + 0x90),uVar4,uVar6);
  iVar3 = *(int *)(param_1 + 4);
  if (*(uint *)(iVar3 + 0x90) < 0x65) {
    *(undefined4 *)(iVar3 + 0x8c) = *(undefined4 *)(*(int *)(iVar3 + 0x70) + 0x14);
    return 1;
  }
  return 0;
}

