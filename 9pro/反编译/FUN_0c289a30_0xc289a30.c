// FUN_0c289a30 @ 0xc289a30  (thumb)

undefined4 FUN_0c289a30(byte *param_1)

{
  byte bVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  uint uVar6;
  
  if (0x32 < iRam200c9694 + 1U) {
    FUN_0c06b0e8(3,0x2c6c2e2b,0x2c68b293,0x2c6c3734);
    return 0xfffffffe;
  }
  piVar2 = (int *)FUN_0c071170(0x194);
  if (piVar2 == (int *)0x0) {
    FUN_0c06b0e8(3,0x2c6c2e4b,0x2c68b293,0x2c6c3734);
    return 0xffffffff;
  }
  FUN_0c066740(piVar2,0x194);
  func_0x0c4349f0(piVar2,0x200c9694,0x194);
  uVar6 = (uint)*param_1;
  FUN_0c06b0e8(6,0x2c6c2e74,0x2c68b293,0x2c6c3734,uVar6);
  bVar1 = *param_1;
  iVar3 = func_0x0c434888(*(undefined4 *)(param_1 + 4));
  uVar5 = *(undefined4 *)(param_1 + 4);
  FUN_0c281fe0(bVar1,0x2c6c2d94);
  iVar4 = weatherCurrentWindSpeed(0x2c6c1844,0x200c9671,uVar5,iVar3);
  if (iVar3 == iVar4) {
    iVar3 = FUN_0c283fc8(*param_1,(uint)*(ushort *)(param_1 + 8) * 6,*(undefined4 *)(param_1 + 0xc))
    ;
    if (iVar3 < 0) {
      uVar5 = 0x2c6c2ed8;
    }
    else {
      *(byte *)(piVar2 + *piVar2 * 2 + 1) = *param_1;
      if (param_1[0x10] != 0) {
        iVar3 = FUN_0c289830(param_1[0x11]);
        if (iVar3 < 0) {
          uVar5 = 0x2c6c2efa;
          goto LAB_0c289afc;
        }
        piVar2[*piVar2 * 2 + 2] = (uint)param_1[0x11];
      }
      *piVar2 = *piVar2 + 1;
      iVar3 = FUN_0c283f84(piVar2);
      if (iVar3 < 0) {
        uVar5 = 0x2c6c2f1c;
      }
      else {
        func_0x0c4349f0(0x200c9694,piVar2,0x194);
        iVar3 = FUN_0c283ebc(0x200c9828);
        if (-1 < iVar3) {
          uVar5 = 0;
          goto LAB_0c289b06;
        }
        uVar5 = 0x2c6c2dee;
      }
    }
  }
  else {
    FUN_0c06b0e8(3,0x2c6c2e8f,0x2c68b293,0x2c6c36b0,uVar6);
    uVar5 = 0x2c6c2eb9;
  }
LAB_0c289afc:
  FUN_0c06b0e8(3,uVar5,0x2c68b293,0x2c6c3734);
  uVar5 = 0xffffffff;
LAB_0c289b06:
  FUN_0c1d8498(piVar2);
  return uVar5;
}


