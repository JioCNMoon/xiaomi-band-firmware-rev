// FUN_0c8ed49c @ 0xc8ed49c  (thumb)

undefined8 FUN_0c8ed49c(int *param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  
  lVar8 = FUN_0c8fad8c();
  if ((param_1 == (int *)0x0) || (param_1[3] == 0)) {
    FUN_0ca4ef40(3,0,0x2ccd151c,0x2ccd0ed4,0x2ce022f0);
    return 1;
  }
  if ((*param_1 == 0 && param_1[1] == 0) && ((char)param_1[4] != '\0')) {
    FUN_0ca4ef40(3,0,0x2ccd154c,0x2ccd0ed4,0x2ce022f0);
    return 1;
  }
  puVar1 = (undefined4 *)ps_record_2(1,0x98);
  if (puVar1 != (undefined4 *)0x0) {
    iVar2 = ps_record_2(1,0x18);
    puVar1[0x1c] = iVar2;
    if (iVar2 != 0) {
      *puVar1 = 5;
      puVar1[1] = 0;
      uVar10 = uRam200fdf10;
      puVar1[2] = puVar1;
      FUN_0c2809d0(uVar10,puVar1 + 2);
      puVar1[0x1a] = 0x20118208;
      puVar1[0x1b] = puRam2011820c;
      *puRam2011820c = puVar1 + 0x1a;
      piVar3 = (int *)puVar1[0x1c];
      iVar2 = param_1[1];
      iVar7 = param_1[2];
      iVar6 = param_1[3];
      puRam2011820c = puVar1 + 0x1a;
      *piVar3 = *param_1;
      piVar3[1] = iVar2;
      piVar3[2] = iVar7;
      piVar3[3] = iVar6;
      iVar2 = param_1[5];
      piVar3[4] = param_1[4];
      piVar3[5] = iVar2;
      *(undefined2 *)(puVar1 + 0x1f) = 0xffff;
      *(undefined1 *)(puVar1 + 0x24) = 0;
      uVar5 = *(uint *)puVar1[0x1c];
      uVar4 = ((uint *)puVar1[0x1c])[1];
      *(longlong *)(puVar1 + 0x20) =
           lVar8 + CONCAT44((uVar4 + ((((uVar4 << 5 | uVar5 >> 0x1b) - uVar4) -
                                      (uint)(uVar5 * 0x20 < uVar5)) * 4 | uVar5 * 0x1f >> 0x1e) +
                                     (uint)CARRY4(uVar5 * 0x7c,uVar5)) * 8 | uVar5 * 0x7d >> 0x1d,
                            uVar5 * 1000);
      uVar10 = 0;
      uVar9 = FUN_0c8ec5f8(puVar1);
      FUN_0ca4ef40(6,0,0x2ccd1588,0x2ccd0ed4,0x2ce022f0,uVar10,uVar9,0,uVar5);
      return uVar9;
    }
    FUN_0ca57f88(puVar1);
  }
  FUN_0ca4ef40(3,0,0x2ccd15c4,0x2ccd0ed4,0x2ce022f0);
  return 2;
}


