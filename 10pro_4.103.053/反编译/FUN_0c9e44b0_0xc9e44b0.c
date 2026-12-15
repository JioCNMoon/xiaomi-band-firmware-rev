// FUN_0c9e44b0 @ 0xc9e44b0  (thumb)

undefined4 FUN_0c9e44b0(int param_1,byte *param_2)

{
  byte bVar1;
  byte *extraout_r1;
  undefined1 uVar2;
  uint uVar3;
  undefined2 uStack_34;
  undefined1 uStack_32;
  undefined1 uStack_31;
  undefined1 auStack_30 [32];
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf6140,0x8a,0);
    param_2 = extraout_r1;
LAB_0c9e4572:
    FUN_0ca3dfe4(0x2ccf6140,0x8b,param_2);
  }
  else {
    if (param_2 == (byte *)0x0) goto LAB_0c9e4572;
    bVar1 = *param_2;
    uVar3 = (uint)bVar1;
    if (uVar3 == 0xff) {
      FUN_0c9e494c(1);
      return 0;
    }
    if (uVar3 == 0xf0) {
      FUN_0c9e494c(0);
      return 0;
    }
    if (uVar3 == 0xf1) {
      FUN_0c9d215c(0);
      return 0;
    }
    if ((bVar1 & 2) != 0) {
      func_0x0cbbb510(auStack_30,0);
      if ((bVar1 & 0x40) == 0) {
        uStack_31 = 2;
      }
      else {
        uStack_31 = 3;
      }
      uStack_34 = *(undefined2 *)(param_2 + 2);
      uStack_32 = (undefined1)*(ushort *)(param_2 + 4);
      if (*(ushort *)(param_2 + 4) < 0x21) {
        FUN_0c9e4818(&uStack_34);
        func_0x0cbbb388(*(undefined4 *)(param_2 + 0xc),auStack_30,*(undefined2 *)(param_2 + 4));
        return 0;
      }
      goto LAB_0c9e4586;
    }
    if (-1 < (int)(uVar3 << 0x1d)) {
      return 0xffffffda;
    }
    func_0x0cbbb510(&uStack_31);
    if ((int)(uVar3 << 0x19) < 0) {
      uVar2 = 3;
      uStack_31 = 1;
    }
    else {
      uVar2 = 2;
    }
    if ((int)(uVar3 << 0x18) < 0) {
      uStack_31 = uVar2;
    }
    uStack_34 = *(undefined2 *)(param_2 + 2);
    uStack_32 = (undefined1)*(ushort *)(param_2 + 4);
    if (*(ushort *)(param_2 + 4) < 0x21) {
      func_0x0cbbb388(auStack_30,*(undefined4 *)(param_2 + 0xc));
      FUN_0c9e4730(&uStack_34);
      return 0;
    }
  }
  FUN_0ca3dfe4(0x2ccf6140,0x6e,0);
LAB_0c9e4586:
  FUN_0ca3dfe4(0x2ccf6140,0x80,0);
  return 0xffffffda;
}


