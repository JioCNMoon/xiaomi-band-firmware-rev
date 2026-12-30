// FUN_0c54d8f4 @ 0xc54d8f4  (thumb)

void FUN_0c54d8f4(void)

{
  byte bVar1;
  undefined4 uVar2;
  int unaff_r4;
  byte *unaff_r5;
  int iVar3;
  undefined4 *unaff_r7;
  int *unaff_r8;
  
  func_0x0c4c8cb8(*(undefined4 *)(unaff_r4 + 0xd8),*unaff_r7);
  func_0x0c4c83f8(*(undefined4 *)(unaff_r4 + 0xd8),0x33);
  func_0x0c4c8500(*(undefined4 *)(unaff_r4 + 0xd8),0x20);
  func_0x0c4c8628(*(undefined4 *)(unaff_r4 + 0xd8),0x5a,0x34);
  func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0xd8),2);
  uVar2 = func_0x0c4c8d58(*(undefined4 *)(unaff_r4 + 0xd8));
  bVar1 = *unaff_r5;
  iVar3 = *unaff_r8;
  *(undefined4 *)(unaff_r4 + 0x174) = uVar2;
  *(undefined4 *)(iVar3 + (uint)bVar1 * 0x220 + 0x174) = uVar2;
  func_0x0c4c7fa0(uVar2,0x2cbd2368);
  func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x174),7,0x10);
  uVar2 = func_0x0c4c8f30(*(undefined4 *)(unaff_r4 + 0xd8));
  bVar1 = *unaff_r5;
  iVar3 = *unaff_r8;
  *(undefined4 *)(unaff_r4 + 0x178) = uVar2;
  *(undefined4 *)(iVar3 + (uint)bVar1 * 0x220 + 0x178) = uVar2;
  FUN_0c3ff898(uVar2,0x2010d024,0xff);
  iVar3 = FUN_0c3fb858();
  if ((iVar3 == 0x12) || (iVar3 == 9)) {
    func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x174),8,0xfffffff0,0);
  }
  uVar2 = FUN_0c98823c();
  bVar1 = *unaff_r5;
  iVar3 = *unaff_r8;
  *(undefined4 *)(unaff_r4 + 0x17c) = uVar2;
  *(undefined4 *)(iVar3 + (uint)bVar1 * 0x220 + 0x17c) = uVar2;
  func_0x0c4c7eb8();
  *(undefined2 *)(unaff_r7 + 1) = 0xffff;
  *(undefined1 *)((int)unaff_r7 + 6) = 0xff;
  func_0x0c4c8cb8(*(undefined4 *)(unaff_r4 + 0x17c),unaff_r7[1],0);
  func_0x0c4c83f8(*(undefined4 *)(unaff_r4 + 0x17c),0x33,0);
  func_0x0c4c8500(*(undefined4 *)(unaff_r4 + 0x17c),0x20,0);
  func_0x0c4c8628(*(undefined4 *)(unaff_r4 + 0x17c),300,0x36);
  func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x17c),2,0,0x1a5);
  func_0x0c4c83f0(*(undefined4 *)(unaff_r4 + 0x17c),&UNK_0c60a535,7,0);
  uVar2 = func_0x0c4c8d58(*(undefined4 *)(unaff_r4 + 0x17c),0);
  bVar1 = *unaff_r5;
  iVar3 = *unaff_r8;
  *(undefined4 *)(unaff_r4 + 0x180) = uVar2;
  *(undefined4 *)(iVar3 + (uint)bVar1 * 0x220 + 0x180) = uVar2;
  func_0x0c4c7fa0(uVar2,0x2cbd2394);
  func_0x0c4c9188(*(undefined4 *)(unaff_r4 + 0x180),7,0x12,0);
  uVar2 = func_0x0c4c8f30(*(undefined4 *)(unaff_r4 + 0x17c));
  *(undefined4 *)(unaff_r4 + 0x184) = uVar2;
  FUN_0c3ff898(uVar2,0x2010d024,0xff,0);
  iVar3 = *unaff_r8;
  *(undefined4 *)(iVar3 + (uint)*unaff_r5 * 0x220 + 0x184) = *(undefined4 *)(unaff_r4 + 0x184);
  if ((iVar3 == 0) || (cRam2011a320 == '\0')) {
    FUN_0c130d20(3,0x2cbd23c0,0x2cbf6748,0x2cd35d50);
  }
  else {
    FUN_0c54cf78();
  }
  *unaff_r5 = *unaff_r5 + 1;
  return;
}


