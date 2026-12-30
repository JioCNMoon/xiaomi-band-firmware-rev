// FUN_0c2f33a8 @ 0xc2f33a8  (thumb)

void FUN_0c2f33a8(undefined1 *param_1)

{
  undefined1 uVar1;
  int iVar2;
  int *piVar3;
  int *piVar4;
  code *pcVar5;
  undefined4 uVar6;
  int iVar7;
  undefined1 auStack_6c [68];
  undefined4 uStack_28;
  undefined4 uStack_24;
  uint uStack_20;
  uint uStack_1c;
  
  uVar1 = *param_1;
  aod_alarm_cb();
  FUN_0c129b1c(0x20103c64);
  FUN_0c130ab8(auStack_6c,0x20103af0,0x40);
  uStack_1c = (uint)bRam20103b41;
  uStack_20 = (uint)bRam20103b40;
  uStack_28 = uRam20103b38;
  uStack_24 = uRam20103b3c;
  FUN_0c2f1bec(auStack_6c);
  FUN_0c144f08(0x20103c64);
  if (iRam20103c84 != 0) {
    uVar6 = *(undefined4 *)(iRam20103c84 + 4);
    iVar7 = iRam20103c84 + 8;
    FUN_0c129b1c(iVar7);
    for (iVar2 = FUN_0c2e920c(uVar6); iVar2 != 0; iVar2 = FUN_0c2e922c(uVar6,iVar2)) {
      piVar3 = (int *)FUN_0c2e9250(iVar2);
      piVar4 = (int *)*piVar3;
      if ((int *)*piVar3 == (int *)0x0) {
        piVar4 = piVar3;
      }
      if ((piVar3[1] != 0) && (pcVar5 = *(code **)(piVar3[1] + 0xc), pcVar5 != (code *)0x0)) {
        (*pcVar5)(piVar4,uVar1);
      }
    }
    FUN_0c144f08(iVar7);
  }
  return;
}


