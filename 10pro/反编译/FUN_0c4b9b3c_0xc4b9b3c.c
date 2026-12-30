// FUN_0c4b9b3c @ 0xc4b9b3c  (thumb)

void FUN_0c4b9b3c(int param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  char *pcVar4;
  uint uVar5;
  
  if ((param_1 == 0) || (*(int *)(param_1 + 0x1c) == 0)) {
    FUN_0c130d20(3,0x2cb8ced4,0x2cbb0abc,0x2cd26b34);
    return;
  }
  pcVar4 = *(char **)(param_1 + 0x18);
  if ((pcVar4 == (char *)0x0) || (*pcVar4 != '\b')) {
    FUN_0c130d20(3,0x2cb87abc,0x2cbb0abc,0x2cd26b34);
    return;
  }
  uVar3 = (uint)*(ushort *)(pcVar4 + 2);
  uVar5 = (uint)(byte)pcVar4[1];
  FUN_0c130d20(6,0x2cbb0b78,0x2cbb0abc,0x2cd26b34,8,uVar5,uVar3);
  if (CONCAT12(pcVar4[1],*(undefined2 *)(pcVar4 + 8)) != 0x6f0015) {
    if (CONCAT12(pcVar4[1],*(undefined2 *)(pcVar4 + 8)) != 0x6f0057) {
      return;
    }
    FUN_0c4b9994(pcVar4 + 0x10);
    return;
  }
  FUN_0c130d20(4,0x2cbb0bb4,0x2cb7aa24,0x2cd26ae4,pcVar4[0x10],uVar5,uVar3);
  cVar1 = pcVar4[0x10];
  if (cVar1 != '\0') {
    if (cVar1 != '\n') {
      FUN_0c130d20(3,0x2cbb0bec,0x2cb7aa24,0x2cd26ae4,cVar1,uVar5,uVar3);
      goto LAB_0c4b9bce;
    }
    if (cRam20114af0 == '\0') {
      FUN_0c4ee2c0(0x3b,0,0,1,0);
    }
  }
  if (cRam20113b88 == '\x01') {
    FUN_0c981584(0xf001f,1,1);
    FUN_0c4b990c(0x1b);
    uVar2 = FUN_0c4de414();
    FUN_0c4bec1c(6,uVar2);
  }
  else if (cRam20113b88 == '\x02') {
    FUN_0c981584(0xf001f,0,1);
    FUN_0c4b990c(0x1c);
  }
  else {
    FUN_0c130d20(3,0x2cbb0bc8,0x2cb7aa24,0x2cd26828,cRam20113b88,uVar5,uVar3);
  }
LAB_0c4b9bce:
  FUN_0c2239dc(0x20113b00);
  cRam20113b88 = 0;
  return;
}


