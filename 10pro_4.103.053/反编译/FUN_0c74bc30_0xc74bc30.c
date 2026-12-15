// FUN_0c74bc30 @ 0xc74bc30  (thumb)

void FUN_0c74bc30(void)

{
  int iVar1;
  uint uVar2;
  undefined4 uVar3;
  char cVar4;
  
  if (iRam2010d240 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdda0b0,0x2cc8786c,0x2cc52434);
    return;
  }
  if (*(char *)(iRam2010d240 + 0x9c) == '\0') {
    return;
  }
  cVar4 = *(char *)(iRam2010d240 + 0x10) != '\0';
  if ((bool)cVar4) {
    uVar2 = 2;
  }
  else {
    uVar2 = 0;
  }
  if (*(char *)(iRam2010d240 + 0x24) != '\0') {
    uVar2 = uVar2 | 4;
    cVar4 = cVar4 + '\x01';
  }
  if (*(char *)(iRam2010d240 + 0x38) != '\0') {
    uVar2 = uVar2 | 8;
    cVar4 = cVar4 + '\x01';
  }
  if (*(char *)(iRam2010d240 + 0x4c) != '\0') {
    uVar2 = uVar2 | 0x10;
    cVar4 = cVar4 + '\x01';
  }
  if (*(char *)(iRam2010d240 + 0x60) != '\0') {
    uVar2 = uVar2 | 0x20;
    cVar4 = cVar4 + '\x01';
  }
  if (*(char *)(iRam2010d240 + 0x74) != '\0') {
    uVar2 = uVar2 | 0x40;
    cVar4 = cVar4 + '\x01';
  }
  iVar1 = *(int *)(iRam2010d240 + 0x94);
  if (*(char *)(iRam2010d240 + 0x88) == '\0') {
    (**(code **)(iVar1 + 0x1c))();
    if (cVar4 == '\0') goto LAB_0c74bcaa;
LAB_0c74bc9e:
    uVar3 = 3;
  }
  else {
    (**(code **)(iVar1 + 0x1c))(iVar1,uVar2 | 1);
    if (cVar4 != '\x06') goto LAB_0c74bc9e;
    uVar3 = 2;
  }
  (**(code **)(*(int *)(iRam2010d240 + 0x94) + 0x18))(*(int *)(iRam2010d240 + 0x94),uVar3);
LAB_0c74bcaa:
                    /* WARNING: Could not recover jumptable at 0x0c74bcb6. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*pcRam200eae90)(0);
  return;
}


