// FUN_0c39a790 @ 0xc39a790  (thumb)

void FUN_0c39a790(int param_1,int param_2,undefined4 param_3,char *param_4)

{
  char cVar1;
  int iVar2;
  uint uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  uint uStack_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined1 uStack_20;
  
  if (param_2 == 0x2cd46424) {
    FUN_0c130d20(6,0x2cb77730,0x2cb773ec,*param_4);
    cVar1 = *param_4;
    if (cVar1 == '\0') {
      *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_4 + 4);
      cRam2010af74 = '\0';
    }
    else if (cVar1 == '\x02') {
      if (cRam2010af74 == '\x01') {
        FUN_0c130d20(6,0x2cb7773c,0x2cb773ec);
      }
      else {
        uRam2010a734 = CONCAT31(uRam2010a734._1_3_,param_4[4]);
        FUN_0c130d20(6,0x2cb77750,0x2cb773ec);
        uStack_ec = 0;
        uStack_e8 = 0;
        uStack_e4 = 0;
        iVar2 = Write_Loopback_Mode(param_1,&uStack_ec);
        if (iVar2 < 0) {
          FUN_0c130d20(3,0x2cb77764,0x2cb773ec);
        }
        else {
          if (cRam2010a704 != '\0') {
            FUN_0c130d20(7,0x2cb77774,0x2cb773ec);
          }
          if (param_4[4] != '\0') {
            cRam2010af74 = cRam2010af74 + '\x01';
            func_0x0c4c8980(&uStack_e0,0,200);
            uStack_20 = 0x2d;
            uStack_d8 = CONCAT22(uStack_d8._2_2_,0x60b);
            uStack_e0 = CONCAT31(uStack_e0._1_3_,2);
            FUN_0c2297a0(*(undefined4 *)(param_1 + 0x20),&uStack_e0,uRam2cd11308);
            uRam2010a734 = 0;
            uRam2010a738 = 0;
            *(undefined1 *)(param_1 + 0xd) = 0;
            *(undefined4 *)(param_1 + 0x18) = 0;
            uRam2010a73c = 0;
            *(undefined4 *)(param_1 + 0x10) = 0;
            *(undefined2 *)(param_1 + 0x14) = 0;
            uRam2010af70 = 0;
            *(undefined2 *)(param_1 + 0xe) = 0x3c;
          }
        }
        if ((int)(uStack_ec << 0x1f) < 0) {
          FUN_0c688864(uStack_e4,uStack_ec & 0xfffffffe);
        }
      }
    }
    else if (cVar1 == '\x04') {
      if (cRam2010af74 == '\x01') {
        FUN_0c130d20(6,0x2cb77784,0x2cb773ec);
      }
      else {
        uStack_e0 = 0;
        uStack_dc = 0;
        uStack_d8 = 0;
        iVar2 = Write_Loopback_Mode(param_1,&uStack_e0);
        if (iVar2 < 0) {
          FUN_0c130d20(3,0x2cb77764,0x2cb773ec);
        }
        else if (cRam2010a704 != '\0') {
          FUN_0c130d20(6,0x2cb777a0,0x2cb773ec);
        }
        if ((int)(uStack_e0 << 0x1f) < 0) {
          FUN_0c688864(uStack_d8,uStack_e0 & 0xfffffffe);
        }
      }
    }
  }
  else if ((param_2 == 0x2cd4643c) && (*param_4 == '\x01')) {
    FUN_0c130d20(6,0x2cb777bc,0x2cb773ec,param_4[8]);
    uRam2010af70 = *(undefined4 *)(param_4 + 0xc);
    uRam2010a734._1_3_ = (undefined3)*(undefined4 *)(param_4 + 0x10);
    uRam2010a738._1_3_ = (undefined3)*(undefined4 *)(param_4 + 0x14);
    uRam2010a738 = CONCAT31(uRam2010a738._1_3_,(char)((uint)*(undefined4 *)(param_4 + 0x10) >> 0x18)
                           );
    uRam2010a73c = (undefined1)((uint)*(undefined4 *)(param_4 + 0x14) >> 0x18);
  }
  return;
}


