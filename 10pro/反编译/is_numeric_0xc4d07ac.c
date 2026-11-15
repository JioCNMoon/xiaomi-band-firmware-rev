// is_numeric @ 0xc4d07ac  (FUN_0c3a2658)

void is_numeric(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  uint uVar4;
  char *pcVar5;
  
  uVar4 = *(uint *)(param_1 + 8);
  pcVar5 = *(char **)(param_1 + 0xc);
  if (*pcVar5 == '\0') {
    uVar2 = func_0x0c4ce1f8();
    if (uVar2 <= uVar4 >> 0x10) {
      return;
    }
  }
  else {
    if (*pcVar5 != '\x02') {
      return;
    }
    uVar2 = func_0x0c4ce1f8();
    if (uVar4 >> 0x10 < uVar2) {
      return;
    }
  }
  pcVar5[4] = '\x04';
  pcVar5[5] = '\0';
  pcVar5[6] = '\0';
  pcVar5[7] = '\0';
  *(uint *)(pcVar5 + 8) = uVar4;
  uVar1 = func_0x0c4ce1f8();
  uVar3 = func_0x0c4ce094(10,uVar4 >> 0x10,uVar1);
  func_0x0c130d20(6,0x2cbb71fc,0x2cb7aa24,0x2cd290e4,uVar3,uVar4 & 0xffff,uVar4 >> 0x10);
  return;
}


