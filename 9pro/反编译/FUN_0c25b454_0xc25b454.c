//  @ 0xc25b454  (thumb)

void FUN_0c25b454(ushort *param_1)

{
  ushort uVar1;
  int iVar2;
  undefined2 auStack_38 [10];
  undefined2 *puStack_24;
  
  if ((param_1 == (ushort *)0x0) || (uVar1 = *param_1, uVar1 < 7)) {
    func_0x0c06b0e8(6,0x2c6b18a1,0x2c6bf31a,0x2c6b3fe1,param_1);
  }
  else {
    puStack_24 = auStack_38;
    auStack_38[0] = 7;
    param_1 = param_1 + 1;
    for (iVar2 = 0; iVar2 < (int)(uVar1 / 7 & 0xff); iVar2 = iVar2 + 1) {
      func_0x0c06b0e8(6,0x2c6b18bd,0x2c6bf31a,0x2c6b3fe1,*(undefined4 *)param_1,
                      (int)(char)param_1[2],*(undefined1 *)((int)param_1 + 5),(byte)param_1[3] & 3,
                      ((uint)(byte)param_1[3] << 0x19) >> 0x1b,(byte)param_1[3] >> 7);
      func_0x0c4349f0(puStack_24 + 1,param_1,7);
      FUN_0c25a298(5,3,&puStack_24);
      param_1 = (ushort *)((int)param_1 + 7);
    }
  }
  return;
}


