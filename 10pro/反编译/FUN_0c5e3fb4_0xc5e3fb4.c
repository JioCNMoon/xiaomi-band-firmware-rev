// FUN_0c5e3fb4 @ 0xc5e3fb4  (thumb)

void FUN_0c5e3fb4(void)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 *puVar3;
  int unaff_r5;
  int iVar4;
  int iVar5;
  code *pcVar6;
  int unaff_r7;
  undefined4 *unaff_r9;
  int unaff_r10;
  
  uVar1 = FUN_0c125c38();
  unaff_r9[0xb] = uVar1;
  uVar1 = FUN_0c125c38(0x2cbf8cb0);
  unaff_r9[0xf] = uVar1;
  uVar1 = FUN_0c125c38(0x2cbf8ccc);
  unaff_r9[0x13] = uVar1;
  puVar3 = unaff_r9;
  iVar5 = unaff_r5;
LAB_0c5e3fdc:
  do {
    iVar4 = unaff_r5;
    if (puVar3[1] == 1) {
      if (*(int *)(unaff_r10 + 0xe4) != 1) goto LAB_0c5e4028;
      FUN_0c130d20(6,0x2cbf8ce8,0x2cbf71b0,0x2cd42f94);
    }
    else {
      if ((puVar3[1] == 4) && (iVar2 = FUN_0c5d6c14(), iVar2 == 0)) {
        FUN_0c130d20(6,0x2cbf8d08,0x2cbf71b0,0x2cd42f4c);
        if (*(char *)(unaff_r10 + 0x109) == '\0') {
          if (*(char *)(unaff_r10 + 0x105) == '\0') goto LAB_0c5e4174;
        }
        else if ((*(uint *)(unaff_r10 + 0x104) & 0xffffff) == 0) {
LAB_0c5e4174:
          FUN_0c130d20(6,0x2cbf8d68,0x2cbf71b0,0x2cd42f94);
          goto LAB_0c5e408a;
        }
      }
LAB_0c5e4028:
      uVar1 = FUN_0c408514();
      *puVar3 = uVar1;
      func_0x0c4c83f0(uVar1,&UNK_0c6a3b25,7,iVar4);
      func_0x0c4c8628(*puVar3,0x148,0x70);
      *(undefined1 *)(unaff_r7 + 10) = 0x22;
      *(undefined2 *)(unaff_r7 + 8) = 0x2222;
      func_0x0c4c8cb8(*puVar3,*(undefined4 *)(unaff_r7 + 8),0);
      FUN_0c408560(*puVar3,puVar3[2],puVar3[3]);
      if (iVar4 == 0) {
        func_0x0c4c8ef0(*unaff_r9);
        puVar3 = puVar3 + 4;
        unaff_r5 = 1;
        iVar5 = iVar4;
        goto LAB_0c5e3fdc;
      }
      func_0x0c4c8ef0(*puVar3,unaff_r9[iVar5 * 4],0xe,0);
      iVar5 = iVar4;
    }
LAB_0c5e408a:
    puVar3 = puVar3 + 4;
    unaff_r5 = iVar4 + 1;
    if (iVar4 + 1 == 5) {
      func_0x0c4c9420();
      FUN_0c130d20(6,0x2cbf8d8c,0x2cbf71b0,0x2cd42f94);
      iVar5 = iRam20124300;
      if (iRam20124300 != 0) {
        *(undefined4 *)(unaff_r7 + 0x4c) = 2;
        *(undefined4 *)(unaff_r7 + 0x50) = 4;
        pcVar6 = *(code **)(iVar5 + 0x1c);
        *(int *)(unaff_r7 + 0x10) = unaff_r7 + 0x30;
        *(undefined4 *)(unaff_r7 + 0x30) = 4;
        *(undefined4 *)(unaff_r7 + 0x34) = 2;
        *(undefined4 *)(unaff_r7 + 0x38) = 2;
        *(undefined4 *)(unaff_r7 + 0x3c) = 4;
        *(undefined4 *)(unaff_r7 + 0x40) = 4;
        *(undefined4 *)(unaff_r7 + 0x44) = 1;
        uVar1 = uRam20124304;
        *(undefined4 *)(unaff_r7 + 0xc) = 3;
        *(undefined4 *)(unaff_r7 + 0x48) = 0xe;
        (*pcVar6)(uVar1,unaff_r7 + 0xc,&UNK_0c6a3ce5,0);
        iVar5 = iRam20124300;
        *(int *)(unaff_r7 + 0x18) = unaff_r7 + 0x54;
        pcVar6 = *(code **)(iVar5 + 0x24);
        *(undefined4 *)(unaff_r7 + 0x54) = 4;
        *(undefined4 *)(unaff_r7 + 0x58) = 2;
        *(undefined4 *)(unaff_r7 + 0x5c) = 2;
        *(undefined4 *)(unaff_r7 + 0x60) = 4;
        *(undefined4 *)(unaff_r7 + 100) = 4;
        *(undefined4 *)(unaff_r7 + 0x68) = 1;
        *(undefined4 *)(unaff_r7 + 0x6c) = 0xe;
        *(undefined4 *)(unaff_r7 + 0x70) = 2;
        uVar1 = uRam20124304;
        *(undefined4 *)(unaff_r7 + 0x14) = 3;
        *(undefined4 *)(unaff_r7 + 0x74) = 4;
        (*pcVar6)(uVar1,unaff_r7 + 0x14,&UNK_0c6a3b81,0);
      }
      return;
    }
  } while( true );
}


