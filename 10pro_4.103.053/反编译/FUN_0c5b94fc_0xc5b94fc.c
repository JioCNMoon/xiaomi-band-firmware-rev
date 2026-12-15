// FUN_0c5b94fc @ 0xc5b94fc  (thumb)

void FUN_0c5b94fc(int param_1)

{
  char cVar1;
  uint uVar2;
  undefined1 uVar3;
  int iVar4;
  int iVar5;
  byte bVar6;
  int iVar7;
  
  uVar2 = (uint)bRam201041c8;
  FUN_0ca4ef40(6,0,0x2cc38aa8,0x2cc3898c,(int)cRam201041c7,uVar2);
  iVar7 = (int)cRam201041c7;
  *(int *)(param_1 + 8) = iVar7;
  FUN_0ca4ef40(6,0,0x2cc38ac0,0x2cc3898c,iVar7);
  if (*(int *)(param_1 + 8) < 1) {
    if (*(int *)(param_1 + 0x10) == 1) {
      FUN_0ca4ef40(6,0,0x2cc38a44,0x2cc3898c,iVar7,uVar2);
      *(char *)(param_1 + 0xc) = *(char *)(param_1 + 0xc) + '\x01';
      *(undefined4 *)(param_1 + 0x10) = 0;
      FUN_0c5b4824(*(undefined4 *)(param_1 + 0x20),0x2ce0a750);
      if (*(int *)(param_1 + 0x18) == 0) {
        FUN_0ca4ef40(3,0,0x2cc38a58,0x2cc3898c,iVar7,uVar2);
      }
      else {
        FUN_0c5613e4();
      }
      iVar4 = *(int *)(param_1 + 8);
      iVar5 = iVar4;
      if (0 < iVar4) {
        iVar5 = 1;
      }
      uVar3 = (undefined1)iVar5;
      if (iVar4 < 1) {
        uVar3 = 0;
      }
      *(undefined1 *)(param_1 + 0x24) = uVar3;
      if (0 < iVar4) {
        if (bRam201041c8 < *(byte *)(param_1 + 0x25)) goto LAB_0c5b956e;
        goto LAB_0c5b9650;
      }
      cVar1 = *(char *)(param_1 + 0x27);
    }
    else {
      cVar1 = *(char *)(param_1 + 0x27);
      *(undefined1 *)(param_1 + 0x24) = 0;
    }
    if (cVar1 == '\0') {
      *(byte *)(param_1 + 0x25) = bRam201041c8;
      return;
    }
    FUN_0ca4ef40(6,0,0x2cc38a6c,0x2cc3898c,iVar7,uVar2);
    FUN_0c5b4824(*(undefined4 *)(param_1 + 0x3c),0x2ce0a750,2);
    if (*(code **)(param_1 + 0x40) == (code *)0x0) {
      FUN_0ca4ef40(3,0,0x2cc38a80,0x2cc3898c,iVar7);
    }
    else {
      iVar7 = *(int *)(param_1 + 0x48);
      (**(code **)(param_1 + 0x40))(3,5,0,0,iVar7);
    }
    cVar1 = *(char *)(param_1 + 0x24);
    bVar6 = bRam201041c8;
LAB_0c5b95a8:
    *(undefined4 *)(param_1 + 0x2c) = 0;
    *(undefined4 *)(param_1 + 0x30) = 0;
    *(undefined4 *)(param_1 + 0x34) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
    *(undefined1 *)(param_1 + 0x27) = 0;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(byte *)(param_1 + 0x25) = bVar6;
    if (cVar1 == '\0') goto LAB_0c5b95c2;
  }
  else {
    *(undefined1 *)(param_1 + 0x24) = 1;
    if (bRam201041c8 < *(byte *)(param_1 + 0x25)) {
LAB_0c5b956e:
      bVar6 = bRam201041c8;
      if (*(char *)(param_1 + 0x27) != '\0') {
        FUN_0ca4ef40(6,0,0x2cc38a6c,0x2cc3898c,iVar7,uVar2);
        FUN_0c5b4824(*(undefined4 *)(param_1 + 0x3c),0x2ce0a750,2);
        if (*(code **)(param_1 + 0x40) == (code *)0x0) {
          FUN_0ca4ef40(3,0,0x2cc38a80,0x2cc3898c,iVar7);
        }
        else {
          iVar7 = *(int *)(param_1 + 0x48);
          (**(code **)(param_1 + 0x40))(3,5,0,0,iVar7);
        }
        cVar1 = *(char *)(param_1 + 0x24);
        goto LAB_0c5b95a8;
      }
    }
LAB_0c5b9650:
    bVar6 = bRam201041c8;
    *(byte *)(param_1 + 0x25) = bRam201041c8;
  }
  if (bVar6 != 0) {
    return;
  }
LAB_0c5b95c2:
  if (*(char *)(param_1 + 0x27) == '\0') {
    return;
  }
  FUN_0ca4ef40(6,0,0x2cc38a6c,0x2cc3898c,iVar7);
  FUN_0c5b4824(*(undefined4 *)(param_1 + 0x3c),0x2ce0a750,2);
  if (*(code **)(param_1 + 0x40) == (code *)0x0) {
    FUN_0ca4ef40(3,0,0x2cc38a80,0x2cc3898c);
  }
  else {
    (**(code **)(param_1 + 0x40))(3,5,0,0,*(undefined4 *)(param_1 + 0x48));
  }
  *(undefined4 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined1 *)(param_1 + 0x27) = 0;
  *(undefined1 *)(param_1 + 0x28) = 0;
  return;
}


