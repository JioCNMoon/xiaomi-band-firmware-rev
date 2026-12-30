// dots_sample @ 0xc0429f0  (thumb)

void dots_sample(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar1 = FUN_0c03a618();
  if (iVar1 != 0) {
    *(char *)(iVar1 + 6) = *(char *)(iVar1 + 6) + '\x01';
    iVar2 = FUN_0c042794(*(undefined4 *)(iVar1 + 8),iVar1 + 0x28,2,iVar1 + 0x38);
    if (iVar2 < 0) {
      func_0x0c064b8a(0x2c5da1b6,0x49,0);
    }
    uVar3 = FUN_0c03d324(iVar1);
    if (((int)uVar3 != 0) && (iVar2 = *(int *)(iVar1 + 0xc), iVar2 != 0)) {
      FUN_0c03d3ec(iVar1 + 0x10,(int)((ulonglong)uVar3 >> 0x20),iVar2,iVar2 >> 0x1f,&UNK_0c0c29f1,
                   param_1);
    }
  }
  return;
}


