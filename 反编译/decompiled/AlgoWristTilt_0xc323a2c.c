/* AlgoWristTilt @ 0xc323a2c */

void AlgoWristTilt(undefined4 param_1,undefined4 param_2)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  int iVar3;
  int unaff_r4;
  int *unaff_r5;
  
  puVar1 = puRam0c323a7c;
  if (*unaff_r5 == 0) {
    func_0x0c4c89d4(puRam0c323a7c,0,0x98);
    uVar2 = func_0x0c0de13c();
    puVar1[3] = uVar2;
    *unaff_r5 = 1;
    *puVar1 = 0x30;
  }
  puVar1 = puRam0c323a7c;
  if (unaff_r4 != 0) {
    iVar3 = puRam0c323a7c[0x1e];
    if (iVar3 != 0) {
      if (puRam0c323a7c[0x20] != 0) {
        return;
      }
      iVar3 = 1;
    }
    puRam0c323a7c[(iVar3 + 0xf) * 2] = unaff_r4;
    puVar1[(iVar3 + 0xf) * 2 + 1] = param_2;
  }
  return;
}

