// FUN_0c35cfe4 @ 0xc35cfe4  (thumb)

void FUN_0c35cfe4(void)

{
  byte bVar1;
  uint uVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  
  piVar3 = (int *)FUN_0c35cc2c();
  if (piVar3 == (int *)0x0) {
    return;
  }
  iVar4 = FUN_0c367338(7);
  if (iVar4 != 0) {
    FUN_0ca4ef40(7,0,0x2cbfe02c,0x2cda04a4,(char)piVar3[0xf]);
  }
  iVar4 = *piVar3;
  if (iVar4 == 0) goto LAB_0c35d068;
  iVar7 = 0;
  do {
    iVar5 = FUN_0c367338(7);
    if (iVar5 != 0) {
      uVar6 = 0x2cbd9c54;
      if (*(char *)(iVar4 + 0xd) != '\0') {
        uVar6 = 0x2cbfe020;
      }
      FUN_0ca4ef40(7,0,0x2cbfe050,iVar7,uVar6);
    }
    if ((int)((uint)*(byte *)(iVar4 + 0xe) << 0x1f) < 0) {
      if ((int)((uint)*(byte *)(iVar4 + 0xe) << 0x1e) < 0) {
        iVar5 = FUN_0c367338(7);
        if (iVar5 != 0) {
          FUN_0ca4ef40(7,0,0x2cbfe080);
        }
LAB_0c35d03c:
        bVar1 = *(byte *)(iVar4 + 0xe);
      }
      else {
        iVar5 = FUN_0c367338(7);
        if (iVar5 == 0) goto LAB_0c35d03c;
        FUN_0ca4ef40(7,0,0x2cbfe0ac);
        bVar1 = *(byte *)(iVar4 + 0xe);
      }
      uVar2 = ((uint)bVar1 << 0x1c) >> 0x1e;
      if (uVar2 == 1) {
        iVar5 = FUN_0c367338(7);
        if (iVar5 != 0) {
          FUN_0ca4ef40(7,0,0x2cbfe0d4);
        }
      }
      else if ((uVar2 == 3) && (iVar5 = FUN_0c367338(7), iVar5 != 0)) {
        FUN_0ca4ef40(7,0,0x2cbfe0f8);
      }
LAB_0c35d054:
      iVar5 = FUN_0c367338(7);
    }
    else {
      iVar5 = FUN_0c367338(7);
      if (iVar5 == 0) goto LAB_0c35d054;
      FUN_0ca4ef40(7,0,0x2cbfe124);
      iVar5 = FUN_0c367338(7);
    }
    if (iVar5 != 0) {
      FUN_0ca4ef40(7,0,0x2cbfe148,*(undefined4 *)(iVar4 + 0x28),*(undefined4 *)(iVar4 + 0x2c),
                   *(undefined4 *)(iVar4 + 0x30));
    }
    *(undefined4 *)(iVar4 + 0x28) = 0;
    *(undefined4 *)(iVar4 + 0x2c) = 0;
    *(undefined4 *)(iVar4 + 0x30) = 0;
    if (iVar7 != 0) {
      return;
    }
LAB_0c35d068:
    iVar4 = piVar3[1];
    if (iVar4 == 0) {
      return;
    }
    iVar7 = 1;
  } while( true );
}


