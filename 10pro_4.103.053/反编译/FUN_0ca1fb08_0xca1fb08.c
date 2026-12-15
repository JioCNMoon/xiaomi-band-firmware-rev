// FUN_0ca1fb08 @ 0xca1fb08  (thumb)

int FUN_0ca1fb08(int param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int unaff_r4;
  code *pcVar3;
  undefined1 auStack_58 [32];
  undefined1 auStack_38 [36];
  
  if (param_1 == 0) {
    FUN_0ca3dfe4(0x2ccf9800,0xc6,0);
  }
  else {
    if (param_2 == 0) {
      return -0x16;
    }
    if (param_3 == 0) {
      return -0x16;
    }
    unaff_r4 = *(int *)(param_1 + 0x14);
    if (unaff_r4 != 0) {
      iVar1 = (**(code **)(unaff_r4 + 0x30))();
      if (iVar1 < 1) {
        return iVar1;
      }
      pcVar3 = *(code **)(unaff_r4 + 0x2c);
      if (pcVar3 != (code *)0x0) {
        func_0x0cbbb510(auStack_58,0,0x20);
        iVar2 = (*pcVar3)(auStack_58,auStack_38,0x20,*(undefined4 *)(unaff_r4 + 0x28));
        if (0 < iVar2) {
          *(int *)(unaff_r4 + 0x18) = iVar2;
          *(int *)(unaff_r4 + 0x1c) = iVar2 >> 0x1f;
          return iVar1;
        }
        return iVar1;
      }
      return iVar1;
    }
  }
  FUN_0ca3dfe4(0x2ccf9800,0xce,unaff_r4);
  return -0x16;
}


