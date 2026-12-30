// FUN_0c54dad0 @ 0xc54dad0  (thumb)

void FUN_0c54dad0(void)

{
  int iVar1;
  undefined4 uVar2;
  int *unaff_r4;
  int unaff_r5;
  int unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  char in_ZR;
  
  while( true ) {
    if (in_ZR != '\0') {
      iVar1 = FUN_0c98823c(*(undefined4 *)(unaff_r10 + 8));
      *unaff_r4 = iVar1;
      func_0x0c4c7e08(unaff_r6);
      func_0x0c4c8628(*unaff_r4,0x150,0x30);
      func_0x0c4c9188(*unaff_r4,1,unaff_r6,unaff_r8);
      func_0x0c4c83f8(*unaff_r4,unaff_r6,unaff_r6);
      func_0x0c4c91b0(*unaff_r4,0x10);
      func_0x0c4c91b0(*unaff_r4,0x20);
      uVar2 = func_0x0c4c8d58(*unaff_r4,unaff_r6);
      *(undefined4 *)(unaff_r5 + 0x14) = uVar2;
      func_0x0c4c8628(uVar2,0x30);
      uVar2 = func_0x0c4c8f30(*unaff_r4);
      *(undefined4 *)(unaff_r5 + 0x10) = uVar2;
      FwRetryCnt(uVar2,unaff_r6);
      func_0x0c4c8628(*(undefined4 *)(unaff_r5 + 0x10),0x66,0x28);
      uVar2 = func_0x0c4c8f30(*unaff_r4);
      *(undefined4 *)(unaff_r5 + 0xc) = uVar2;
      FwRetryCnt(uVar2,unaff_r6);
      func_0x0c4c8628(*(undefined4 *)(unaff_r5 + 0xc),0x9a,0x28);
      func_0x0c4c7e08(1);
      iVar1 = FUN_0c3fb858();
      if ((iVar1 == 0x12) || (iVar1 == 9)) {
        func_0x0c4c9188(*(undefined4 *)(unaff_r5 + 0x14),3,0xffffff88,0);
        func_0x0c4c8830(*(undefined4 *)(unaff_r5 + 0xc),1,0);
        func_0x0c4c9188(*(undefined4 *)(unaff_r5 + 0x10),3,0xfffffff0,4);
        func_0x0c4c8830(*(undefined4 *)(unaff_r5 + 0x10),3,0);
        func_0x0c4c9188(*(undefined4 *)(unaff_r5 + 0xc),3,0xffffff58,4);
      }
      else {
        func_0x0c4c9188(*(undefined4 *)(unaff_r5 + 0x14),1,0x78,unaff_r6);
        func_0x0c4c8830(*(undefined4 *)(unaff_r5 + 0xc),3,unaff_r6);
        func_0x0c4c9188(*(undefined4 *)(unaff_r5 + 0xc),1,0xa8,4);
        func_0x0c4c9188(*(undefined4 *)(unaff_r5 + 0x10),1,0x10,4);
        func_0x0c4c8830(*(undefined4 *)(unaff_r5 + 0x10),1,unaff_r6);
      }
    }
    if (unaff_r4 == unaff_r9) break;
    unaff_r8 = unaff_r8 + 0x44;
    unaff_r5 = unaff_r5 + 100;
    unaff_r4 = unaff_r4 + 1;
    unaff_r6 = *unaff_r4;
    in_ZR = unaff_r6 == 0;
  }
  func_0x0c4c93c0(*(undefined4 *)(unaff_r10 + 8),0xc,0);
  return;
}


