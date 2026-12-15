// FUN_0c744bf4 @ 0xc744bf4  (thumb)

void FUN_0c744bf4(void)

{
  bool bVar1;
  undefined4 uVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 uVar7;
  
  if (iRam2010d000 == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd9948,0x2cc870a0,0x2cc52434);
    return;
  }
  iRam2010ce60 = 0;
  if (*(int *)(iRam2010d000 + 0x84) == 0) {
    FUN_0ca4ef40(3,0,0x2cc847d8,0x2cc87ddc,0x2cdd98f0,0x2cc870a0,0x2cc6581c);
  }
  else {
    cVar3 = FUN_0c54c948(0x2cc8541c);
    if (cVar3 == '\0') {
      (**(code **)(*(int *)(iRam2010d000 + 0x84) + 0x74))();
      FUN_0c54c84c(0x2cc8541c,2);
    }
  }
  if ((iRam2010d000 == 0) || (iVar4 = *(int *)(iRam2010d000 + 0x84), iVar4 == 0)) {
    *(undefined4 *)(iRam2010ce60 * 0x18 + 0x2010ce64) = uRam2010cfec;
    iVar4 = iRam2010ce60 * 0x18;
    *(undefined4 *)(iVar4 + 0x2010ce68) = 0;
    *(undefined4 *)(iVar4 + 0x2010ce6c) = 1;
    iRam2010ce60 = iRam2010ce60 + 1;
    *(undefined **)(iVar4 + 0x2010ce74) = &UNK_0c7457e9;
    *(undefined1 *)(iVar4 + 0x2010ce70) = 0;
    *(undefined1 *)(iVar4 + 0x2010ce78) = 0;
    return;
  }
  if (*(int *)(iRam2010d000 + 0x8c) == 0) {
    iVar5 = 0;
    bVar1 = false;
    uVar7 = 0;
  }
  else {
    (**(code **)(iVar4 + 0xc))();
    iVar5 = func_0x0c596428(**(undefined4 **)(iRam2010d000 + 0x8c));
    iVar4 = iVar5;
    if (iVar5 != 0) {
      iVar4 = 1;
    }
    uVar7 = (undefined1)iVar4;
    bVar1 = iVar5 == 1;
    iVar6 = iRam2010d000;
    if ((iRam2010d000 == 0) || (iVar4 = *(int *)(iRam2010d000 + 0x84), iVar6 = iVar4, iVar4 == 0))
    goto LAB_0c744c90;
  }
  iVar6 = *(int *)(iRam2010d000 + 0x90);
  if (iVar6 != 0) {
    (**(code **)(iVar4 + 0xc))();
    iVar6 = func_0x0c596428(**(undefined4 **)(iRam2010d000 + 0x90));
  }
