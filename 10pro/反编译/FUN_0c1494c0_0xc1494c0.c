// FUN_0c1494c0 @ 0xc1494c0  (FUN_0c3a2658)

uint FUN_0c1494c0(undefined4 param_1,byte *param_2,undefined4 param_3,undefined4 param_4)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  int *piVar6;
  undefined4 unaff_r5;
  undefined8 uVar7;
  undefined4 uVar8;
  undefined1 auStack_20 [4];
  uint auStack_1c [2];
  
  if (param_2 == (byte *)0x0) {
    uVar7 = func_0x0c124180(0x2cb2c4b8,0x94,0);
    piVar6 = (int *)((ulonglong)uVar7 >> 0x20);
    uVar4 = (undefined4)uVar7;
    uRam00000004 = 0;
    uRam00000000 = param_4;
    uRam00000008 = unaff_r5;
    puRam0000000c = auStack_20;
    if (piVar6 != (int *)0x0) {
      uVar8 = 0;
      puRam0000000c = auStack_20;
      do {
        uVar5 = 0;
LAB_0c149550:
        while (cVar1 = (char)piVar6[1], cVar1 == '\x02') {
          uVar5 = func_0x0c0f97ec(uVar4,piVar6[2],piVar6[3],2,param_4,uVar8);
LAB_0c1495ae:
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) {
            return uVar5;
          }
          if ((int)uVar5 < 0) {
            return uVar5;
          }
        }
        if (cVar1 != '\x03') {
          if (cVar1 != '\x01') {
            return 0xffffffea;
          }
          func_0x0c0f9cc8(uVar4,piVar6[2]);
          piVar6 = (int *)*piVar6;
          if (piVar6 == (int *)0x0) {
            return uVar5;
          }
          goto LAB_0c149550;
        }
        func_0x0c0f9cc8(uVar4,piVar6[2]);
        uVar3 = func_0x0c1109c0(uVar4,piVar6 + 5,piVar6[3],piVar6[4]);
        if ((int)uVar3 < 0) {
          return uVar3;
        }
        if (uVar3 != piVar6[2]) {
          uVar5 = func_0x0c0f97ec(uVar4,uVar3);
          uVar5 = uVar5 & (int)uVar5 >> 0x1f;
          func_0x0c0f9cc8(uVar4,uVar3);
          goto LAB_0c1495ae;
        }
        piVar6 = (int *)*piVar6;
      } while (piVar6 != (int *)0x0);
    }
    return 0;
  }
  uVar5 = (uint)*param_2;
  if ((int)(uVar5 << 0x1a) < 0) {
    iVar2 = func_0x0c145910();
    if (iVar2 != 0) {
      uVar4 = *(undefined4 *)(param_2 + 8);
      *(undefined4 *)(iVar2 + 0x70) = *(undefined4 *)(param_2 + 4);
      *(undefined4 *)(iVar2 + 0x74) = uVar4;
    }
    uVar5 = (uint)*param_2;
  }
  if ((uVar5 & 4) == 0) {
    if ((uVar5 & 8) == 0) {
      return 0;
    }
    uVar5 = func_0x0c145ccc(0,auStack_1c);
  }
  else {
    auStack_1c[0] = (uint)param_2[1];
    if ((uVar5 & 8) != 0) goto LAB_0c1494ee;
    uVar5 = ql(param_1,auStack_1c);
  }
  if ((int)uVar5 < 0) {
    return uVar5;
  }
  if (-1 < (int)((uint)*param_2 << 0x1c)) {
    return 0;
  }
LAB_0c1494ee:
  func_0x0c145d78(param_1,param_2[2],auStack_1c);
  return 0;
}


