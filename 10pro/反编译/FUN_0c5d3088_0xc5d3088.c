// FUN_0c5d3088 @ 0xc5d3088  (thumb)

void FUN_0c5d3088(undefined4 param_1,int param_2)

{
  byte bVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint auStack_50 [4];
  undefined *puStack_40;
  undefined1 auStack_3c [4];
  int iStack_38;
  undefined *puStack_2c;
  int iStack_24;
  
  auStack_50[0] = (uint)*(byte *)(param_2 + 0xc);
  FUN_0c130d20(6,0x2cbf572c,0x2cbb23e4,0x2cd41b4c);
  func_0x0c4c83f0(param_1,&UNK_0c693835,7,param_2);
  func_0x0c4c8830(param_1,2,0);
  func_0x0c4c8980(auStack_3c,0,0x24);
  bVar1 = *(byte *)(param_2 + 0xc);
  puStack_40 = &UNK_0c692f75;
  if (bVar1 < 5) {
    if (2 < bVar1) {
      uVar2 = *(undefined4 *)((uint)(byte)(bVar1 - 3) * 4 + 0x2cd41b1c);
      puStack_2c = &UNK_0c6935fd;
      goto LAB_0c5d30dc;
    }
  }
  else if (bVar1 == 5) {
    uVar2 = 0x2cbf5714;
    puStack_2c = &UNK_0c693635;
    goto LAB_0c5d30dc;
  }
  uVar2 = 0;
LAB_0c5d30dc:
  iStack_38 = param_2;
  iStack_24 = param_2;
  uVar2 = FUN_0c125c38(uVar2);
  iVar3 = func_0x0c4c85b0();
  iVar4 = func_0x0c4c85b0(param_2 + 0x18);
  uVar5 = iVar3 + iVar4 + 1U & 0xff;
  iVar3 = -(uVar5 + 7 & 0x1f8);
  FUN_0c12a8bc(auStack_3c + iVar3 + -4,uVar5,uVar2,param_2 + 0x18);
  uVar2 = defineProperties(param_1,0);
  *(undefined ***)((int)auStack_50 + iVar3 + 4) = &puStack_40;
  *(undefined4 *)((int)auStack_50 + iVar3 + 8) = 2;
  *(undefined4 *)((int)auStack_50 + iVar3) = 0;
  FUN_0c40a130(uVar2,5,0,auStack_3c + iVar3 + -4);
  return;
}


