// LE_Test_End @ 0xc39cf24  (FUN_0c3a2658)

void LE_Test_End(int param_1,int param_2,undefined4 param_3,int *param_4)

{
  char cVar1;
  byte bVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  if ((param_2 == 0x2cdc3088) && ((char)*param_4 == '\0')) {
    *(byte *)(param_1 + 0xe) = (byte)(((uint)*(byte *)(param_4 + 1) << 0x1e) >> 0x1f);
    func_0x0c130d20(6,0x2cb780bc,0x2cb77e40);
  }
  else if (param_2 == 0x2cd4643c) {
    uVar5 = (uint)*(byte *)(param_1 + 0x15);
    uVar6 = (uint)*(byte *)(param_1 + 0x16);
    uVar4 = (uint)bRam2010a15b;
    func_0x0c130d20(6,0x2cb780cc,0x2cb77e40,cRam2010a1cc,uVar4,uVar6,uVar5);
    if (((cRam2010a1cc != '\0') && (bRam2010a15b != 0)) &&
       ((*(char *)(param_1 + 0x16) == '\0' || (*(char *)(param_1 + 0x15) == '\0')))) {
      *(undefined2 *)(param_1 + 0x15) = 0x101;
      store_demo(param_1,0x2cd46464,0,0,0);
      uVar4 = 0;
      store_demo(param_1,0x2cd463f4,0,0,0);
      func_0x0c130d20(6,0x2cb77e78,0x2cb77e40);
    }
    cVar1 = (char)*param_4;
    if (cVar1 == '\0') {
      func_0x0c130d20(6,0x2cb780f4,0x2cb77e40,0,uVar4,uVar6,uVar5);
      *(undefined1 *)(param_1 + 0x14) = 1;
      iRam2010a7a4 = param_4[2];
    }
    else if (cVar1 == '\x01') {
      *(undefined1 *)(param_1 + 0x18) = 1;
      iRam2010a7ac = param_4[4];
      bVar2 = *(byte *)(param_4 + 0xe);
      iRam2010a7b4 = (uint)*(ushort *)(param_4 + 7) * 0x3c;
      iRam2010a7ba = (uint)*(ushort *)(param_4 + 0xc) * 0x3c;
      uRam2010a7b8 = (ushort)bVar2;
      iRam2010a7b0 = param_4[5];
      iRam2010a7c0 = param_4[3];
      iRam2010a7a8 = param_4[8];
      cRam2010a7c4 = *(char *)((int)param_4 + 0x1e);
      iRam2010a7cd = param_4[10];
      iRam2010a7c5 = (uint)*(ushort *)((int)param_4 + 0x1a) * 0x3c;
      iRam2010a7c9 = param_4[8];
      func_0x0c130d20(6,0x2cb78104,0x2cb77e40,iRam2010a7c5,iRam2010a7c9,iRam2010a7cd,iRam2010a7b4,
                      cRam2010a7c4,bVar2,bVar2);
    }
    else if (cVar1 == '\x02') {
      func_0x0c130d20(6,0x2cb72f14,0x2cb77e40,2,uVar4,uVar6,uVar5);
      iRam2010a7a4 = 0;
      func_0x0c4c8980(0x2010a7a8,0,0x29);
      *(undefined1 *)(param_1 + 0xd) = 0;
      *(undefined1 *)(param_1 + 0x14) = 0;
    }
  }
  else if (param_2 == 0x2cd46464) {
    if (((char)*param_4 == '\x15') && (*(char *)(param_1 + 0x18) != '\0')) {
      *(undefined1 *)(param_1 + 0x18) = 0;
      uRam2010a7be = func_0x0c39c6bc(1);
      iVar3 = func_0x0c39ca04(param_1);
      if (iVar3 < 0) {
        func_0x0c130d20(3,0x2cb7813c,0x2cb77e40);
      }
    }
  }
  else if (param_2 == 0x2cd463f4) {
    if (*param_4 == 0 && param_4[1] == 0) {
      func_0x0c130d20(4,0x2cb7814c,0x2cb77e40);
    }
    else if (((*(char *)(param_1 + 0x16) != '\0') && (*(char *)(param_1 + 0x15) != '\0')) &&
            (*(char *)(param_1 + 0x17) != '\0')) {
      LE_Transmitter_Test_v1(param_1,param_4);
    }
  }
  return;
}


