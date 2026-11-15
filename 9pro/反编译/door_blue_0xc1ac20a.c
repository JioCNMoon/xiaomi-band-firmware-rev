// door_blue @ 0xc1ac20a  (thumb)

void door_blue(undefined4 param_1,undefined4 param_2,undefined4 param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uStack00000000;
  undefined4 uStack00000004;
  undefined4 uStack00000008;
  uint uStack0000000c;
  byte bStack00000010;
  int iStack00000011;
  int iStack_28;
  undefined4 uStack_24;
  
  iVar1 = iRam200be764;
  uStack00000000 = param_1;
  uStack00000004 = param_2;
  uStack00000008 = param_3;
  uStack0000000c = param_4;
  if (*(char *)(iRam200be764 + 0x8a) == '\0') {
    func_0x0c4349c0(&iStack_28,0,0x18);
    iStack_28 = CONCAT31(iStack_28._1_3_,6);
    uStack_24 = func_0x0c18b546();
    iVar2 = func_0x0c187aaa(0x2c673014,*(undefined4 *)(iVar1 + 0x18),&iStack_28);
    if (iVar2 != 0) {
      puVar3 = (undefined4 *)func_0x0c064120();
      func_0x0c06b0e8(3,0x2c679772,0x2c678615,iVar2,*puVar3,*(undefined4 *)(iVar1 + 0x18));
    }
    *(undefined1 *)(iVar1 + 0x8a) = 1;
    if (*(int *)(iVar1 + 0xa4) == 0) {
      *(undefined4 *)(iVar1 + 0xa4) = uStack_24;
    }
    func_0x0c06b0e8(3,0x2c679799,0x2c678615,*(undefined4 *)(iVar1 + 0xa4));
  }
  iStack_28 = iVar1;
  uStack_24 = 3;
  if ((*(int *)(iVar1 + 0x30) < 0) &&
     (func_0x0c1b1b34(iVar1 + 0x7c,&UNK_0c233b21,&iStack_28), *(int *)(iVar1 + 0x30) < 0)) {
    func_0x0c06b0e8(7,0x2c6797b4,0x2c678615);
    return;
  }
  uVar4 = func_0x0c2ff0fc(*(undefined4 *)(iVar1 + 0x30),&stack0x00000000,0x11);
  func_0x0c06b0e8(6,0x2c6797c6,0x2c678615,uStack0000000c._2_1_,uVar4);
  iVar2 = (uint)bStack00000010 + (uStack0000000c >> 0x18) * 0x100;
  func_0x0c06b0e8(7,0x2c6797e8,0x2c678615,iVar2);
  if ((iStack00000011 != 0) && (iVar2 != 0)) {
    uVar5 = func_0x0c2ff0fc(*(undefined4 *)(iVar1 + 0x30),iStack00000011,iVar2);
    func_0x0c06b0e8(6,0x2c679804,0x2c678615,uVar5,uVar4);
  }
  return;
}


