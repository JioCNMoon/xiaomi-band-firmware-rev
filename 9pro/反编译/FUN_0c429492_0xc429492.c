//  @ 0xc429492  (thumb)

void FUN_0c429492(int param_1,undefined4 param_2,undefined4 param_3,int param_4,undefined4 param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  
  if ((param_4 == 0) || (*(ushort *)(param_1 + 0x12) == 0)) {
    uRam200c9194 = 0;
    func_0x0c2b4d8c();
    func_0x0c2b4adc();
  }
  else {
    iVar1 = func_0x0c071170((uint)*(ushort *)(param_1 + 0x12) << 1);
    for (iVar3 = 0; uVar5 = (uint)*(ushort *)(param_1 + 0x12), iVar3 < (int)uVar5; iVar3 = iVar3 + 1
        ) {
      iVar2 = *(int *)(param_1 + 0x14);
      *(undefined1 *)(iVar1 + iVar3 * 2) = *(undefined1 *)(iVar2 + iVar3 * 8);
      *(undefined1 *)(iVar1 + 1 + iVar3 * 2) = *(undefined1 *)(iVar2 + iVar3 * 8 + 1);
    }
    if ((iVar1 == 0) || (uVar5 == 0)) {
      uRam200c9194 = 0;
    }
    else {
      uRam200c9194 = uVar5;
      func_0x0c2b48ec(uVar5);
      for (uVar4 = 0; uVar4 < uVar5; uVar4 = uVar4 + 1) {
        *(undefined1 *)(iRam200c9198 + uVar4 * 2) = *(undefined1 *)(iVar1 + uVar4 * 2);
        *(undefined1 *)(iRam200c9198 + uVar4 * 2 + 1) = *(undefined1 *)(iVar1 + 1 + uVar4 * 2);
      }
    }
    func_0x0c2b4d8c();
    func_0x0c2b4adc();
    func_0x0c070790(iVar1);
  }
  func_0x0c4349c0(&param_5,0,0x150);
  param_5 = 0xa4508;
  func_0x0c44f53e(&param_5);
  return;
}


