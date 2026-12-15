// setlogmask_4 @ 0xc7e4c5c  (thumb)

void setlogmask_4(int param_1)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  int *piVar4;
  ushort uVar5;
  undefined1 auStack_44 [4];
  undefined4 uStack_40;
  
  if (piRam201122c4 != (int *)0x0) {
    if (param_1 != iRam201122c0) {
      FUN_0ca4ef40(6,0,0x2cca44e4,0x2cc966e4,0x2cde76dc,param_1,iRam201122c0);
      return;
    }
    uVar5 = (ushort)*(byte *)((int)piRam201122c4 + 0x11);
    cVar1 = *(char *)((int)piRam201122c4 + 0x13);
    iVar2 = FUN_0ca4fa14(0);
    (**(code **)(piRam201122c4[3] + 0x164))
              (piRam201122c4[3],iVar2 - piRam201122c4[0x24],2 - uVar5 & 0xff);
    if ((char)piRam201122c4[4] == '\0') {
      FUN_0c77d788(0x31 - uVar5);
    }
    else {
      uVar3 = 0x2cbf83b4;
      if (uVar5 != 0) {
        uVar3 = 0x2cbc4d90;
      }
      FUN_0ca4ef40(6,0,0x2cca4518,0x2cc966e4,0x2cde76dc,uVar3);
      FUN_0c7e4a54(uVar5);
    }
    if (*piRam201122c4 != 0) {
      func_0x0c5966b0(*piRam201122c4,&UNK_0c7e5159);
    }
    piVar4 = piRam201122c4;
    if (piRam201122c4[6] != 0) {
      func_0x0c596ec8();
      piVar4 = piRam201122c4;
      piRam201122c4[6] = 0;
    }
    if (piVar4[7] != 0) {
      FUN_0c8a64dc();
      FUN_0c8a6348(piRam201122c4[7]);
      piVar4 = piRam201122c4;
      piRam201122c4[7] = 0;
    }
    FUN_0c7a5a70(piVar4[3]);
    if (piRam201122c4 != (int *)0x0) {
      func_0x0c596b38();
    }
    piRam201122c4 = (int *)0x0;
    if (cVar1 == '\0') {
      func_0x0c596e18(auStack_44,0,0x2c);
      uStack_40 = 0xf002f;
      (*pcRam200eae90)(auStack_44);
    }
  }
  return;
}


