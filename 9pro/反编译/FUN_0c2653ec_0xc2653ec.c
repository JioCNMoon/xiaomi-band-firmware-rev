// FUN_0c2653ec @ 0xc2653ec  (thumb)

int FUN_0c2653ec(void)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = FUN_0c260328(7);
  if (iVar1 != 0) {
    iVar5 = iVar1 + 5;
    uVar2 = FUN_0c25f838(iVar5,0,3,5);
    iVar3 = FUN_0c25f838(iVar5,uVar2,0x19,0x1a);
    iVar4 = iVar5 + iVar3 * 0x12;
    *(undefined1 *)(iVar5 + iVar3 * 0x12) = 0x21;
    *(undefined1 *)(iVar4 + 1) = 0;
    *(undefined1 *)(iVar4 + 2) = 0;
    *(undefined1 *)(iVar4 + 3) = 0;
  }
  return iVar1;
}


