// FUN_0c696288 @ 0xc696288  (thumb)

void FUN_0c696288(int param_1)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  
  iVar2 = *(int *)(param_1 + 0x44);
  if (iVar2 != 0) {
    uVar3 = FUN_0ca4fa14(0);
    uVar1 = *(uint *)(iVar2 + 0x80);
    if (uVar1 != 0 || *(int *)(iVar2 + 0x84) != 0) {
      if ((int)(uint)((uint)uVar3 == uVar1) <=
          (int)(((int)((ulonglong)uVar3 >> 0x20) - *(int *)(iVar2 + 0x84)) -
               (uint)((uint)uVar3 < uVar1))) {
        FUN_0c8fa624(0x2cc63b20);
      }
    }
    *(undefined1 *)(iVar2 + 0x3c) = 0;
    *(undefined4 *)(iVar2 + 0x20) = 0;
    if (*(int *)(iVar2 + 0x24) != 0) {
      func_0x0c597748();
      *(undefined4 *)(iVar2 + 0x24) = 0;
    }
    if (*(int *)(iVar2 + 0x74) != 0) {
      FUN_0c695b5c();
      *(undefined4 *)(iVar2 + 0x74) = 0;
    }
    func_0x0c596b38(iVar2);
    *(undefined4 *)(param_1 + 0x44) = 0;
    return;
  }
  FUN_0ca4ef40(3,0,0x2cc642c8,0x2cc63b64,0x2cdced58);
  return;
}


