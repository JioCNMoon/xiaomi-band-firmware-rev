// FUN_0c538134 @ 0xc538134  (thumb)

void FUN_0c538134(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  
  iVar1 = func_0x0c4c86e0(*(undefined4 *)(iRam2011999c + 0xc),0);
  iVar2 = *(int *)(iRam2011999c + 0x20);
  if (((iVar1 != 0) && (iVar2 != 0)) && (*(char *)(iVar2 + 0xc) == '\x01')) {
    func_0x0c4c8960(iVar1,0x8000);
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
    func_0x0c4c83f0(iVar1,&UNK_0c5f7f71,0);
    iVar1 = iRam2011999c;
    uVar4 = FUN_0c9e4a1c();
    *(undefined8 *)(iVar1 + 0x30) = uVar4;
    return;
  }
  FUN_0c537b04();
  return;
}


