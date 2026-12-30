// FUN_0c31c608 @ 0xc31c608  (thumb)

char FUN_0c31c608(undefined4 param_1,int param_2)

{
  char cVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 unaff_r4;
  int unaff_r5;
  int unaff_r8;
  
  *(undefined4 *)(param_2 + unaff_r5) = unaff_r4;
  if (cRam200ca8d1 != -1) {
    return cRam200ca8d1;
  }
  iVar2 = FUN_0c14b1ec(0x10,param_2,(int)*(short *)(unaff_r8 + -0xb5));
  if (iVar2 == 0) {
    cRam200ca8d1 = '\0';
  }
  else {
    cRam200ca8d1 = -1;
    if (iVar2 == 1) {
      cRam200ca8d1 = '\x14';
    }
  }
  iVar2 = FUN_0c0de180(0x37);
  iVar3 = FUN_0c0de180(0x40);
  cVar1 = cRam200ca8d1;
  if (cRam200ca8d1 == '\0') {
    FUN_0c130d20(1,0x2cb5f960,iVar2,iVar3);
    if (iVar2 == 0) {
      cRam200ca8d1 = cVar1;
      if (iVar3 != 0) {
        cRam200ca8d1 = '\x02';
      }
    }
    else if (iVar3 == 0) {
      cRam200ca8d1 = '\x01';
    }
    else {
      cRam200ca8d1 = '\x03';
    }
  }
  else {
    if (cRam200ca8d1 != '\x14') {
      cRam200ca8d1 = 0xff;
      return -1;
    }
    FUN_0c0de140(0x10014);
    iVar4 = FUN_0c0de180(0x14);
    FUN_0c130d20(1,0x2cb5f9ac,iVar4,iVar2,iVar3);
    if (iVar4 == 0) {
      if (iVar2 == 0) {
        cRam200ca8d1 = cVar1;
        if (iVar3 != 0) {
          cRam200ca8d1 = '\x15';
        }
      }
      else if (iVar3 == 0) {
        cRam200ca8d1 = '\x16';
      }
      else {
        cRam200ca8d1 = '\x17';
      }
    }
    else if (iVar2 == 0) {
      if (iVar3 == 0) {
        cRam200ca8d1 = '\x18';
      }
      else {
        cRam200ca8d1 = '\x19';
      }
    }
    else if (iVar3 == 0) {
      cRam200ca8d1 = '\x1a';
    }
    else {
      cRam200ca8d1 = '\x1b';
    }
  }
  FUN_0c130d20(1,0x2cb5f98c,cRam200ca8d1);
  return cRam200ca8d1;
}


