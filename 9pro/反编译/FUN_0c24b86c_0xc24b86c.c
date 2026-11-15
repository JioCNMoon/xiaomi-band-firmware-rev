//  @ 0xc24b86c  (thumb)

void FUN_0c24b86c(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  int *piVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  undefined1 auStack_24 [8];
  
  if (param_2 == 0) {
    func_0x0c06b0e8(3,0x2c6ac8c7,0x2c6bf31a,0x2c6ad7a7);
  }
  else {
    func_0x0c06b0e8(6,0x2c6aca6f,0x2c6bf31a,0x2c6ad7a7);
    uVar1 = func_0x0c1c073c(param_2,0);
    uVar1 = func_0x0c258796(param_2,uVar1);
    if (param_3 == 0) {
      uVar2 = func_0x0c3beedc();
      uVar4 = func_0x0c2f3b20(0x200ca508);
      func_0x0c3c8384(uVar2,uVar4,0x2c7af0ac,uRam200cc6a8);
      func_0x0c3c82c8(uVar2,0,0xff4788ff);
      uVar4 = func_0x0c2f3b20(0x200ca500);
      func_0x0c3c8384(uVar2,uVar4,0x2c64bb12,0x2c63643d);
      func_0x0c3c82c8(uVar2,1,0xff4788ff);
      func_0x0c1bafe2(uVar2,2,0,0x4f);
      uRam200cc6c0 = uVar2;
      uVar2 = func_0x0c1debbc(uVar1);
      func_0x0c1baf58(uVar2,0x144,0x27d1);
      uVar4 = func_0x0c2f3b20(0x200c9c9c);
      func_0x0c1c305a(uVar2,uVar4,0);
      func_0x0c1c303a(uVar2,0xffffffff,0);
      func_0x0c1c308a(uVar2,2,0);
      uVar4 = func_0x0c0645e0(0x2c6acada);
      func_0x0c1e3e08(uVar2,uVar4);
      func_0x0c1bafe2(uVar2,2,0,0xb9);
      uVar2 = func_0x0c1bef90(0x2c683310,uVar1);
      func_0x0c1be908();
      uRam200cc6c8 = uVar2;
      func_0x0c1baf58(uVar2,0x144,0xc);
      func_0x0c1bafe2(uVar2,2,0,0xee);
      func_0x0c1dbc78(uVar2,0,100);
      func_0x0c1dbc38(uVar2,uRam200cc6a8,0);
      func_0x0c1c2f3a(uVar2,0xff4788ff,0);
      func_0x0c1c2f4a(uVar2,0x4c,0);
      func_0x0c1c309a(uVar2,100,0);
      func_0x0c1c2f3a(uVar2,0xff4788ff,0x20000);
      func_0x0c1c2f4a(uVar2,0xff,0x20000);
      func_0x0c1c309a(uVar2,100,0x20000);
      uVar1 = func_0x0c1debbc(uVar1);
      func_0x0c1baf58(uVar1,0x144,0x27d1);
      uVar2 = func_0x0c2f3b20(0x200ca520);
      func_0x0c1c305a(uVar1,uVar2,0);
      func_0x0c1c303a(uVar1,0xff999999,0);
      func_0x0c1c308a(uVar1,2,0);
      uVar2 = func_0x0c0645e0(0x2c6acafd);
      func_0x0c1e3e08(uVar1,uVar2);
      func_0x0c1bafe2(uVar1,2,0,0x122);
      if (iRam200cc54c == 0) {
        iRam200cc54c = func_0x0c3dbca6(0x2c64afbc,&UNK_0c2cb6a5);
      }
      if (iRam200cc6a0 == 0) {
        iRam200cc6a0 = func_0x0c3dbca6(0x2c676410,&UNK_0c2cb7c1);
      }
      if (cRam200cc92b == '\0') {
        func_0x0c09993c(uRam200c8d8c,0x200cc6d0);
        cRam200cc92b = '\x01';
      }
      if (cRam200ccaf4 == '\0') {
        func_0x0c09993c(uRam200c8d8c,0x200cc728);
        cRam200ccaf4 = '\x01';
      }
      uVar6 = (uint)bRam200cc784;
      if ((uVar6 == 0) && (iVar5 = func_0x0c44f5cc(0x2c676400), -1 < iVar5)) {
        auStack_24[0] = 1;
        func_0x0c08345c(0x2c676400,iVar5,auStack_24);
        func_0x0c083436(iVar5);
        bRam200cc784 = 1;
        uRam200cc6a8 = uVar6;
        if (-1 < iRam200cc6fc << 0x1d) {
          func_0x0c094de8(uRam200c8d8c);
          func_0x0c099a74(0x200cc6d0,&UNK_0c2cb641,1000,0,1000,0);
        }
        if (-1 < iRam200cc754 << 0x1d) {
          func_0x0c094de8(uRam200c8d8c);
          func_0x0c099a74(0x200cc728,&UNK_0c2c85e5,15000,0,0,0);
        }
      }
      func_0x0c3dcab4(0x2c6acb23,0,1);
    }
    else {
      uVar2 = func_0x0c0645e0(0x2c6aca9b);
      piVar3 = (int *)func_0x0c1c073c(uVar1,0xffffffff);
      if ((piVar3 == (int *)0x0) || (*piVar3 != 0x2c68dab8)) {
        func_0x0c06b0e8(6,0x2c6ac903,0x2c6bf31a,0x2c6adc86);
        uVar2 = func_0x0c4340b0(uVar1,uVar2,1,0);
        func_0x0c1f01a2(uVar2,0xffffffff);
      }
      else {
        func_0x0c1f01be(piVar3,uVar2);
      }
      uVar1 = func_0x0c1debbc(uVar1);
      func_0x0c1baf58(uVar1,0x144,0x27d1);
      uVar2 = func_0x0c2f3b20(0x200c90b8);
      func_0x0c1c305a(uVar1,uVar2,0);
      func_0x0c1c303a(uVar1,0xffe5e5e5,0);
      func_0x0c1c308a(uVar1,1,0);
      uVar2 = func_0x0c0645e0(0x2c6acabb);
      func_0x0c1e3e08(uVar1,uVar2);
      func_0x0c1bafe2(uVar1,2,0,0x44);
    }
  }
  return;
}


