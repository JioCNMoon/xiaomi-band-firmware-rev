// phOsalNfc_ConsumeSemaphore_WithTimeout @ 0xc05c9dc  (thumb)

int phOsalNfc_ConsumeSemaphore_WithTimeout(int param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 uStack_20;
  ushort uStack_1c;
  undefined2 uStack_1a;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_20 = *(undefined4 *)(*(byte **)(param_1 + 0x1c) + 4);
  uStack_1c = (ushort)**(byte **)(param_1 + 0x1c);
  uStack_1a = 1;
  uStack_18 = param_2;
  uStack_14 = param_3;
  iVar1 = (**(code **)**(undefined4 **)(param_1 + 0x20))
                    (*(undefined4 **)(param_1 + 0x20),&uStack_20,1);
  if (iVar1 != 0) {
    func_0x0c06b0e8(3,0x2c5dfa36,0x2c5e2d63);
    iVar1 = -1;
  }
  return iVar1;
}


