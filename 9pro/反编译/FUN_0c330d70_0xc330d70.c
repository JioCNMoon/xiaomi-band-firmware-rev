// FUN_0c330d70 @ 0xc330d70  (thumb)

void FUN_0c330d70(void)

{
  undefined1 uVar1;
  undefined1 uVar2;
  int iVar3;
  
  iVar3 = iRam200d542c;
  uVar1 = *(undefined1 *)(iRam200d542c + 1);
  *(undefined1 *)(iRam200d542c + 1) = *(undefined1 *)(iRam200d542c + 5);
  *(undefined1 *)(iVar3 + 5) = *(undefined1 *)(iVar3 + 9);
  uVar2 = *(undefined1 *)(iVar3 + 0xd);
  *(undefined1 *)(iVar3 + 0xd) = uVar1;
  *(undefined1 *)(iVar3 + 9) = uVar2;
  uVar1 = *(undefined1 *)(iVar3 + 2);
  *(undefined1 *)(iVar3 + 2) = *(undefined1 *)(iVar3 + 10);
  *(undefined1 *)(iVar3 + 10) = uVar1;
  uVar1 = *(undefined1 *)(iVar3 + 6);
  *(undefined1 *)(iVar3 + 6) = *(undefined1 *)(iVar3 + 0xe);
  *(undefined1 *)(iVar3 + 0xe) = uVar1;
  uVar1 = *(undefined1 *)(iVar3 + 3);
  *(undefined1 *)(iVar3 + 3) = *(undefined1 *)(iVar3 + 0xf);
  *(undefined1 *)(iVar3 + 0xf) = *(undefined1 *)(iVar3 + 0xb);
  uVar2 = *(undefined1 *)(iVar3 + 7);
  *(undefined1 *)(iVar3 + 7) = uVar1;
  *(undefined1 *)(iVar3 + 0xb) = uVar2;
  return;
}


