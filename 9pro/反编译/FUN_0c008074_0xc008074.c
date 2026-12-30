// FUN_0c008074 @ 0xc008074  (thumb)

undefined4 FUN_0c008074(char param_1)

{
  byte bVar1;
  undefined4 uVar2;
  
  bVar1 = param_1 - 1;
  if (bVar1 < 3) {
    bRam20080a51 = bVar1;
    uVar2 = (*(code *)&UNK_0c53053d)(bVar1,0x20080ac0);
    return uVar2;
  }
  return 0xffffffff;
}


