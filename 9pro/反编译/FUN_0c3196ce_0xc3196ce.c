// FUN_0c3196ce @ 0xc3196ce  (thumb)

void FUN_0c3196ce(int param_1,int param_2)

{
  ushort uVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  undefined1 uVar6;
  uint unaff_r9;
  undefined4 auStack_24 [2];
  
  uVar1 = *(ushort *)(param_2 + 4);
  uVar3 = uVar1 - 1;
  uVar4 = 1;
  uVar5 = uVar4;
  if (uVar3 < 3) {
    uVar4 = unaff_r9;
    uVar5 = (1 << (uVar1 & 0xff)) + 4;
  }
  uVar6 = (undefined1)uVar4;
  if (uVar3 < 3) {
    uVar5 = uVar5 & 0xffff;
  }
  else {
    uVar5 = 4;
  }
  if (uVar3 < 3) {
    uVar6 = 0;
  }
  puVar2 = (undefined1 *)FUN_0c31911c(auStack_24,0xb,*(undefined1 *)(param_2 + 1),uVar5,1);
  puVar2[1] = (char)(uVar1 >> 8);
  *puVar2 = (char)uVar1;
  puVar2[3] = 0;
  puVar2[2] = uVar6;
  if (uVar1 == 2) {
    puVar2[5] = 1;
    puVar2[4] = 0xb8;
  }
  else {
    if (uVar1 == 3) {
      uVar6 = 2;
    }
    else {
      if (uVar1 != 1) goto LAB_0c31973a;
      puVar2[5] = 2;
      uVar6 = 0xa0;
    }
    puVar2[4] = uVar6;
  }
LAB_0c31973a:
  FUN_0c426dfc(auStack_24[0],*(ushort *)(param_1 + 0x26) | 0x10000);
  return;
}


