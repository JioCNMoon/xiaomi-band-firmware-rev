// FUN_0cb50e68 @ 0xcb50e68  (thumb)

void FUN_0cb50e68(undefined4 *param_1,undefined4 *param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  float fVar2;
  undefined8 uVar3;
  
  fVar2 = (float)FUN_0caa3d34(*param_1);
  if ((int)((uint)(fVar2 < 10.0) << 0x1f) < 0) {
    uVar3 = FUN_0ca9d35c(*param_1);
    FUN_0ca9d40c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0xcccccccd,0x3ff4cccc);
    uVar1 = FUN_0ca9d9fc();
    *param_1 = uVar1;
  }
  fVar2 = (float)FUN_0caa3d34(*param_2);
  if ((int)((uint)(fVar2 < 10.0) << 0x1f) < 0) {
    uVar3 = FUN_0ca9d35c(*param_2);
    FUN_0ca9d40c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0xcccccccd,0x3ff4cccc);
    uVar1 = FUN_0ca9d9fc();
    *param_2 = uVar1;
  }
  fVar2 = (float)FUN_0caa3d34(*param_3);
  if ((int)((uint)(fVar2 < 10.0) << 0x1f) < 0) {
    uVar3 = FUN_0ca9d35c(*param_3);
    FUN_0ca9d40c((int)uVar3,(int)((ulonglong)uVar3 >> 0x20),0xcccccccd,0x3ff4cccc);
    uVar1 = FUN_0ca9d9fc();
    *param_3 = uVar1;
  }
  return;
}


