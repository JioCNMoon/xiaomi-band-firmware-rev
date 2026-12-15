// FUN_0c5fcc00 @ 0xc5fcc00  (thumb)

void FUN_0c5fcc00(void)

{
  int iVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined8 uStack_60;
  undefined1 auStack_54 [24];
  int iStack_3c;
  
  iVar1 = FUN_0c5fa790();
  uStack_60 = FUN_0ca4fa14(0);
  uVar2 = FUN_0ca52f8c(&uStack_60,auStack_54);
  iVar6 = (iStack_3c + 6) % 7;
  iVar5 = iVar6 * 0x14;
  *(undefined4 *)(iVar6 * 0x14 + 0x20105260) = 0;
  *(undefined4 *)(iVar5 + 0x20105264) = 0;
  *(undefined4 *)(iVar5 + 0x20105268) = 0;
  *(undefined4 *)(iVar5 + 0x2010526c) = 0;
  *(undefined4 *)(iVar5 + 0x20105270) = 0;
  uVar3 = FUN_0c5f484c(uVar2,(iStack_3c + 6) * -0x6db6db6d);
  if (uVar3 != 0) {
    iVar4 = (**(code **)(iVar1 + 4))(0);
    *(uint *)(iVar5 + 0x20105264) = (uint)(iVar4 * 100) / uVar3;
  }
  uVar3 = FUN_0c5f48a0();
  if (uVar3 != 0) {
    iVar5 = (**(code **)(iVar1 + 4))(1);
    *(uint *)(iVar6 * 0x14 + 0x20105260) = (uint)(iVar5 * 100) / uVar3;
  }
  uVar3 = FUN_0c5f4934();
  if (uVar3 != 0) {
    iVar5 = (**(code **)(iVar1 + 4))(3);
    *(uint *)(iVar6 * 0x14 + 0x20105268) = (uint)(iVar5 * 100) / uVar3;
  }
  uVar3 = FUN_0c5f4984();
  if (uVar3 != 0) {
    iVar5 = (**(code **)(iVar1 + 4))(2);
    *(uint *)(iVar6 * 0x14 + 0x2010526c) = (uint)(iVar5 * 100) / uVar3;
  }
  return;
}


