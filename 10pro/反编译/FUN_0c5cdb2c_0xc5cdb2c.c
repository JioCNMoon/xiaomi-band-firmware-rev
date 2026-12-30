// FUN_0c5cdb2c @ 0xc5cdb2c  (thumb)

void FUN_0c5cdb2c(void)

{
  int *piVar1;
  int *piVar2;
  int *piVar3;
  int iVar4;
  
  FUN_0c2239dc();
  piVar3 = (int *)piRam20121fdc[1];
  piVar2 = piRam20121fdc;
  while (piVar1 = piVar3, piVar2 != (int *)0x20121fd8) {
    FUN_0c5cda88(piVar2 + 2,3);
    func_0x0c4c8980(0x20121fb4,0,0x20);
    FUN_0c12a83c(0x20121fb4,0x2cb527f0,*(undefined1 *)((int)piVar2 + 0xf),*(undefined1 *)((int)piVar2 + 0xe),
       *(undefined1 *)((int)piVar2 + 0xd),(char)piVar2[3],*(undefined1 *)((int)piVar2 + 0xb),
       *(undefined1 *)((int)piVar2 + 10));
    FUN_0c130d20(6,0x2cbf471c,0x2cbb23e4,0x2cd41750,0x20121fb4);
    iVar4 = *piVar2;
    *(int *)piVar2[1] = iVar4;
    *(int *)(iVar4 + 4) = piVar2[1];
    aod_alarm_cb(piVar2);
    piVar3 = (int *)piVar1[1];
    piVar2 = piVar1;
  }
  return;
}


