// FUN_0c8111f4 @ 0xc8111f4  (thumb)

void FUN_0c8111f4(int param_1)

{
  short sVar1;
  uint uVar2;
  code *pcVar3;
  uint uVar4;
  uint *puVar5;
  undefined1 auStack_20 [16];
  
  puVar5 = *(uint **)(param_1 + 0x44);
  if (puVar5 == (uint *)0x0) {
    return;
  }
  FUN_0ca4ef40(6,0,0x2ccacd54,0x2ccac298,0x2cdeb3bc);
  if (((char)puVar5[0x17] != '\x04') || (puVar5[7] == 0)) {
    uVar2 = *puVar5;
    if (uVar2 == 0) {
      return;
    }
    goto LAB_0c81121a;
  }
  uVar2 = *puVar5;
  if (*(char *)((int)puVar5 + 0x5d) == '\x01') {
    if (uVar2 != 0) {
      pcVar3 = *(code **)(uVar2 + 0x60);
      goto LAB_0c811240;
    }
    uVar4 = 0x19;
  }
  else if (uVar2 == 0) {
    uVar4 = 5;
  }
  else {
    pcVar3 = *(code **)(uVar2 + 100);
LAB_0c811240:
    sVar1 = (*pcVar3)();
    uVar4 = (uint)(sVar1 * 0x3c) / 0x3c;
    uVar2 = (uint)(sVar1 * 0x3c) % 0x3c;
  }
  FUN_0ca46938(auStack_20,0x10,0x2cc51d98,uVar4,uVar2);
  func_0x0c595c20(puVar5[7],auStack_20);
  FUN_0ca4ef40(6,0,0x2ccacd74,0x2ccac298,0x2cdeb3bc,auStack_20);
  uVar2 = *puVar5;
  if (uVar2 == 0) {
    return;
  }
LAB_0c81121a:
                    /* WARNING: Could not recover jumptable at 0x0c811224. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(uVar2 + 0x30))();
  return;
}


