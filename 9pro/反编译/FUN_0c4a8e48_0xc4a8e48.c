// FUN_0c4a8e48 @ 0xc4a8e48  (thumb)

void FUN_0c4a8e48(void)

{
  uint uVar1;
  undefined4 uVar2;
  uint uVar3;
  byte *pbVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined4 uStack_2e;
  ushort auStack_2a [3];
  
  uVar2 = func_0x0c4349d0();
  iVar6 = 0;
  func_0x0c434750(0x4080,&uStack_2e);
  func_0x0c434750(0x4081,(int)&uStack_2e + 2);
  uVar1 = uStack_2e;
  pbVar4 = (byte *)0x2c7ab03c;
  uStack_2e = uStack_2e & 0xfffffffe;
  do {
    if ((uVar1 & 0xfffffffe & *(uint *)(pbVar4 + 4)) != 0) {
      uVar7 = (uint)*pbVar4;
      uVar5 = uVar7 - 3 & 0xff;
      if (uVar7 < 7) {
        if (uVar7 - 1 < 2) {
          uVar3 = 0x40;
        }
        else if (uVar5 < 2) {
          uVar3 = 0x60;
        }
        else if (uVar7 - 5 < 2) {
          uVar3 = 0x65;
        }
        else {
          uVar3 = 0x82;
        }
        func_0x0c434750(uVar3 | 0x4000,auStack_2a);
        auStack_2a[0] = *(ushort *)(uVar7 * 8 + 0x2c7aafda) | auStack_2a[0];
      }
      else {
        uVar3 = 0x85;
        auStack_2a[0] = *(ushort *)(uVar7 * 8 + 0x2c7aafda);
      }
      func_0x0c434ca0(uVar3 | 0x4000);
      if (uVar5 < 4) {
        func_0x0c434630(0x42,0x2c7aaf3f,0x2c7aafab,uVar7);
      }
    }
    iVar6 = iVar6 + 1;
    pbVar4 = pbVar4 + 8;
  } while (iVar6 != 0xb);
  func_0x0c4347c8(uVar2);
  if (pcRam200e9df8 != (code *)0x0) {
    (*pcRam200e9df8)(uVar1 & 0xfffffffe);
  }
  return;
}


