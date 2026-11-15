// btm_set_page_scan_parameters @ 0xc20bb10  (thumb)

void btm_set_page_scan_parameters(int param_1,short *param_2,undefined4 param_3)

{
  short sVar1;
  undefined4 uVar2;
  int iVar3;
  short sVar4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined1 auStack_84 [16];
  int iStack_74;
  int iStack_70;
  undefined4 uStack_58;
  undefined1 auStack_54 [60];
  
  if (param_1 == 0) {
    uVar2 = 0x2c77eb99;
  }
  else if (param_2 == (short *)0x0) {
    uVar2 = 0x2c6d12c4;
  }
  else if (iRam200ca968 == 0) {
    uVar2 = 0x2c69545e;
  }
  else if (*(int *)(iRam200ca968 + 8) == 0) {
    uVar2 = 0x2c695464;
  }
  else if (*(int *)(iRam200ca968 + 0x14) == 0) {
    uVar2 = 0x2c695d0b;
  }
  else {
    if (*(int *)(iRam200ca968 + 0x10) != 0) {
      sRam200ca78a = *(short *)(*(int *)(iRam200ca968 + 8) + 0x50);
      func_0x0c06b0e8(6,0x2c695d30,0x2c69902c,0x2c696d71,(int)sRam200ca78a,param_3,(int)sRam200ca8ba
                     );
      iVar3 = (int)*param_2;
      if (0x2c4 < iVar3) {
        iVar3 = (int)(short)(*param_2 + -0x2d0);
      }
      sVar4 = (short)(iVar3 / 0xc);
      sVar1 = (short)iVar3 + sVar4 * -0xc;
      iVar3 = (int)sVar1;
      if (iVar3 == 0) {
        iVar3 = 0xc;
        sVar4 = sVar4 + 2000;
      }
      else if (iVar3 < 0) {
        sVar4 = sVar4 + 2000;
        iVar3 = (int)(short)(sVar1 + 0xc);
      }
      else {
        sVar4 = sVar4 + 0x7d1;
      }
      uStack_58 = 0;
      func_0x0c4349c0(auStack_54,0,0x3c);
      uVar2 = func_0x0c0645e0(0x2c6950f4);
      func_0x0c068350(&uStack_58,0x40,uVar2,(int)sVar4,iVar3);
      vibrate_custom_timer_cb(*(undefined4 *)(iRam200ca968 + 0x14),&uStack_58);
      func_0x0c03b094(0,&uStack_98);
      uStack_a0 = uStack_98;
      uStack_9c = uStack_94;
      func_0x0c0712d4(&uStack_a0,auStack_84);
      if ((iVar3 == iStack_74 + 1) && ((int)sVar4 == iStack_70 + 0x76c)) {
        func_0x0c1bba44();
        return;
      }
      func_0x0c1bbaba(*(undefined4 *)(iRam200ca968 + 0x10),1);
      return;
    }
    uVar2 = 0x2c695d1d;
  }
  func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c696d71,uVar2);
  return;
}


