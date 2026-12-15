// FUN_0c80b8b0 @ 0xc80b8b0  (thumb)

void FUN_0c80b8b0(void)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined2 uStack_98;
  undefined4 uStack_96;
  undefined1 auStack_92 [6];
  char cStack_8c;
  undefined4 uStack_88;
  undefined1 uStack_7f;
  undefined2 uStack_60;
  undefined4 uStack_5e;
  undefined1 auStack_5a [6];
  char cStack_54;
  undefined4 uStack_50;
  undefined1 uStack_47;
  
  if (iRam20114170 == 0) {
    uStack_a4 = uRam2cdead68;
    uStack_a0 = uRam2cdead6c;
    uStack_9c = uRam2cdead70;
    iVar1 = FUN_0c5f5674(&uStack_a4,0);
    iRam20114170 = iVar1;
    if (iVar1 != 0) {
      *(undefined4 *)(iVar1 + 0x1c) = 0xc80b075;
      *(undefined4 *)(iVar1 + 0x20) = 0xc80b09d;
      *(undefined4 *)(iVar1 + 0x24) = 0xc80b609;
      *(undefined4 *)(iVar1 + 0x28) = 0xc80ad41;
      *(undefined4 *)(iVar1 + 0x2c) = 0xc80aced;
      *(undefined4 *)(iVar1 + 0x30) = 0xc80b455;
      *(undefined4 *)(iVar1 + 0x34) = 0xc80b0dd;
      *(undefined4 *)(iVar1 + 0x38) = 0xc80b265;
      *(undefined4 *)(iVar1 + 0x3c) = 0xc80ae61;
      *(undefined4 *)(iVar1 + 0x40) = 0xc80af8d;
      *(undefined4 *)(iVar1 + 0x44) = 0xc80b01d;
      *(undefined4 *)(iVar1 + 0x48) = 0xc80ad91;
      *(undefined4 *)(iVar1 + 0x4c) = 0xc80add9;
      *(undefined4 *)(iVar1 + 0x50) = 0xc80ad09;
      *(undefined4 *)(iVar1 + 0x54) = 0xc80ad81;
      *(undefined4 *)(iVar1 + 0x58) = 0xc80adc9;
      iVar4 = iVar1 + 0x74;
      *(undefined4 *)(iVar1 + 0x5c) = 0xc80ad25;
      *(undefined4 *)(iVar1 + 0x60) = 0xc80b05d;
      *(undefined4 *)(iVar1 + 100) = 0xc80b045;
      iVar1 = iVar1 + 0x68;
      iVar2 = FUN_0c8093b8(iVar4,1);
      if (iVar2 != 0) {
        for (iVar2 = func_0x0c5961e0(iVar4); iVar2 != 0; iVar2 = func_0x0c596278(iVar4,iVar2)) {
          *(undefined8 *)(iVar2 + 0x40) = 5;
          *(undefined1 *)(iVar2 + 0x50) = 1;
          FUN_0c808f2c(iVar2,0);
        }
      }
      iVar2 = FUN_0c8093b8(iVar1,0);
      if (iVar2 != 0) {
        for (iVar2 = func_0x0c5961e0(iVar1); iVar2 != 0; iVar2 = func_0x0c596278(iVar1,iVar2)) {
          *(undefined4 *)(iVar2 + 0x40) = 5;
          *(undefined4 *)(iVar2 + 0x44) = 0;
          *(undefined1 *)(iVar2 + 0x50) = 1;
          FUN_0c808f2c(iVar2,0);
          if ((*(char *)(iVar2 + 0x14) != '\x0f') && (*(char *)(iVar2 + 0x21) != '\x02')) {
            FUN_0c80974c(iVar2);
          }
        }
      }
      iVar2 = FUN_0c901054();
      if (*(char *)(iVar2 + 0x120) != '\0') {
        FUN_0c809620();
        func_0x0c596e18(auStack_92,0,0x32);
        uStack_96 = 0xe051405;
        uStack_88 = 0x2ccabc30;
        uStack_98 = 0x7e9;
        uStack_7f = 1;
        func_0x0c596e18(auStack_5a,0,0x32);
        iVar1 = iRam20114170;
        uStack_50 = 0x2ccabc38;
        uStack_5e = 0xe051405;
        uStack_60 = 0x7e9;
        uStack_47 = 1;
        piVar3 = (int *)func_0x0c5971d0(iRam20114170 + 0x68);
        FUN_0c808b2c(piVar3 + 2,&uStack_98);
        if (*(char *)((int)piVar3 + 0x1f) == '\x03') {
          *(undefined1 *)(iVar1 + 0x84) = 1;
        }
        FUN_0c808f2c(piVar3,0);
        if (cStack_8c == '\x0f') {
          piVar3[0x10] = 5;
          piVar3[0x11] = 0;
        }
        else {
          FUN_0c80974c(piVar3);
        }
        iVar2 = iRam20114170;
        iVar4 = *(int *)(iVar1 + 0x80);
        *(int *)(iVar1 + 0x80) = iVar4 + 1;
        *piVar3 = iVar4;
        *(undefined1 *)(iVar1 + 0x84) = 0;
        *(undefined1 *)(piVar3 + 0x14) = 1;
        piVar3 = (int *)func_0x0c5971d0(iVar2 + 0x68);
        FUN_0c808b2c(piVar3 + 2,&uStack_60);
        if (*(char *)((int)piVar3 + 0x1f) == '\x03') {
          *(undefined1 *)(iVar2 + 0x84) = 1;
        }
        FUN_0c808f2c(piVar3,0);
        if (cStack_54 == '\x0f') {
          piVar3[0x10] = 5;
          piVar3[0x11] = 0;
        }
        else {
          FUN_0c80974c(piVar3);
        }
        iVar1 = *(int *)(iVar2 + 0x80);
        *(int *)(iVar2 + 0x80) = iVar1 + 1;
        *piVar3 = iVar1;
        *(undefined1 *)(iVar2 + 0x84) = 0;
        *(undefined1 *)(piVar3 + 0x14) = 1;
        return;
      }
      FUN_0c80ac30(iVar1);
      FUN_0c809190(iVar1);
      return;
    }
  }
  return;
}


