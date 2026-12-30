// FUN_0c5885b0 @ 0xc5885b0  (thumb)

void FUN_0c5885b0(int param_1)

{
  undefined1 *puVar1;
  char *pcVar2;
  undefined4 uVar3;
  undefined1 uVar4;
  uint uVar5;
  char cVar6;
  undefined1 auStack_2d0 [31];
  undefined1 uStack_2b1;
  char cStack_2b0;
  undefined1 auStack_220 [8];
  undefined1 uStack_218;
  undefined1 auStack_210 [176];
  undefined4 auStack_160 [2];
  undefined1 uStack_158;
  
  func_0x0c4c8980(auStack_160,0,0x150);
  auStack_160[0] = 0xa0908;
  puVar1 = (undefined1 *)FUN_0c5880f4();
  if (*(char *)(param_1 + 0x11) == '\x02') {
    uVar4 = 1;
  }
  else {
    uVar4 = 2;
  }
  *puVar1 = uVar4;
  if (*(char *)(param_1 + 0x14) != '\0') {
    if (*(char *)(param_1 + 0x16) == '\0') {
      puVar1[1] = 2;
    }
    else {
      puVar1[1] = 1;
      uVar5 = *(ushort *)(param_1 + 0x18) - 0x50;
      if ((10 < (uVar5 & 0xffff)) || (-1 < (int)((0x421U >> (uVar5 & 0xff)) << 0x1f))) {
        uStack_158 = 3;
        goto LAB_0c588680;
      }
      puVar1[2] = (char)*(ushort *)(param_1 + 0x18);
    }
  }
  FUN_0c568570(puVar1,4);
  FUN_0c981584(0xe0002,0,1);
  func_0x0c4c8980(auStack_2d0,0);
  pcVar2 = (char *)FUN_0c5880f4();
  if (*pcVar2 == '\x01') {
    uVar3 = 10;
  }
  else {
    uVar3 = 0xffffffff;
  }
  if ((pcVar2[1] != '\x01') ||
     (((cVar6 = pcVar2[2], cVar6 != 'P' && (cVar6 != 'U')) && (cVar6 != 'Z')))) {
    cVar6 = '\0';
  }
  FUN_0c130d20(6,0x2cbe0c20,0x2cbe0b18,0x2cd3ba38,uVar3,cVar6);
  auStack_220[0] = 5;
  uStack_218 = 7;
  uStack_2b1 = (undefined1)uVar3;
  cStack_2b0 = cVar6;
  func_0x0c4c8db0(auStack_210,auStack_2d0,0xb0);
  PcCmd(auStack_220);
  FUN_0c130d20(6,0x2cbe0c5c,0x2cbe0c48,0x2cd3ba54);
LAB_0c588680:
  FUN_0c9e5204(auStack_160,0);
  return;
}


