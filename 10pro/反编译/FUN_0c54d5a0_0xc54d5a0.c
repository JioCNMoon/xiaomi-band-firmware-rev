// FUN_0c54d5a0 @ 0xc54d5a0  (thumb)

void FUN_0c54d5a0(void)

{
  byte bVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  int unaff_r4;
  byte *unaff_r5;
  undefined4 *unaff_r7;
  int *unaff_r8;
  undefined4 unaff_r9;
  
  func_0x0c4c9520();
  FUN_0c543d5c(*unaff_r5);
  if ((*unaff_r8 == 0) || (4 < *unaff_r5)) {
    FUN_0c130d20(3,0x2cbd2308,0x2cbf6748,0x2cd35b70);
    uVar2 = (uint)*unaff_r5;
    iVar5 = *unaff_r8;
  }
  else {
    uRam2011ad40 = unaff_r9;
    uVar3 = func_0x0c4c8f30();
    bVar1 = *unaff_r5;
    iVar5 = *unaff_r8;
    *(undefined4 *)(unaff_r4 + 4) = uVar3;
    *(undefined4 *)(iVar5 + (uint)bVar1 * 0x220 + 4) = uVar3;
    FUN_0c3ff898(uVar3,0x2010cef8,0xff,0);
    func_0x0c4c8830(*(undefined4 *)(unaff_r4 + 4),1,0);
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 4),2);
    func_0x0c4c83f0(*(undefined4 *)(unaff_r4 + 4),&UNK_0c60a595,7,0);
    FUN_0c548edc(*(undefined4 *)(unaff_r4 + 4),0x106,unaff_r4 + 8,0);
    uVar3 = func_0x0c4c8d58();
    bVar1 = *unaff_r5;
    iVar5 = *unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x60) = uVar3;
    *(undefined4 *)(iVar5 + (uint)bVar1 * 0x220 + 0x60) = uVar3;
    func_0x0c4c7fa0(uVar3,0x2cbd2344);
    func_0x0c4c8960(*(undefined4 *)(unaff_r4 + 0x60),2);
    func_0x0c4c83f0(*(undefined4 *)(unaff_r4 + 0x60),&UNK_0c60a595,7,0);
    uVar3 = FUN_0c98823c();
    *(undefined4 *)(*unaff_r8 + (uint)*unaff_r5 * 0x220 + 100) = uVar3;
    func_0x0c4c7c08(uVar3,0,0x58);
    func_0x0c4c8628(uVar3,0x150,0x12a);
    uVar4 = func_0x0c4c8f30(uVar3);
    bVar1 = *unaff_r5;
    iVar5 = *unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x68) = uVar4;
    *(undefined4 *)(iVar5 + (uint)bVar1 * 0x220 + 0x68) = uVar4;
    FUN_0c3ff898(uVar4,0x2010d144,0xff,0);
    func_0x0c4c8830(*(undefined4 *)(unaff_r4 + 0x68),2,0);
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x68),2,0,0x32);
    uVar4 = func_0x0c4c8f30(uVar3);
    bVar1 = *unaff_r5;
    iVar5 = *unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x6c) = uVar4;
    *(undefined4 *)(iVar5 + (uint)bVar1 * 0x220 + 0x6c) = uVar4;
    FUN_0c3ff898(uVar4,0x2010d0b4,0x66,0);
    func_0x0c4c8d60(*(undefined4 *)(unaff_r4 + 0x6c),0x2cb417c4,0x2cbf89e4);
    uVar4 = func_0x0c4c8f30(uVar3);
    bVar1 = *unaff_r5;
    iVar5 = *unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x70) = uVar4;
    *(undefined4 *)(iVar5 + (uint)bVar1 * 0x220 + 0x70) = uVar4;
    FUN_0c3ff898(uVar4,0x2010cef8,0x99,0);
    func_0x0c4c8830(*(undefined4 *)(unaff_r4 + 0x70),2,0);
    uVar3 = func_0x0c4c8f30(uVar3);
    bVar1 = *unaff_r5;
    iVar5 = *unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x78) = uVar3;
    *(undefined4 *)(iVar5 + (uint)bVar1 * 0x220 + 0x78) = uVar3;
    EsdRegRead(uVar3,0);
    func_0x0c4c8e30(*(undefined4 *)(unaff_r4 + 0x78),0xff,0);
    func_0x0c4c8830(*(undefined4 *)(unaff_r4 + 0x78),2,0);
    if (*(int *)(unaff_r4 + 0xd8) == 0) {
      uVar3 = FUN_0c98823c();
      bVar1 = *unaff_r5;
      iVar5 = *unaff_r8;
      *(undefined4 *)(unaff_r4 + 0xd8) = uVar3;
      *(undefined4 *)(iVar5 + (uint)bVar1 * 0x220 + 0xd8) = uVar3;
      func_0x0c4c7eb8();
      *(undefined2 *)unaff_r7 = 0xffff;
      *(undefined1 *)((int)unaff_r7 + 2) = 0xff;
      func_0x0c4c8cb8(*(undefined4 *)(unaff_r4 + 0xd8),*unaff_r7,0);
      func_0x0c4c83f8(*(undefined4 *)(unaff_r4 + 0xd8),0x33,0);
      func_0x0c4c8500(*(undefined4 *)(unaff_r4 + 0xd8),0x20,0);
      func_0x0c4c8628(*(undefined4 *)(unaff_r4 + 0xd8),0x5a,0x34);
      func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0xd8),2,0,0x1a0);
      uVar3 = func_0x0c4c8d58(*(undefined4 *)(unaff_r4 + 0xd8),0);
      bVar1 = *unaff_r5;
      iVar5 = *unaff_r8;
      *(undefined4 *)(unaff_r4 + 0x174) = uVar3;
      *(undefined4 *)(iVar5 + (uint)bVar1 * 0x220 + 0x174) = uVar3;
      func_0x0c4c7fa0(uVar3,0x2cbd2368);
      func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x174),7,0x10,0);
      uVar3 = func_0x0c4c8f30(*(undefined4 *)(unaff_r4 + 0xd8));
      bVar1 = *unaff_r5;
      iVar5 = *unaff_r8;
      *(undefined4 *)(unaff_r4 + 0x178) = uVar3;
      *(undefined4 *)(iVar5 + (uint)bVar1 * 0x220 + 0x178) = uVar3;
      FUN_0c3ff898(uVar3,0x2010d024,0xff,0);
      iVar5 = FUN_0c3fb858();
      if ((iVar5 == 0x12) || (iVar5 == 9)) {
        func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x174),8,0xfffffff0,0);
      }
    }
    uVar3 = FUN_0c98823c();
    bVar1 = *unaff_r5;
    iVar5 = *unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x17c) = uVar3;
    *(undefined4 *)(iVar5 + (uint)bVar1 * 0x220 + 0x17c) = uVar3;
    func_0x0c4c7eb8();
    *(undefined2 *)(unaff_r7 + 1) = 0xffff;
    *(undefined1 *)((int)unaff_r7 + 6) = 0xff;
    func_0x0c4c8cb8(*(undefined4 *)(unaff_r4 + 0x17c),unaff_r7[1],0);
    func_0x0c4c83f8(*(undefined4 *)(unaff_r4 + 0x17c),0x33,0);
    func_0x0c4c8500(*(undefined4 *)(unaff_r4 + 0x17c),0x20,0);
    func_0x0c4c8628(*(undefined4 *)(unaff_r4 + 0x17c),300,0x36);
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x17c),2,0,0x1a5);
    func_0x0c4c83f0(*(undefined4 *)(unaff_r4 + 0x17c),&UNK_0c60a535,7,0);
    uVar3 = func_0x0c4c8d58(*(undefined4 *)(unaff_r4 + 0x17c),0);
    bVar1 = *unaff_r5;
    iVar5 = *unaff_r8;
    *(undefined4 *)(unaff_r4 + 0x180) = uVar3;
    *(undefined4 *)(iVar5 + (uint)bVar1 * 0x220 + 0x180) = uVar3;
    func_0x0c4c7fa0(uVar3,0x2cbd2394);
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x180),7,0x12,0);
    uVar3 = func_0x0c4c8f30(*(undefined4 *)(unaff_r4 + 0x17c));
    *(undefined4 *)(unaff_r4 + 0x184) = uVar3;
    FUN_0c3ff898(uVar3,0x2010d024,0xff,0);
    uVar2 = (uint)*unaff_r5;
    iVar5 = *unaff_r8;
    *(undefined4 *)(iVar5 + uVar2 * 0x220 + 0x184) = *(undefined4 *)(unaff_r4 + 0x184);
  }
  if ((iVar5 == 0) || (cRam2011a320 == '\0')) {
    FUN_0c130d20(3,0x2cbd23c0,0x2cbf6748,0x2cd35d50);
  }
  else {
    FUN_0c54cf78(uVar2);
  }
  *unaff_r5 = *unaff_r5 + 1;
  return;
}


