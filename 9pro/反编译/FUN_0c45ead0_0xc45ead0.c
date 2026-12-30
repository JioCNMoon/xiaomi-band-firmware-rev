// FUN_0c45ead0 @ 0xc45ead0  (thumb)

void FUN_0c45ead0(undefined4 param_1,undefined4 param_2,undefined4 param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  puVar3 = puRam200b11d0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    getBasePriority();
  }
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    setBasePriority(0x80);
  }
  FUN_0c03b75c(puRam200b11d0,1,param_3,0x80);
  puVar4 = puRam200b11d0;
  *(short *)(puRam200b11d0 + 8) = *(short *)(puRam200b11d0 + 8) + 1;
  *(undefined1 *)(puVar4 + 7) = 2;
  *(undefined1 *)(puVar3 + 7) = 4;
  *puVar3 = 0;
  puVar6 = puRam200afd34;
  puVar2 = puRam200afd30;
  puVar7 = (undefined4 *)0x200afd30;
  puVar3[1] = puRam200afd34;
  if (puVar2 != (undefined4 *)0x0) goto LAB_0c45eb30;
  puRam200afd30 = puVar3;
  do {
    uVar5 = puVar3[3];
    puVar7[1] = puVar3;
    at_charge_reg_dump(uVar5);
    *(undefined1 *)(puVar4 + 7) = 3;
    *(short *)(puVar4 + 8) = *(short *)(puVar4 + 8) + -1;
    software_interrupt(0);
    puVar6 = (undefined4 *)0x2c5d8d27;
    puVar7 = puRam200b11d0;
    FUN_0c064b8a(0x2c77ec2d,0x94);
LAB_0c45eb30:
    *puVar6 = puVar3;
  } while( true );
}


