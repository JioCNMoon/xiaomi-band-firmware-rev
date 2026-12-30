// FUN_0c649a04 @ 0xc649a04  (thumb)

void FUN_0c649a04(void)

{
  undefined2 uVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  undefined1 auStack_54 [4];
  undefined1 uStack_50;
  undefined2 uStack_4f;
  undefined2 auStack_4c [30];
  
  func_0x0c4c8980(auStack_54,0,0x44);
  if (iRam200df400 != 0x200df3fc) {
    bVar2 = false;
    uVar4 = 0;
    iVar6 = iRam200df400;
    do {
      iVar3 = *(int *)(iVar6 + 0x60);
      uVar5 = uVar4;
      if (iVar3 != -1) {
        uVar5 = uVar4 + 1 & 0xff;
        (&uStack_4f)[uVar4 * 4] = *(undefined2 *)(iVar6 + 0x54);
        uVar1 = *(undefined2 *)(iVar6 + 0x56);
        (&uStack_50)[uVar4 * 8] = (char)iVar3;
        auStack_4c[uVar4 * 4] = uVar1;
        if (7 < uVar5) {
          auStack_54[0] = (undefined1)(uVar4 + 1);
          FUN_0c130d20(4,0x2cc13d54,0x2cb9da58,0x2cd4a708,8);
          FUN_0c649754(auStack_54);
          return;
        }
        bVar2 = true;
      }
      iVar6 = *(int *)(iVar6 + 4);
      uVar4 = uVar5;
    } while (iVar6 != 0x200df3fc);
    if (bVar2) {
      auStack_54[0] = (undefined1)uVar5;
    }
  }
  FUN_0c649754(auStack_54);
  return;
}


