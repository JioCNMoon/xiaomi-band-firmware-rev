// FUN_0c5e401c @ 0xc5e401c  (thumb)

void FUN_0c5e401c(void)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *unaff_r4;
  int unaff_r5;
  int iVar4;
  int unaff_r6;
  code *pcVar5;
  int unaff_r7;
  undefined4 *unaff_r9;
  int unaff_r10;
  
code_r0x0c5e401c:
  iVar4 = unaff_r5;
  if ((*(uint *)(unaff_r10 + 0x104) & 0xffffff) == 0) goto LAB_0c5e4174;
LAB_0c5e4028:
  do {
    uVar2 = FUN_0c408514();
    *unaff_r4 = uVar2;
    func_0x0c4c83f0();
    func_0x0c4c8628(*unaff_r4,0x148,0x70);
    *(undefined1 *)(unaff_r7 + 10) = 0x22;
    *(undefined2 *)(unaff_r7 + 8) = 0x2222;
    func_0x0c4c8cb8(*unaff_r4,*(undefined4 *)(unaff_r7 + 8),0);
    FUN_0c408560(*unaff_r4,unaff_r4[2],unaff_r4[3]);
    if (iVar4 == 0) {
      func_0x0c4c8ef0(*unaff_r9);
      unaff_r5 = 1;
      unaff_r6 = iVar4;
      puVar3 = unaff_r4;
      goto LAB_0c5e3fdc;
    }
    func_0x0c4c8ef0(*unaff_r4,unaff_r9[unaff_r6 * 4],0xe,0);
    unaff_r5 = iVar4;
    unaff_r6 = iVar4;
    while( true ) {
      while( true ) {
        unaff_r5 = unaff_r5 + 1;
        puVar3 = unaff_r4;
        if (unaff_r5 == 5) {
          func_0x0c4c9420();
          FUN_0c130d20(6,0x2cbf8d8c,0x2cbf71b0,0x2cd42f94);
          iVar4 = iRam20124300;
          if (iRam20124300 != 0) {
            *(undefined4 *)(unaff_r7 + 0x4c) = 2;
            *(undefined4 *)(unaff_r7 + 0x50) = 4;
            pcVar5 = *(code **)(iVar4 + 0x1c);
            *(int *)(unaff_r7 + 0x10) = unaff_r7 + 0x30;
            *(undefined4 *)(unaff_r7 + 0x30) = 4;
            *(undefined4 *)(unaff_r7 + 0x34) = 2;
            *(undefined4 *)(unaff_r7 + 0x38) = 2;
            *(undefined4 *)(unaff_r7 + 0x3c) = 4;
            *(undefined4 *)(unaff_r7 + 0x40) = 4;
            *(undefined4 *)(unaff_r7 + 0x44) = 1;
            uVar2 = uRam20124304;
            *(undefined4 *)(unaff_r7 + 0xc) = 3;
            *(undefined4 *)(unaff_r7 + 0x48) = 0xe;
            (*pcVar5)(uVar2,unaff_r7 + 0xc,&UNK_0c6a3ce5,0);
            iVar4 = iRam20124300;
            *(int *)(unaff_r7 + 0x18) = unaff_r7 + 0x54;
            pcVar5 = *(code **)(iVar4 + 0x24);
            *(undefined4 *)(unaff_r7 + 0x54) = 4;
            *(undefined4 *)(unaff_r7 + 0x58) = 2;
            *(undefined4 *)(unaff_r7 + 0x5c) = 2;
            *(undefined4 *)(unaff_r7 + 0x60) = 4;
            *(undefined4 *)(unaff_r7 + 100) = 4;
            *(undefined4 *)(unaff_r7 + 0x68) = 1;
            *(undefined4 *)(unaff_r7 + 0x6c) = 0xe;
            *(undefined4 *)(unaff_r7 + 0x70) = 2;
            uVar2 = uRam20124304;
            *(undefined4 *)(unaff_r7 + 0x14) = 3;
            *(undefined4 *)(unaff_r7 + 0x74) = 4;
            (*pcVar5)(uVar2,unaff_r7 + 0x14,&UNK_0c6a3b81,0);
          }
          return;
        }
LAB_0c5e3fdc:
        unaff_r4 = puVar3 + 4;
        iVar4 = unaff_r5;
        if (puVar3[5] != 1) break;
        if (*(int *)(unaff_r10 + 0xe4) != 1) goto LAB_0c5e4028;
        FUN_0c130d20(6,0x2cbf8ce8,0x2cbf71b0,0x2cd42f94);
      }
      if ((puVar3[5] != 4) || (iVar1 = FUN_0c5d6c14(), iVar1 != 0)) break;
      FUN_0c130d20(6,0x2cbf8d08,0x2cbf71b0,0x2cd42f4c);
      if (*(char *)(unaff_r10 + 0x109) != '\0') goto code_r0x0c5e401c;
      if (*(char *)(unaff_r10 + 0x105) != '\0') break;
LAB_0c5e4174:
      FUN_0c130d20(6,0x2cbf8d68,0x2cbf71b0,0x2cd42f94);
    }
  } while( true );
}


