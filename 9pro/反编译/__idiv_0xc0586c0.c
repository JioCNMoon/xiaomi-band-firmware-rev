// __idiv @ 0xc0586c0  (thumb)

undefined4 __idiv(int param_1,undefined4 param_2,uint *param_3)

{
  int iVar1;
  uint *puVar2;
  int unaff_r6;
  float fVar3;
  float fVar4;
  uint uVar5;
  
  if (((param_1 == 0) || (unaff_r6 = *(int *)(param_1 + 0x24), unaff_r6 == 0)) ||
     (iVar1 = param_1, puVar2 = param_3, param_3 == (uint *)0x0)) {
    puVar2 = (uint *)0x0;
    iVar1 = func_0x0c064b8a(0x2c5dd567,0x44e);
  }
  if (*(char *)(unaff_r6 + 0x1e81) == '\0') {
    func_0x0c06b0e8(1,0x2c5dd5e0,0x2c5de4ef,*(undefined1 *)(iVar1 + 0x34),
                    *(undefined4 *)(iVar1 + 0x28),*puVar2);
    fVar4 = 1e+06 / (float)*param_3;
    fVar3 = 1000.0;
    if ((fVar4 == 1000.0 || fVar4 < 1000.0 != NAN(fVar4)) &&
       (fVar3 = fVar4, (int)((uint)(fVar4 < 5.0) << 0x1f) < 0)) {
      fVar3 = 5.0;
    }
    fVar3 = 1e+06 / (float)((uint)(0.0 < fVar3) * (int)fVar3);
    uVar5 = (uint)(0.0 < fVar3) * (int)fVar3;
    *param_3 = uVar5;
    if (uVar5 - *(int *)(param_1 + 0x28) != 0) {
      func_0x0c06b0e8(1,0x2c5dd617,0x2c5de4ef,*(undefined1 *)(param_1 + 0x34),uVar5,
                      *(int *)(param_1 + 0x28));
      *(uint *)(param_1 + 0x28) = *param_3;
      if (*(char *)(param_1 + 0x35) != '\0') {
        *(undefined1 *)(unaff_r6 + 0x1e82) = 1;
      }
    }
  }
  return 0;
}


