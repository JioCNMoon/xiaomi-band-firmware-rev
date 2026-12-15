// FUN_0c9b054c @ 0xc9b054c  (thumb)

undefined4 FUN_0c9b054c(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  undefined2 uVar7;
  
  cVar1 = cRam2011f3b2;
  if (cRam2011f3b0 == '\x01') {
    bVar6 = bRam2011f3ee & 1;
    if ((bRam2011f3ee & 1) == 0) {
      iVar4 = FUN_0c99cb7c(0x19);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0xc) = 0x4a400;
        *(undefined2 *)(iVar4 + 4) = 4;
        bVar6 = bRam2ce12398;
        uVar3 = uRam2ce12394;
        uVar2 = uRam2ce1238c;
        if (cVar1 == '\x10') {
          uVar7 = 0xc;
          uVar5 = 0x2ce12390;
          *(undefined4 *)(iVar4 + 0x10) = uRam2ce12388;
          *(undefined4 *)(iVar4 + 0x14) = uVar2;
        }
        else {
          if (cVar1 != ' ') {
            return 3;
          }
          uVar7 = 0xd;
          uVar5 = (uint)bRam2ce12398;
          *(undefined4 *)(iVar4 + 0x10) = uRam2ce12390;
          *(undefined4 *)(iVar4 + 0x14) = uVar3;
          *(byte *)(iVar4 + 0x18) = bVar6;
        }
        *(undefined2 *)(iVar4 + 2) = uVar7;
        iVar4 = FUN_0c9a961c(uRam2011f57c,iVar4,uVar5);
        if (iVar4 == 0) {
          FUN_0c9ab118(0x2011f3b4,0x6b,100);
          cRam2011f3b0 = 2;
          bRam2011f3b1 = 0;
          return 0;
        }
      }
    }
    else {
      iVar4 = FUN_0c9af86c(0xe103);
      if (iVar4 != 0) {
        bRam2011f3b1 = bVar6;
        cRam2011f3b0 = 2;
        return 0;
      }
    }
  }
  return 3;
}


