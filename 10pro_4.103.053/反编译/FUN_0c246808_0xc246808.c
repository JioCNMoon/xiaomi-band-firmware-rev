// FUN_0c246808 @ 0xc246808  (thumb)

undefined4 FUN_0c246808(int param_1,undefined4 param_2,int *param_3,uint param_4,undefined4 param_5)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 extraout_r1_01;
  uint uVar5;
  int *piVar6;
  undefined8 uVar7;
  uint uStack_48;
  int iStack_40;
  undefined4 *puStack_3c;
  undefined4 uStack_38;
  uint uStack_34;
  uint uStack_30;
  undefined4 uStack_2c;
  
  if (param_4 == 0xfffffff9) {
    uStack_48 = 0xfffffff9;
    piVar6 = param_3;
  }
  else {
    uVar4 = 0;
    uVar7 = FUN_0c21a550();
    uStack_48 = (uint)((ulonglong)uVar7 >> 0x20);
    piVar6 = (int *)uVar7;
    if ((0xfffffff4 < param_4) && (iVar2 = *param_3, *param_3 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uStack_48,param_3,param_4,uVar4);
    }
    if (uStack_48 == 6) {
      return 0;
    }
  }
  iVar2 = func_0x0c5975d8(param_2);
  iVar3 = func_0x0c5975d8(param_5);
  bVar1 = *(byte *)((int)piVar6 + 7) >> 7;
  uStack_30 = (uint)bVar1;
  uVar5 = (piVar6[1] & 0x7fffffffU) + iVar2 + iVar3;
  uStack_38 = 0;
  uStack_2c = 0;
  iStack_40 = param_1;
  uStack_34 = uVar5;
  uVar7 = (*(code *)**(undefined4 **)(param_1 + 0x10))
                    (*(undefined4 **)(param_1 + 0x10) + 4,(0x11 - uStack_30) + (uVar5 << uStack_30))
  ;
  uVar4 = (undefined4)((ulonglong)uVar7 >> 0x20);
  puStack_3c = (undefined4 *)uVar7;
  if (puStack_3c == (undefined4 *)0x0) {
    iVar2 = *(int *)(param_1 + 0x10);
    if (*(char *)(iVar2 + 0x88) == '\0') {
      *(undefined1 *)(iVar2 + 0x88) = 1;
      FUN_0c22c384(param_1,0x2cbf6e20);
      *(undefined1 *)(iVar2 + 0x88) = 0;
      uVar4 = extraout_r1_00;
      if (*(code **)(iVar2 + 0xdc) != (code *)0x0) {
        (**(code **)(iVar2 + 0xdc))(param_1);
        uVar4 = extraout_r1_01;
      }
    }
    puStack_3c = (undefined4 *)0x0;
    if ((0xfffffff4 < uStack_48) && (iVar2 = *piVar6, *piVar6 = iVar2 + -1, iVar2 + -1 < 1)) {
      FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),uVar4,piVar6,uStack_48);
    }
    return 0;
  }
  *puStack_3c = 1;
  uVar5 = puStack_3c[1] & 0x80000000 | uVar5 & 0x7fffffff;
  puStack_3c[1] = uVar5;
  puStack_3c[2] = 0;
  puStack_3c[3] = 0;
  *(byte *)((int)puStack_3c + 7) = (byte)(uVar5 >> 0x18) & 0x7f | bVar1 << 7;
  FUN_0c22e870(&iStack_40,param_2,iVar2);
  if ((piVar6[1] & 0x7fffffffU) != 0) {
    if (*(char *)((int)piVar6 + 7) < '\0') {
      FUN_0c22e7bc(&iStack_40,piVar6,0,piVar6[1] & 0x7fffffffU);
    }
    else {
      FUN_0c22e870(&iStack_40,piVar6 + 4);
    }
  }
  FUN_0c22e870(&iStack_40,param_5,iVar3);
  if ((0xfffffff4 < uStack_48) && (iVar2 = *piVar6, *piVar6 = iVar2 + -1, iVar2 + -1 < 1)) {
    FUN_0c2149a4(*(undefined4 *)(param_1 + 0x10),extraout_r1,piVar6,uStack_48);
  }
  uVar4 = FUN_0c212220(&iStack_40);
  return uVar4;
}


