// FUN_0c49d6f4 @ 0xc49d6f4  (thumb)

void FUN_0c49d6f4(void)

{
  bool bVar1;
  int iVar2;
  uint uVar3;
  undefined4 in_lr;
  
  uVar3 = 0;
  bVar1 = (bool)isCurrentModePrivileged();
  if (bVar1) {
    uVar3 = isIRQinterruptsEnabled();
  }
  if ((uVar3 & 1) == 0) {
    uRam20082c70 = 0xc49d704;
    disableIRQinterrupts();
    uRam20082c74 = in_lr;
  }
  iVar2 = FUN_0c49db80(&UNK_0c082350,3);
  if ((uVar3 & 1) == 0) {
    uRam20082c70 = 0xffffffff;
    enableIRQinterrupts();
  }
  if (iVar2 != 0) {
    (*(code *)0x27f2b9)(0x4c1,0x2c7a3a5f);
    return;
  }
  return;
}


