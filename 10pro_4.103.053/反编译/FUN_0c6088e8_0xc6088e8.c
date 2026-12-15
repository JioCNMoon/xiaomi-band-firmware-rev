// FUN_0c6088e8 @ 0xc6088e8  (thumb)

void FUN_0c6088e8(int param_1,undefined4 param_2)

{
  int iVar1;
  uint uVar2;
  byte *pbVar3;
  undefined1 auStack_3c [6];
  undefined2 uStack_36;
  undefined1 uStack_34;
  byte *pbStack_30;
  
  iVar1 = func_0x0c596998(param_2);
  if (iVar1 == 4) {
    uVar2 = *(int *)(param_1 + 4) - 0x130007;
    if (uVar2 < 7) {
      pbVar3 = *(byte **)(uVar2 * 4 + 0x2cdc5a30);
      if (pbVar3 != (byte *)0x0) {
        if (*pbVar3 < 4) {
          pbVar3 = (byte *)(*pbVar3 + 1);
        }
        else {
          pbVar3 = (byte *)0x0;
        }
      }
    }
    else {
      pbVar3 = (byte *)0x1;
    }
    func_0x0c596e18(auStack_3c,0,0x2c);
    uStack_36 = 0x13;
    uStack_34 = 2;
    pbStack_30 = pbVar3;
    (*pcRam200eae94)(auStack_3c);
  }
  return;
}


