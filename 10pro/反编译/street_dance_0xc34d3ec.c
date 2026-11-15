// street_dance @ 0xc34d3ec  (FUN_0c3a2658)

undefined4 street_dance(int param_1,undefined4 param_2,uint *param_3)

{
  int unaff_r4;
  uint *unaff_r5;
  int unaff_r6;
  int iVar1;
  float fVar2;
  uint uVar3;
  
  if (((param_1 == 0) ||
      (iVar1 = *(int *)(param_1 + 0x24), unaff_r4 = param_1, unaff_r6 = iVar1, iVar1 == 0)) ||
     (unaff_r5 = param_3, param_3 == (uint *)0x0)) {
    func_0x0c124180(0x2cb6dfdc,0x5a3,0);
  }
  else {
    unaff_r6 = iVar1 + 0x1000;
    if (*(char *)(iVar1 + 0x1a5f) != '\0') {
      return 0;
    }
    func_0x0c130d20(6,0x2cb6e08c,*(undefined1 *)(param_1 + 0x34),*(undefined4 *)(param_1 + 0x28),
                    *param_3);
    fVar2 = 1e+06 / (float)*param_3;
    if (fVar2 == 1000.0 || fVar2 < 1000.0 != NAN(fVar2)) {
      if ((int)((uint)(fVar2 < 5.0) << 0x1f) < 0) {
        uVar3 = 200000;
      }
      else {
        fVar2 = 1e+06 / (float)((uint)(0.0 < fVar2) * (int)fVar2);
        uVar3 = (uint)(0.0 < fVar2) * (int)fVar2;
      }
      goto LAB_0c34d468;
    }
  }
  uVar3 = 1000;
LAB_0c34d468:
  *unaff_r5 = uVar3;
  if (*(uint *)(unaff_r4 + 0x28) != uVar3) {
    func_0x0c130d20(6,0x2cb6e0d4,*(undefined1 *)(unaff_r4 + 0x34),uVar3,*(uint *)(unaff_r4 + 0x28));
    *(uint *)(unaff_r4 + 0x28) = *unaff_r5;
    if (*(char *)(unaff_r4 + 0x35) != '\0') {
      *(undefined1 *)(unaff_r6 + 0xa60) = 1;
      return 0;
    }
  }
  return 0;
}


