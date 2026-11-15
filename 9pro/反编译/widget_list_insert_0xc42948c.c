// widget_list_insert @ 0xc42948c  (thumb)

void widget_list_insert(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined4 auStack_168 [85];
  
  if ((*(char *)(param_1 + 0x10) == '\0') || (*(ushort *)(param_1 + 0x12) == 0)) {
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
  func_0x0c4349c0(auStack_168,0,0x150);
  auStack_168[0] = 0xa4508;
  func_0x0c44f53e(auStack_168);
  return;
}


