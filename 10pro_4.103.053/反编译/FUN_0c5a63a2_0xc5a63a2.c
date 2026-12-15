// FUN_0c5a63a2 @ 0xc5a63a2  (thumb)

undefined4 FUN_0c5a63a2(int param_1,undefined4 param_2,undefined1 param_3)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  
  *(undefined1 *)(*(int *)(param_1 + 4) + 0x7c) = param_3;
  iVar2 = FUN_0c924c64(*(undefined2 *)(*(int *)(*(int *)(param_1 + 4) + 0x68) + 8));
  iVar3 = *(int *)(*(int *)(param_1 + 4) + 0x70);
  if (iVar2 == 4) {
    uVar4 = *(undefined4 *)(iVar3 + 0x94);
  }
  else {
    uVar4 = *(undefined4 *)(iVar3 + 0xc);
  }
  *(undefined4 *)(*(int *)(param_1 + 4) + 0x80) = uVar4;
  iVar2 = *(int *)(param_1 + 4);
  fVar7 = ((float)*(uint *)(iVar2 + 0x80) / (float)*(uint *)(iVar2 + 0x18)) * 100.0;
  *(uint *)(iVar2 + 0x88) = (uint)(0.0 < fVar7) * (int)fVar7;
  uVar6 = *(uint *)(*(int *)(param_1 + 4) + 0x88);
  if (uVar6 < *(uint *)(param_1 + 0xc)) {
    return 0;
  }
  *(uint *)(*(int *)(param_1 + 4) + 0x88) = *(uint *)(param_1 + 0xc);
  bVar1 = *(byte *)(param_1 + 0xb);
  do {
    if (2 < bVar1) {
      uVar6 = 0xffffffff;
LAB_0c5a642e:
      *(uint *)(param_1 + 0xc) = uVar6;
      *(undefined4 *)(*(int *)(param_1 + 4) + 0x84) =
           *(undefined4 *)(*(int *)(*(int *)(param_1 + 4) + 0x68) + 0x14);
      return 1;
    }
    iVar2 = param_1 + (uint)bVar1;
    uVar5 = (uint)*(byte *)(iVar2 + 8);
    if (uVar6 < uVar5) {
      *(byte *)(param_1 + 0xb) = bVar1 + 1;
      uVar6 = (uint)*(byte *)(iVar2 + 8);
      goto LAB_0c5a642e;
    }
    *(byte *)(param_1 + 0xb) = bVar1 + 1;
    *(uint *)(*(int *)(param_1 + 4) + 0x88) = uVar5;
    bVar1 = *(byte *)(param_1 + 0xb);
  } while( true );
}


