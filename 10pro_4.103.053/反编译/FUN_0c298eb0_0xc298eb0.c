// FUN_0c298eb0 @ 0xc298eb0  (thumb)

undefined8 FUN_0c298eb0(int param_1,undefined4 *param_2,int param_3)

{
  bool bVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  undefined4 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  
  uVar3 = *(uint *)(param_1 + 0x1c8);
  puVar5 = &uStack_30;
  if (uVar3 == 0) {
    if (param_3 == 0) {
      uVar4 = 0;
      iVar6 = 0;
      goto LAB_0c298f0c;
    }
    iVar7 = 1;
    bVar1 = false;
LAB_0c298eca:
    uVar2 = *(uint *)(param_1 + 0x1cc);
    if (uVar2 == 0) {
      uVar2 = 300000;
    }
    if (param_2 == (undefined4 *)0x0) {
LAB_0c298f4e:
      FUN_0c2be79c(puVar5);
      if (!bVar1) goto LAB_0c298ede;
      uVar8 = FUN_0c2be7e4(uStack_30,uStack_2c,uStack_28,uStack_24,*(undefined4 *)(param_1 + 0x718),
                           *(undefined4 *)(param_1 + 0x71c),*(undefined4 *)(param_1 + 0x720),
                           *(undefined4 *)(param_1 + 0x724));
      uVar4 = uVar3 - (uint)uVar8;
      iVar6 = -(int)((ulonglong)uVar8 >> 0x20) - (uint)(uVar3 < (uint)uVar8);
      if (iVar7 != 2) goto LAB_0c298f7a;
    }
    else {
      puVar5 = param_2;
      if (bVar1) {
        uVar8 = FUN_0c2be7e4(*param_2,param_2[1],param_2[2],param_2[3],
                             *(undefined4 *)(param_1 + 0x718),*(undefined4 *)(param_1 + 0x71c),
                             *(undefined4 *)(param_1 + 0x720),*(undefined4 *)(param_1 + 0x724));
        uVar4 = uVar3 - (uint)uVar8;
        iVar6 = -(int)((ulonglong)uVar8 >> 0x20) - (uint)(uVar3 < (uint)uVar8);
LAB_0c298f7a:
        uVar8 = FUN_0c2be7e4(*puVar5,puVar5[1],puVar5[2],puVar5[3],*(undefined4 *)(param_1 + 0x708),
                             *(undefined4 *)(param_1 + 0x70c),*(undefined4 *)(param_1 + 0x710),
                             *(undefined4 *)(param_1 + 0x714));
        uVar3 = uVar2 - (uint)uVar8;
        iVar7 = -(int)((ulonglong)uVar8 >> 0x20) - (uint)(uVar2 < (uint)uVar8);
        if ((int)((iVar7 - iVar6) - (uint)(uVar3 < uVar4)) < 0 !=
            (SBORROW4(iVar7,iVar6) != SBORROW4(iVar7 - iVar6,(uint)(uVar3 < uVar4)))) {
          uVar4 = uVar3;
          iVar6 = iVar7;
        }
      }
      else {
LAB_0c298ede:
        uVar8 = FUN_0c2be7e4(*puVar5,puVar5[1],puVar5[2],puVar5[3],*(undefined4 *)(param_1 + 0x708),
                             *(undefined4 *)(param_1 + 0x70c),*(undefined4 *)(param_1 + 0x710),
                             *(undefined4 *)(param_1 + 0x714));
        uVar4 = uVar2 - (uint)uVar8;
        iVar6 = -(int)((ulonglong)uVar8 >> 0x20) - (uint)(uVar2 < (uint)uVar8);
      }
    }
    if (uVar4 != 0 || iVar6 != 0) goto LAB_0c298f0c;
  }
  else {
    if (param_3 != 0) {
      iVar7 = 3;
      bVar1 = true;
      goto LAB_0c298eca;
    }
    if (param_2 == (undefined4 *)0x0) {
      bVar1 = true;
      iVar7 = 2;
      uVar2 = 0;
      goto LAB_0c298f4e;
    }
    uVar8 = FUN_0c2be7e4(*param_2,param_2[1],param_2[2],param_2[3],*(undefined4 *)(param_1 + 0x718),
                         *(undefined4 *)(param_1 + 0x71c),*(undefined4 *)(param_1 + 0x720),
                         *(undefined4 *)(param_1 + 0x724));
    uVar4 = uVar3 - (uint)uVar8;
    iVar6 = -(int)((ulonglong)uVar8 >> 0x20) - (uint)(uVar3 < (uint)uVar8);
    if (uVar4 != 0 || iVar6 != 0) goto LAB_0c298f0c;
  }
  uVar4 = 0xffffffff;
  iVar6 = -1;
LAB_0c298f0c:
  return CONCAT44(iVar6,uVar4);
}


