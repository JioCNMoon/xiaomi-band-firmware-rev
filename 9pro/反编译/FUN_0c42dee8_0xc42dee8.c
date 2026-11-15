//  @ 0xc42dee8  (thumb)

int FUN_0c42dee8(undefined4 param_1)

{
  undefined4 *puVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined4 *puVar5;
  
  puVar1 = (undefined4 *)func_0x0c071140(0x18c);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)func_0x0c064120();
    *puVar1 = 0xc;
  }
  else {
    *puVar1 = 8;
    func_0x0c064c94(puVar1 + 2);
    func_0x0c45ba94(puVar1 + 6,0);
    puVar1[9] = puVar1 + 9;
    puVar1[10] = puVar1 + 9;
    puVar4 = puVar1 + 0xf;
    puVar1[0xb] = puVar1 + 0xb;
    puVar1[0xc] = puVar1 + 0xb;
    puVar1[0xf] = puVar4;
    puVar1[0x10] = puVar4;
    puVar1[0xd] = puVar1 + 0xd;
    puVar1[0xe] = puVar1 + 0xd;
    puVar1[0x11] = puVar1 + 0x11;
    puVar1[0x12] = puVar1 + 0x11;
    puVar5 = puVar1 + 0x13;
    do {
      *puVar5 = puVar1[0xf];
      puVar5[1] = puVar4;
      *(undefined4 **)(puVar1[0xf] + 4) = puVar5;
      puVar1[0xf] = puVar5;
      puVar5 = puVar5 + 10;
    } while (puVar1 + 99 != puVar5);
    puVar1[1] = puVar1[1] + 1;
    iVar2 = func_0x0c4719f0(*(undefined4 *)(iRam200b11d0 + 8),0x200adde0,param_1,iRam200b11d0,0,0,
                            puVar1,0,1);
    if (-1 < iVar2) {
      return iVar2;
    }
    func_0x0c069d9c(puVar1 + 2);
    func_0x0c0707a4(puVar1);
    piVar3 = (int *)func_0x0c064120();
    *piVar3 = -iVar2;
  }
  return -1;
}


