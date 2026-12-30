// FUN_0c099c40 @ 0xc099c40  (thumb)

undefined4 FUN_0c099c40(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  ushort uVar1;
  ushort uVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  bool bVar6;
  
  iVar3 = FUN_0c099bd8();
  if (iVar3 == 0) {
    *(undefined4 *)(param_1 + 0x14) = 0;
    *(undefined4 *)(param_1 + 8) = 0;
    *(undefined4 *)(param_1 + 0x18) = 0;
    iVar4 = *(int *)(param_1 + 0x1c);
    *(undefined4 *)(param_1 + 0x2c) = 2;
    *(undefined4 *)(iVar4 + 0x14) = 0;
    *(undefined4 *)(iVar4 + 0x10) = *(undefined4 *)(iVar4 + 8);
    iVar3 = *(int *)(iVar4 + 0x18);
    bVar6 = iVar3 < 0;
    if (bVar6) {
      iVar3 = -iVar3;
    }
    if (bVar6) {
      *(int *)(iVar4 + 0x18) = iVar3;
    }
    bVar6 = *(int *)(iVar4 + 0x18) == 2;
    if (bVar6) {
      uVar5 = 0x39;
    }
    else {
      uVar5 = 0x2a;
    }
    *(undefined4 *)(iVar4 + 4) = uVar5;
    *(uint *)(param_1 + 0x30) = (uint)!bVar6;
    *(undefined4 *)(iVar4 + 0x28) = 0xfffffffe;
    *(int *)(iVar4 + 0xb18) = iVar4 + 0x94;
    *(undefined4 *)(iVar4 + 0xb20) = 0x2c62867c;
    *(int *)(iVar4 + 0xb24) = iVar4 + 0x988;
    *(undefined4 *)(iVar4 + 0xb2c) = 0x2c6285f0;
    *(int *)(iVar4 + 0xb30) = iVar4 + 0xa7c;
    *(undefined4 *)(iVar4 + 0xb38) = 0x2c6285dc;
    *(undefined2 *)(iVar4 + 0x16b8) = 0;
    *(undefined4 *)(iVar4 + 0x16bc) = 0;
    FUN_0c097688();
    iVar4 = *(int *)(param_1 + 0x1c);
    *(int *)(iVar4 + 0x3c) = *(int *)(iVar4 + 0x2c) << 1;
    iVar3 = *(int *)(iVar4 + 0x4c) + 0x7fffffff;
    *(undefined2 *)(*(int *)(iVar4 + 0x44) + iVar3 * 2) = 0;
    func_0x0c4349c0(*(undefined4 *)(iVar4 + 0x44),0,(*(int *)(iVar4 + 0x4c) + -1) * 2,iVar3,param_4)
    ;
    iVar3 = *(int *)(iVar4 + 0x84) * 0xc;
    uVar1 = *(ushort *)(iVar3 + 0x2c626a22);
    *(uint *)(iVar4 + 0x8c) = (uint)*(ushort *)(iVar3 + 0x2c626a20);
    uVar2 = *(ushort *)(iVar3 + 0x2c626a24);
    *(uint *)(iVar4 + 0x80) = (uint)uVar1;
    *(uint *)(iVar4 + 0x90) = (uint)uVar2;
    uVar1 = *(ushort *)(iVar3 + 0x2c626a26);
    *(undefined4 *)(iVar4 + 0x6c) = 0;
    *(uint *)(iVar4 + 0x7c) = (uint)uVar1;
    *(undefined4 *)(iVar4 + 0x5c) = 0;
    *(undefined4 *)(iVar4 + 0x74) = 0;
    *(undefined4 *)(iVar4 + 0x16b4) = 0;
    *(undefined4 *)(iVar4 + 0x68) = 0;
    *(undefined4 *)(iVar4 + 0x78) = 2;
    *(undefined4 *)(iVar4 + 0x60) = 2;
    *(undefined4 *)(iVar4 + 0x48) = 0;
    uVar5 = 0;
  }
  else {
    uVar5 = 0xfffffffe;
  }
  return uVar5;
}


