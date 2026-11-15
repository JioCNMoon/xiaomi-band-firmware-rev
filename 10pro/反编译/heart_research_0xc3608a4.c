// heart_research @ 0xc3608a4  (FUN_0c3a2658)

void heart_research(int param_1)

{
  int iVar1;
  short sVar2;
  byte abStack_11 [5];
  
  iVar1 = (**(code **)(*(int *)(param_1 + 4) + 8))(uRam20109174,0x60,abStack_11);
  if (-1 < iVar1) {
    *(byte *)(param_1 + 0x480) = abStack_11[0] & 3;
    func_0x0c130d20(3,0x2cb70e90);
    if (*(byte *)(param_1 + 0x480) < 2) {
      sVar2 = 0x100;
      *(undefined1 *)(param_1 + 0x482) = 2;
    }
    else if (*(byte *)(param_1 + 0x480) == 2) {
      sVar2 = 0x200;
      *(undefined1 *)(param_1 + 0x482) = 4;
    }
    else {
      *(undefined1 *)(param_1 + 0x482) = 0xff;
      func_0x0c130d20(3,0x2cb70eac);
      sVar2 = (ushort)*(byte *)(param_1 + 0x482) << 7;
    }
    *(short *)(param_1 + 0x47c) = sVar2;
    *(undefined4 *)(param_1 + 0x478) = 0x800080;
    *(undefined1 *)(param_1 + 0x486) = 0;
    return;
  }
  func_0x0c130d20(3,0x2cb70e74);
  return;
}


