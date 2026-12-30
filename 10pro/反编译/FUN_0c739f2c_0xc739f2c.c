// FUN_0c739f2c @ 0xc739f2c  (thumb)

void FUN_0c739f2c(byte *param_1)

{
  byte bVar1;
  int iVar2;
  undefined1 uVar3;
  byte *unaff_r4;
  undefined4 uVar4;
  char unaff_r6;
  int unaff_r7;
  undefined4 unaff_r8;
  byte *unaff_r9;
  undefined4 uVar5;
  
  do {
    uVar3 = 0xc1;
    bVar1 = *unaff_r4;
    *(undefined4 *)(unaff_r7 + 4) = unaff_r8;
    *(undefined1 *)(unaff_r7 + 3) = 0xc1;
    if ((bVar1 & 0xc) == 0) {
      uVar3 = 0xc3;
      uVar4 = 3;
      *(undefined1 *)(unaff_r7 + 3) = 0xc3;
    }
    else {
      uVar4 = 4;
    }
    uVar5 = unaff_r8;
    if ((bVar1 & 0x60) == 0) {
      FUN_0c736ed8(param_1,unaff_r4 + unaff_r4[0x17] + 0x18,unaff_r7 + 3,unaff_r7 + 4);
      uVar3 = *(undefined1 *)(unaff_r7 + 3);
      uVar5 = *(undefined4 *)(unaff_r7 + 4);
    }
    iVar2 = FUN_0c736144(unaff_r4 + 3,unaff_r4[2],uVar3);
    FUN_0c735e94(uVar4,iVar2,0,unaff_r4[0xd]);
    *(undefined4 *)(iVar2 + 0x48) = uVar5;
    *(ushort *)(iVar2 + 0x50) = *(ushort *)(iVar2 + 0x50) | 0x20;
    if (((int)((uint)*unaff_r4 << 0x1d) < 0) && (iVar2 = FUN_0c73b12c(), iVar2 == 0)) {
      iVar2 = FUN_0c73b29c();
      *(undefined1 *)(iVar2 + 0x29) = 6;
      FUN_0c7380a8();
    }
    unaff_r6 = unaff_r6 + -1;
    unaff_r4 = unaff_r4 + unaff_r4[0x17] + 0x18;
  } while ((unaff_r6 != '\0') && (param_1 = unaff_r4 + 0x18, param_1 <= unaff_r9));
  FUN_0c7362a0(0);
  return;
}


