// on_client_rssi_read_callback @ 0xc213c08  (thumb)

int on_client_rssi_read_callback(undefined4 param_1,int param_2,short *param_3)

{
  short sVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  
  func_0x0c06b0e8(6,0x2c692efa,0x2c69902c,0x2c6994fd,param_2);
  if (param_3 == (short *)0x0) {
    func_0x0c06b0e8(3,0x2c63b1de,0x2c695608,0x2c6994fd,0x2c67de8d);
    iVar3 = 0;
  }
  else {
    func_0x0c1bc880(param_1);
    iVar8 = (int)*param_3;
    iVar3 = func_0x0c1bef90(0x2c699900,param_1);
    func_0x0c1be908();
    iVar4 = func_0x0c209d38(iVar8);
    if (param_2 < iVar4) {
      puVar5 = (undefined4 *)func_0x0c209934(iVar8,param_2);
      if (puVar5 != (undefined4 *)0x0) {
        func_0x0c06b0e8(6,0x2c6988bc,0x2c69902c,0x2c6994fd,param_2,iVar8,iVar4,
                        *(undefined1 *)(puVar5 + 5),puVar5[3],puVar5[4],puVar5[6],*puVar5,puVar5[2],
                        puVar5[1]);
        func_0x0c20f678(iVar3);
        sVar1 = *param_3;
        uVar6 = func_0x0c1debbc(iVar3);
        cVar2 = cRam200c9008;
        *(undefined4 *)(iVar3 + 0x28) = uVar6;
        if ((cVar2 == '\0') || (cVar2 == '\x1d')) {
          uVar7 = 0x200c90c0;
        }
        else {
          uVar7 = 0x200c90b8;
        }
        func_0x0c2eee14(uVar6,uVar7,0xff,0);
        func_0x0c1e44d8(*(undefined4 *)(iVar3 + 0x28),0);
        func_0x0c1baf58(*(undefined4 *)(iVar3 + 0x28),0x128,0x27d1);
        func_0x0c1bafe2(*(undefined4 *)(iVar3 + 0x28),1,0x10);
        func_0x0c2134b0(iVar3,puVar5,(int)sVar1);
        uVar6 = func_0x0c1debbc(iVar3);
        *(undefined4 *)(iVar3 + 0x2c) = uVar6;
        func_0x0c1e44d8(uVar6,0);
        func_0x0c1baf58(uVar6,0x128,0x27d1);
        func_0x0c2eee14(uVar6,0x200c90a8,0xff,0);
        func_0x0c1c303a(uVar6,0xffffffff,0);
        func_0x0c1bc8b8(uVar6,*(undefined4 *)(iVar3 + 0x28),0xd,0,8);
        get_local_address(iVar3,puVar5);
        func_0x0c1ffce4(iVar3,puVar5);
        func_0x0c20f678(iVar3);
        func_0x0c1bba44(iVar3,2);
        func_0x0c1bbaba(iVar3,0x10);
        func_0x0c1c1158(iVar3,&UNK_0c28e88d,7,puVar5);
      }
    }
    else if (param_2 == iVar4) {
      func_0x0c06b0e8(4,0x2c698936,0x2c69902c,0x2c6994fd,param_2,param_2);
      func_0x0c06b0e8(6,0x2c692f36,0x2c69902c,0x2c699446);
      func_0x0c2f3a00(iVar3);
      func_0x0c1bbaba(iVar3,0x10);
      func_0x0c1baf58(iVar3,0x148,0x27d1);
    }
    else {
      func_0x0c06b0e8(4,0x2c692f52,0x2c69902c,0x2c6994fd,iVar8,iVar4);
      FUN_0c213b1c(uRam200ca93c,0);
    }
  }
  return iVar3;
}


