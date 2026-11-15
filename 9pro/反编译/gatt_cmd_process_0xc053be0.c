// gatt_cmd_process @ 0xc053be0  (thumb)

char gatt_cmd_process(int param_1,int param_2)

{
  char cVar1;
  ushort uVar2;
  int iVar3;
  uint uVar4;
  
  iVar3 = FUN_0c04b734();
  if (((iRam200b419c != 0) && (iRam200b48a0 != 0)) && (999 < (uint)(iVar3 - iRam200b48a0))) {
    FUN_0c04b778();
    iRam200b419c = 0;
    func_0x0c06b0e8(6,0x2c5dc635);
    func_0x0c06b0e8(6,0x2c5dc64b,iRam200b4870,iRam200b4868);
    func_0x0c06b0e8(6,0x2c5dc66c,iRam200b486c,iRam200b4864,iRam200b485c);
    func_0x0c06b0e8(6,0x2c5dc69c,uRam200b4890);
  }
  cVar1 = cRam200b45e8;
  if ((param_1 == 0) || (cRam200b45e8 == '\0')) {
    func_0x0c06b0e8(6,0x2c5dc6ab,param_1,cRam200b45e8);
  }
  else {
    uVar4 = (*(ushort *)(param_1 + 2) & 0xff) << 8 | (uint)(*(ushort *)(param_1 + 2) >> 8);
    if ((uVar4 == 0x1380) || (uVar4 == 0x1360)) {
      if (iRam200b419c == 0) {
        iRam200b4870 = iRam200b419c;
        iRam200b4868 = iRam200b419c;
        iRam200b4860 = iRam200b419c;
        iRam200b486c = iRam200b419c;
        iRam200b4864 = iRam200b419c;
        iRam200b485c = iRam200b419c;
        iRam200b48a0 = iVar3;
        iRam200b419c = app_heartrate_service_register(0x2c5dc6c1,0x27,0x1b6);
        func_0x0c06b0e8(6,0x2c5dc6da);
        iVar3 = iRam200b41a8;
        if (iRam200b41a8 == 0) {
          func_0x0c064b8a(0x2c5dc1a1,0x5c4,0);
        }
        dots_sample(0,iVar3 + 0x28,&UNK_0c0d3e59);
      }
      if (iRam200b419c != 0) {
        if (uVar4 == 0x1360) {
          return cVar1;
        }
        uRam200b4874 = *(ushort *)(param_1 + 0xc);
        uRam200b4890 = *(ushort *)(param_1 + 0xe);
        uRam200b4878 = (uint)*(ushort *)(param_1 + 4);
        iRam200b4870 = iRam200b4870 + 1;
        iRam200b486c = iRam200b486c + param_2;
        if (*(char *)(param_1 + 6) == '\x01') {
          iRam200b4868 = iRam200b4868 + 1;
          iRam200b4864 = iRam200b4864 + param_2;
          iVar3 = FUN_0c04b5dc(iRam200b419c,param_1,param_2);
          if (param_2 != iVar3) {
            func_0x0c06b0e8(6,0x2c5dc6e7,iVar3);
          }
          if (uRam200b4874 + uRam200b4878 < uRam200b4890 + 0xc) {
            return cVar1;
          }
          FUN_0c04b778(iRam200b419c);
          uVar2 = uRam200b4890;
          iRam200b419c = 0;
          iVar3 = FUN_0c04b734();
          func_0x0c06b0e8(6,0x2c5dc6ff,uVar2,iVar3 - iRam200b48a0,0x2c5dc6c1);
          func_0x0c06b0e8(6,0x2c5dc71a,iRam200b4870,iRam200b4868);
          FUN_0c04b53c(&UNK_0c0d3be1);
          iRam200b48a0 = 0;
          return cVar1;
        }
        iRam200b485c = iRam200b485c + param_2;
        iRam200b4860 = iRam200b4860 + 1;
        return cVar1;
      }
      func_0x0c460ac4(1,1,0x2c5dbb99,0x2c5dcd99,0x15e);
    }
  }
  return '\0';
}


