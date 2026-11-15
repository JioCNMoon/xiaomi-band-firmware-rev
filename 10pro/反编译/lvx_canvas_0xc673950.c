// lvx_canvas @ 0xc673950  (FUN_0c3a2658)

undefined4 lvx_canvas(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  undefined2 uVar7;
  
  cVar1 = cRam2012884a;
  if (cRam20128848 == '\x01') {
    bVar6 = bRam20128886 & 1;
    if ((bRam20128886 & 1) == 0) {
      iVar4 = func_0x0c660800(0x19);
      if (iVar4 != 0) {
        *(undefined4 *)(iVar4 + 0xc) = 0x4a400;
        *(undefined2 *)(iVar4 + 4) = 4;
        bVar6 = bRam2cd50294;
        uVar3 = uRam2cd50290;
        uVar2 = uRam2cd50288;
        if (cVar1 == '\x10') {
          uVar7 = 0xc;
          uVar5 = 0x2cd5028c;
          *(undefined4 *)(iVar4 + 0x10) = uRam2cd50284;
          *(undefined4 *)(iVar4 + 0x14) = uVar2;
        }
        else {
          if (cVar1 != ' ') {
            return 3;
          }
          uVar7 = 0xd;
          uVar5 = (uint)bRam2cd50294;
          *(undefined4 *)(iVar4 + 0x10) = uRam2cd5028c;
          *(undefined4 *)(iVar4 + 0x14) = uVar3;
          *(byte *)(iVar4 + 0x18) = bVar6;
        }
        *(undefined2 *)(iVar4 + 2) = uVar7;
        iVar4 = func_0x0c66ced4(uRam20128a14,iVar4,uVar5);
        if (iVar4 == 0) {
          func_0x0c66e924(0x2012884c,0x6b,100);
          cRam20128848 = 2;
          bRam20128849 = 0;
          return 0;
        }
      }
    }
    else {
      iVar4 = func_0x0c673044(0xe103);
      if (iVar4 != 0) {
        bRam20128849 = bVar6;
        cRam20128848 = 2;
        return 0;
      }
    }
  }
  return 3;
}