LAB_0c744c90:
  *(undefined4 *)(iRam2010ce60 * 0x18 + 0x2010ce64) = uRam2010cfec;
  iVar4 = iRam2010ce60 * 0x18;
  *(undefined1 *)(iVar4 + 0x2010ce70) = uVar7;
  *(undefined4 *)(iVar4 + 0x2010ce68) = 0;
  *(undefined4 *)(iVar4 + 0x2010ce6c) = 1;
  *(undefined **)(iVar4 + 0x2010ce74) = &UNK_0c7457e9;
  *(undefined1 *)(iVar4 + 0x2010ce78) = 0;
  iVar4 = iRam2010ce60 + 1;
  if (iVar5 != 0) {
    *(undefined4 *)(iVar4 * 0x18 + 0x2010ce64) = uRam2010cff0;
    iVar4 = iVar4 * 0x18;
    iVar5 = iRam2010ce60 + 2;
    if (iVar6 == 0) {
      iRam2010ce60 = iRam2010ce60 + 3;
      *(undefined1 *)(iVar4 + 0x2010ce78) = 0;
      uVar2 = uRam2010cfe8;
      *(undefined4 *)(iVar4 + 0x2010ce6c) = 0;
      *(undefined4 *)(iVar4 + 0x2010ce68) = uVar2;
      *(undefined1 *)(iVar4 + 0x2010ce70) = 0;
      *(undefined4 *)(iVar5 * 0x18 + 0x2010ce64) = uRam2010cfe0;
      iVar5 = iVar5 * 0x18;
      *(undefined1 *)(iVar5 + 0x2010ce78) = 1;
      *(undefined4 *)(iVar5 + 0x2010ce68) = 0;
      *(undefined4 *)(iVar5 + 0x2010ce6c) = 0xff;
      *(undefined4 *)(iVar4 + 0x2010ce74) = 0xc744be5;
      *(undefined1 *)(iVar5 + 0x2010ce70) = 0;
      *(undefined4 *)(iVar5 + 0x2010ce74) = 0;
    }
    else {
      *(undefined4 *)(iVar4 + 0x2010ce6c) = 0;
      uVar2 = uRam2010cfe4;
      *(undefined1 *)(iVar4 + 0x2010ce70) = 0;
      *(undefined4 *)(iVar4 + 0x2010ce68) = uVar2;
      *(undefined1 *)(iVar4 + 0x2010ce78) = 0;
      *(undefined4 *)(iVar4 + 0x2010ce74) = 0xc744be5;
      iRam2010ce60 = iVar5;
    }
    *(undefined4 *)(iRam2010ce60 * 0x18 + 0x2010ce64) = uRam2010cff4;
    iVar4 = iRam2010ce60 * 0x18;
    *(undefined4 *)(iVar4 + 0x2010ce68) = 0;
    *(undefined4 *)(iVar4 + 0x2010ce6c) = 1;
    iVar5 = iRam2010ce60 + 1;
    *(bool *)(iVar4 + 0x2010ce70) = bVar1;
    *(undefined1 *)(iVar4 + 0x2010ce78) = 0;
    *(undefined **)(iVar4 + 0x2010ce74) = &UNK_0c745739;
    if (bVar1) {
      *(undefined4 *)(iVar5 * 0x18 + 0x2010ce64) = uRam2010cfd8;
      iVar4 = iVar5 * 0x18;
      *(undefined4 *)((iRam2010ce60 + 2) * 0x18 + 0x2010ce64) = uRam2010cfd4;
      iVar6 = (iRam2010ce60 + 2) * 0x18;
      *(undefined4 *)(iVar4 + 0x2010ce6c) = 0;
      *(undefined1 *)(iVar4 + 0x2010ce70) = 0;
      *(undefined1 *)(iVar4 + 0x2010ce78) = 0;
      *(undefined4 *)(iVar6 + 0x2010ce6c) = 0;
      *(undefined1 *)(iVar6 + 0x2010ce70) = 0;
      *(undefined1 *)(iVar6 + 0x2010ce78) = 0;
      iVar5 = iRam2010ce60 + 3;
      *(undefined4 *)(iVar4 + 0x2010ce68) = 0x2010cf94;
      *(undefined4 *)(iVar4 + 0x2010ce74) = 0xc744bd1;
      *(undefined4 *)(iVar6 + 0x2010ce68) = 0x2010cf54;
      *(undefined4 *)(iVar6 + 0x2010ce74) = 0xc744bbd;
    }
    *(undefined4 *)(iVar5 * 0x18 + 0x2010ce64) = uRam2010cff8;
    iRam2010ce60 = iVar5 + 2;
    iVar4 = (iVar5 + 1) * 0x18;
    iVar6 = iVar5 * 0x18;
    *(undefined4 *)((iVar5 + 1) * 0x18 + 0x2010ce64) = uRam2010cfdc;
    *(undefined4 *)(iVar6 + 0x2010ce68) = 0;
    *(undefined4 *)(iVar6 + 0x2010ce6c) = 0;
    *(undefined4 *)(iVar4 + 0x2010ce68) = 0;
    *(undefined4 *)(iVar4 + 0x2010ce6c) = 0xff;
    *(undefined4 *)(iVar6 + 0x2010ce74) = 0xc744971;
    *(undefined1 *)(iVar6 + 0x2010ce70) = 0;
    *(undefined1 *)(iVar6 + 0x2010ce78) = 0;
    *(undefined1 *)(iVar4 + 0x2010ce70) = 0;
    *(undefined4 *)(iVar4 + 0x2010ce74) = 0;
    *(undefined1 *)(iVar4 + 0x2010ce78) = 1;
    iVar4 = iRam2010ce60;
  }
  iRam2010ce60 = iVar4;
  return;
}


