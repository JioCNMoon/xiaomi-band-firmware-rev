// track_and_field @ 0xc0e4a84  (thumb)

undefined4 track_and_field(undefined4 param_1,int param_2,int param_3)

{
  ushort uVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  undefined4 uVar9;
  uint uVar10;
  
  func_0x0c4349c0(param_2,0,0x17c);
  iVar2 = func_0x0c06e7a6(param_1,0);
  if (iVar2 == 0) {
    iVar2 = func_0x0c2fe30c(param_1,0x401);
    if (iVar2 < 0) {
      puVar3 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c63fcc8,0x2c63fca6,0x2c6411ca,*puVar3);
      return 2;
    }
    iVar4 = func_0x0c2ff3c0(iVar2,param_2,0x17c,0,0x18,0);
    if (iVar4 < 0) {
      puVar3 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c63fcde,0x2c63fca6,0x2c6411ca,*puVar3);
      func_0x0c2fdba4(iVar2);
      return 3;
    }
    uVar5 = (uint)*(ushort *)(param_2 + 0x15a);
    uVar6 = (uint)*(ushort *)(param_2 + 0x156);
    uVar7 = (uint)*(ushort *)(param_2 + 0x154);
    uVar8 = (uint)*(ushort *)(param_2 + 0x18);
    uVar9 = *(undefined4 *)(param_2 + 0x10);
    uVar10 = (uint)*(byte *)(param_2 + 0x1a);
    func_0x0c06b0e8(6,0x2c63fcf2,0x2c63fca6,0x2c6411ca,*(undefined4 *)(param_2 + 0x14),uVar10,uVar9,
                    uVar8,uVar7,uVar6,uVar5);
    if (param_3 == 1) {
      func_0x0c06b0e8(6,0x2c63fd2a,0x2c63fca6,0x2c6411ca,*(undefined1 *)(param_2 + 0x1b),uVar10,
                      uVar9,uVar8,uVar7,uVar6,uVar5);
      uVar5 = *(byte *)(param_2 + 0x1b) - 1 & 0xff;
      if (uVar5 < 0x30) {
        uVar1 = *(ushort *)(param_2 + 0x156);
        *(uint *)(param_2 + 0x10) = *(int *)(param_2 + 0x10) + (uint)*(ushort *)(param_2 + 0x154);
        *(uint *)(param_2 + 0x14) = *(int *)(param_2 + 0x14) + (uint)uVar1;
        iVar4 = param_2 + uVar5 * 2;
        *(ushort *)(iVar4 + 0x1c) = *(ushort *)(param_2 + 0x154) + *(short *)(iVar4 + 0x1c);
        *(ushort *)(iVar4 + 0x7c) = uVar1 + *(short *)(iVar4 + 0x7c);
        FUN_0c0e0e52((char)*(undefined2 *)(param_2 + 0x15a),param_2 + 0x13c + (uVar5 >> 1),
                     param_2 + 0x1a);
      }
    }
    func_0x0c2fdba4(iVar2);
  }
  else {
    func_0x0c06b0e8(6,0x2c63fcb3,0x2c63fca6,0x2c6411ca);
  }
  return 0;
}


