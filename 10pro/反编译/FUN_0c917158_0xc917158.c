// FUN_0c917158 @ 0xc917158  (thumb)

void FUN_0c917158(int param_1)

{
  byte bVar1;
  byte bVar2;
  byte *pbVar3;
  undefined1 auStack_1c [2];
  undefined1 uStack_1a;
  
  if ((int)((uint)*(byte *)(param_1 + 0x268) << 0x1f) < 0) {
    pbVar3 = *(byte **)(param_1 + 0x270);
    if (pbVar3 != (byte *)0x0) goto LAB_0c917170;
  }
  else {
    pbVar3 = (byte *)(param_1 + 0x269);
LAB_0c917170:
    if ((((*pbVar3 - 0x30 < 10) && (pbVar3[1] - 0x30 < 10)) && (pbVar3[2] == 0x3a)) &&
       ((pbVar3[3] - 0x30 < 10 && (pbVar3[4] - 0x30 < 10)))) {
      FUN_0c130bd8(auStack_1c,pbVar3,2);
      uStack_1a = 0;
      bVar1 = FUN_0c12bcd8(auStack_1c);
      if (bVar1 < 0x18) {
        FUN_0c130bd8(auStack_1c,pbVar3 + 3,2);
        uStack_1a = 0;
        bVar2 = FUN_0c12bcd8(auStack_1c);
        if (bVar2 < 0x3c) goto LAB_0c9171b8;
      }
    }
  }
  bVar2 = 0;
  bVar1 = 0;
LAB_0c9171b8:
  func_0x0ca012d0(*(undefined4 *)(param_1 + 0x25c),bVar1,0);
  func_0x0ca012d0(*(undefined4 *)(param_1 + 0x260),bVar2,0);
  return;
}


