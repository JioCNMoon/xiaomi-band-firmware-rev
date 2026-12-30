// FUN_0c5e0df4 @ 0xc5e0df4  (thumb)

void FUN_0c5e0df4(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 auStack_a0 [2];
  undefined2 uStack_98;
  undefined1 uStack_96;
  
  func_0x0c4c8980(auStack_a0,0,0x80);
  auStack_a0[0] = uRam2cbf8334;
  auStack_a0[1] = uRam2cbf8338;
  uStack_98 = (undefined2)uRam2cbf833c;
  uStack_96 = (undefined1)((uint)uRam2cbf833c >> 0x10);
  if (iRam200ddd48 < 0) {
    iVar3 = 10;
  }
  else {
    iVar2 = 0x200ddd48;
    iVar4 = 0;
    iVar3 = 10;
    do {
      iVar1 = FUN_0c12a83c((int)auStack_a0 + iVar3,0x2cbf8340,*(undefined1 *)(iVar2 + 4),
                 *(undefined4 *)(iVar2 + 8));
      iVar4 = iVar4 + 1;
      iVar3 = iVar3 + iVar1;
      iVar2 = iVar2 + 8;
    } while (iVar4 <= iRam200ddd48);
  }
  *(undefined2 *)((int)auStack_a0 + iVar3) = uRam2cb484ac;
  FUN_0c130d20(6,0x2cb890b8,0x2cbf71b0,0x2cd42bd4,auStack_a0);
  return;
}


