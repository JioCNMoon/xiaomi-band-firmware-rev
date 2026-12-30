// FUN_0c5d8960 @ 0xc5d8960  (thumb)

void FUN_0c5d8960(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  uint uVar8;
  int iVar9;
  uint uVar10;
  int iVar11;
  char cVar12;
  
  iVar1 = func_0x0c4c9050(0x20122c94);
  iVar9 = *(int *)(iRam20122c8c + 4);
  if (iRam20122c8c != iVar9) {
    do {
      uVar8 = (uint)*(ushort *)(iVar9 + 0x108);
      iVar11 = iVar9 + 8;
      uVar10 = (uint)*(byte *)(iVar9 + 0x10a);
      iVar2 = iVar9 + 0x48;
      iVar4 = iVar11;
      FUN_0c130d20(6,0x2cbf6b24,0x2cbf5f50,0x2cd4202c,iVar11,iVar2,uVar10,uVar8);
      iVar3 = FUN_0c5d6cd0(iVar11,1);
      if (iVar3 == 0) {
        FUN_0c130d20(3,0x2cbf6b50,0x2cbf5f50,0x2cd4202c,iVar4,iVar2,uVar10,uVar8);
      }
      else {
        cVar12 = *(char *)(iVar9 + 0x10a);
        if ((cVar12 != '\x04') || (*(char *)(iVar9 + 0x10b) != '\0')) {
          if (iVar1 == 0) {
            iVar1 = func_0x0c4c91a0(0x20122c94);
            uVar7 = func_0x0c4c81e0(uRam20122c90,0);
            func_0x0c4c8628(uVar7,0x66);
            func_0x0c4c8500(uVar7,0x7fff,0);
            func_0x0c4c89c0(uVar7,0);
            func_0x0c4c7c60(uVar7,0);
            func_0x0c4c80a0(uVar7,0);
            func_0x0c4c93c0(uVar7,0);
            func_0x0c4c8cb8(uVar7,0x222222,0);
            func_0x0c4c83f8(uVar7,0xff,0);
            func_0x0c4c91b0(uVar7,0x10);
            func_0x0c4c8770(uVar7,0);
            uVar5 = func_0x0c4c8d58(uVar7,0);
            func_0x0c4c7fa0(uVar5,iVar3);
            func_0x0c4c8960(uVar7,2);
            func_0x0c4c83f0(uVar7,&UNK_0c698941,0,iVar1);
            func_0x0c4c8960(uVar5,0x4000);
            func_0x0c4c89c0(uVar5,0);
            func_0x0c4c7c60(uVar5,0);
            func_0x0c4c80a0(uVar5,0);
            func_0x0c4c93c0(uVar5,0);
            uVar6 = func_0x0c4c8ba0(uVar7,0);
            func_0x0c4c8e30(uVar6,0xff,0);
            func_0x0c4c8770(uVar6,0);
            func_0x0c4c89c0(uVar6,0);
            func_0x0c4c7c60(uVar6,0);
            func_0x0c4c80a0(uVar6,0);
            func_0x0c4c93c0(uVar6,0);
            func_0x0c4c8cb8(uVar6,0xff0a,0);
            func_0x0c4c8628(uVar6,0xe);
            func_0x0c4c8500(uVar6,0x7fff,0);
            func_0x0c4c9188(uVar6,2,0,0x52);
            *(undefined4 *)(iVar1 + 0x8c) = uVar6;
            *(undefined4 *)(iVar1 + 0x84) = uVar7;
            *(undefined4 *)(iVar1 + 0x88) = uVar5;
            FUN_0c130ab8(iVar1 + 1,iVar3,0x80);
            cVar12 = *(char *)(iVar9 + 0x10a);
          }
          else {
            iVar4 = func_0x0c4c9518(iVar1 + 1,iVar3);
            if (iVar4 != 0) {
              func_0x0c4c7fa0(*(undefined4 *)(iVar1 + 0x88),iVar3);
              FUN_0c130ab8(iVar1 + 1,iVar3,0x80);
              cVar12 = *(char *)(iVar9 + 0x10a);
            }
          }
          if (cVar12 == '\b') {
            uVar7 = 0x50;
          }
          else {
            uVar7 = 0x66;
          }
          func_0x0c4c8628(*(undefined4 *)(iVar1 + 0x88),uVar7);
          if ((*(char *)(iVar9 + 0x10a) == '\b') &&
             ((int)((uint)*(ushort *)(iVar9 + 0x108) << 0x19) < 0)) {
            func_0x0c4c9188(*(undefined4 *)(iVar1 + 0x88),9,0);
            func_0x0c4c91b0(*(undefined4 *)(iVar1 + 0x8c),1);
          }
          else {
            func_0x0c4c9188(*(undefined4 *)(iVar1 + 0x88),9,0);
            func_0x0c4c8960(*(undefined4 *)(iVar1 + 0x8c),1);
          }
          func_0x0c4c8db0(iVar1 + 0x90,iVar11,0x220);
          iVar1 = func_0x0c4c8810(0x20122c94,iVar1);
        }
      }
      iVar9 = *(int *)(iVar9 + 4);
    } while (iVar9 != iRam20122c8c);
  }
  while (iVar1 != 0) {
    iVar9 = func_0x0c4c8810(0x20122c94,iVar1);
    func_0x0c4c7e88(0x20122c94,iVar1);
    if (*(int *)(iVar1 + 0x84) == 0) {
      func_0x0c4c7aa8(iVar1);
      iVar1 = iVar9;
    }
    else {
      func_0x0c4c8de8();
      *(undefined4 *)(iVar1 + 0x84) = 0;
      func_0x0c4c7aa8(iVar1);
      iVar1 = iVar9;
    }
  }
  uVar8 = func_0x0c4c8df0(0x20122c94);
  if (uVar8 < 3) {
    func_0x0c4c94f8(uRam20122c90,2,0);
  }
  else {
    func_0x0c4c94f8(uRam20122c90,0);
  }
  uVar8 = func_0x0c4c8df0(0x20122c94);
  if (3 < uVar8) {
    func_0x0c4c8df0(0x20122c94);
  }
  func_0x0c4c9188(uRam20122c90,2,0);
  return;
}


