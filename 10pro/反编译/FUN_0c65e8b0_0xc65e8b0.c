// FUN_0c65e8b0 @ 0xc65e8b0  (thumb)

uint FUN_0c65e8b0(void)

{
  undefined2 uVar1;
  int iVar2;
  byte bVar3;
  uint uVar4;
  undefined2 *unaff_r5;
  char *unaff_r6;
  uint *unaff_r7;
  undefined2 *unaff_r8;
  undefined4 *unaff_r9;
  byte *unaff_r10;
  undefined2 *unaff_r11;
  
  while( true ) {
    iVar2 = FUN_0c660d00(*unaff_r9,4000);
    uVar4 = *unaff_r7;
    if (iVar2 != 0) break;
    bVar3 = *unaff_r10;
    if (bVar3 != 0) goto LAB_0c65e8ca;
    *unaff_r6 = '\0';
    while( true ) {
      uVar1 = *unaff_r8;
      *unaff_r11 = 0;
      *unaff_r5 = 0x11;
      uVar4 = FUN_0c6678f0(uVar1,0x19,0x10,unaff_r7[2]);
      if (uVar4 != 0) {
        return uVar4;
      }
      FUN_0c660d00(*unaff_r9,10000);
      uVar4 = (uint)*unaff_r10;
      if (uVar4 == 0) goto LAB_0c65e8d2;
      if (*unaff_r6 != '\0') break;
      if (uVar4 == 0xf3) {
        uRam20127930 = 0x1e;
        iVar2 = FUN_0c65e67c(0x20127934);
        if ((iVar2 != 0) && (uVar4 = FUN_0c65e470(), uVar4 != 0)) goto LAB_0c65e8d2;
      }
      else if (uVar4 != 0xc1) {
        return uVar4;
      }
    }
    *unaff_r7 = uVar4;
    *unaff_r5 = 0x18;
    iVar2 = FUN_0c667964();
    uVar4 = *unaff_r7;
    if (iVar2 != 0) goto LAB_0c65e8d2;
  }
  bVar3 = 3;
LAB_0c65e8ca:
  FUN_0c130d20(3,0x2cc18094,bVar3);
LAB_0c65e8d2:
  *(undefined2 *)unaff_r7[0xe] = *unaff_r11;
  return uVar4;
}


