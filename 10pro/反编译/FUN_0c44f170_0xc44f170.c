// FUN_0c44f170 @ 0xc44f170  (thumb)

void FUN_0c44f170(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar1 = func_0x0c4c86e0(*(undefined4 *)(iRam201101ac + 0x14),0);
  iVar2 = *(int *)(iRam201101ac + 0x1c);
  if (((iVar1 != 0) && (iVar2 != 0)) && (*(char *)(iVar2 + 0xc) == '\x01')) {
    if (*(int *)(iVar2 + 0x78) != 0) {
      func_0x0c4c8870(*(int *)(iVar2 + 0x78),0xb,0);
    }
    iVar3 = *(int *)(iVar2 + 0x70);
    if (iVar3 != 0) {
      func_0x0c4c8870(iVar3,3,iVar2);
    }
    *(int *)(iVar2 + 0x70) = iVar1;
    *(int *)(iVar2 + 0x74) = iVar3;
    func_0x0c4c8870(iVar1,1,iVar2);
    func_0x0c4c83f0(iVar1,&UNK_0c50f1ed,0);
    iVar1 = iRam201101ac;
    uVar4 = FUN_0c9e4a1c();
    *(undefined8 *)(iVar1 + 0x30) = uVar4;
    return;
  }
  FUN_0c44ebd0();
  return;
}


