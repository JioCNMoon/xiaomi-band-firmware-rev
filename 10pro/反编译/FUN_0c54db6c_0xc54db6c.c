// FUN_0c54db6c @ 0xc54db6c  (thumb)

void FUN_0c54db6c(void)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 in_r3;
  int *unaff_r4;
  int unaff_r5;
  undefined4 unaff_r6;
  int unaff_r8;
  int *unaff_r9;
  int unaff_r10;
  
  do {
    func_0x0c4c9188(*(undefined4 *)(unaff_r5 + 0x14),1,0x78,in_r3);
    func_0x0c4c8830(*(undefined4 *)(unaff_r5 + 0xc),3,unaff_r6);
    func_0x0c4c9188(*(undefined4 *)(unaff_r5 + 0xc),1,0xa8,4);
    func_0x0c4c9188(*(undefined4 *)(unaff_r5 + 0x10),1,0x10,4);
    func_0x0c4c8830(*(undefined4 *)(unaff_r5 + 0x10),1,unaff_r6);
    while( true ) {
      do {
        iVar1 = unaff_r5;
        if (unaff_r4 == unaff_r9) {
          func_0x0c4c93c0(*(undefined4 *)(unaff_r10 + 8),0xc,0);
          return;
        }
        unaff_r8 = unaff_r8 + 0x44;
        unaff_r5 = iVar1 + 100;
        unaff_r4 = unaff_r4 + 1;
      } while (*unaff_r4 != 0);
      iVar2 = FUN_0c98823c(*(undefined4 *)(unaff_r10 + 8));
      *unaff_r4 = iVar2;
      func_0x0c4c7e08(0);
      func_0x0c4c8628(*unaff_r4,0x150,0x30);
      func_0x0c4c9188(*unaff_r4,1,0,unaff_r8);
      func_0x0c4c83f8(*unaff_r4,0,0);
      func_0x0c4c91b0(*unaff_r4,0x10);
      func_0x0c4c91b0(*unaff_r4,0x20);
      uVar3 = func_0x0c4c8d58(*unaff_r4,0);
      *(undefined4 *)(iVar1 + 0x78) = uVar3;
      func_0x0c4c8628(uVar3,0x30);
      uVar3 = func_0x0c4c8f30(*unaff_r4);
      *(undefined4 *)(iVar1 + 0x74) = uVar3;
      FwRetryCnt(uVar3,0);
      func_0x0c4c8628(*(undefined4 *)(iVar1 + 0x74),0x66,0x28);
      uVar3 = func_0x0c4c8f30(*unaff_r4);
      *(undefined4 *)(iVar1 + 0x70) = uVar3;
      FwRetryCnt(uVar3,0);
      func_0x0c4c8628(*(undefined4 *)(iVar1 + 0x70),0x9a,0x28);
      func_0x0c4c7e08(1);
      iVar2 = FUN_0c3fb858();
      if ((iVar2 != 0x12) && (iVar2 != 9)) break;
      func_0x0c4c9188(*(undefined4 *)(iVar1 + 0x78),3,0xffffff88,0);
      func_0x0c4c8830(*(undefined4 *)(iVar1 + 0x70),1,0);
      func_0x0c4c9188(*(undefined4 *)(iVar1 + 0x74),3,0xfffffff0,4);
      func_0x0c4c8830(*(undefined4 *)(iVar1 + 0x74),3,0);
      func_0x0c4c9188(*(undefined4 *)(iVar1 + 0x70),3,0xffffff58,4);
    }
    in_r3 = 0;
    unaff_r6 = 0;
  } while( true );
}


