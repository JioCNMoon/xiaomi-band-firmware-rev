// FUN_0c56b758 @ 0xc56b758  (thumb)

void FUN_0c56b758(void)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  
  if (((*pcRam2011d110 != '\0') && (cVar1 = FUN_0c56b16c(), cVar1 == '\x03')) &&
     (*(int *)(pcRam2011d110 + 0x1c) != 0)) {
    func_0x0c4c8960(*(int *)(pcRam2011d110 + 0x1c),1);
  }
  func_0x0c4c8bf8(*(undefined4 *)(pcRam2011d110 + 0x18),0);
  uVar4 = *(undefined4 *)(pcRam2011d110 + 0x18);
  uVar2 = Keyboard(0x2010cf10);
  func_0x0c4c8e78(uVar4,uVar2,0);
  uVar4 = *(undefined4 *)(pcRam2011d110 + 0x18);
  uVar2 = FUN_0c125c38(0x2cbda2b8);
  func_0x0c4c9490(uVar4,uVar2);
  func_0x0c4c8090(*(undefined4 *)(pcRam2011d110 + 0x18));
  iVar3 = func_0x0c4c79b0(*(undefined4 *)(pcRam2011d110 + 0x18));
  if (iVar3 < 0x61) {
    if (iVar3 < 0x31) {
      uVar2 = 0x188;
    }
    else {
      uVar2 = 0x163;
    }
    func_0x0c4c9188(*(undefined4 *)(pcRam2011d110 + 0x18),2,0,uVar2);
  }
  else {
    func_0x0c4c9188(*(undefined4 *)(pcRam2011d110 + 0x18),2,0,0x13a);
  }
  func_0x0c4c91b0(*(undefined4 *)(pcRam2011d110 + 0x18),1);
  return;
}


