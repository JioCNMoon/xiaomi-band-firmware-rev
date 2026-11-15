//  @ 0xc232ef4  (thumb)

/* WARNING: Heritage AFTER dead removal. Example location: r0x200cbb64 : 0x0c232f58 */
/* WARNING: Restarted to delay deadcode elimination for space: ram */

void FUN_0c232ef4(void)

{
  char cVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  ushort uVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  char *pcVar11;
  undefined4 uStack_1d0;
  undefined1 auStack_1cc [124];
  undefined4 uStack_150;
  undefined1 auStack_14c [28];
  undefined1 uStack_130;
  uint uStack_12c;
  uint uStack_128;
  uint uStack_124;
  uint uStack_120;
  undefined4 *puStack_11c;
  undefined4 uStack_98;
  uint uStack_84;
  undefined1 auStack_60 [60];
  
  uVar8 = iRam200cb94c * (uint)uRam200a4226;
  iRam200cb94c = iRam200cb94c + 1;
  if (500 < uVar8) {
    iRam200cb94c = 0;
    uStack_150 = 0;
    func_0x0c4349c0(auStack_14c,0,0xfb);
    func_0x0c41d7c0(0x2c63ffdc,&uStack_150,0);
    iVar3 = func_0x0c065b16(&uStack_150);
    if (iVar3 != 0) {
      uRam200a420c = func_0x0c065b16(&uStack_150);
    }
  }
  cVar1 = cRam200a4214;
  iVar3 = iRam200a4210;
  if (uRam200a420c == uRam200cbb84) {
    uRam200cbb64 = uRam200cbb64 + 1;
  }
  else {
    uRam200cbb64 = 0;
  }
  if ((uRam200cbb64 < 16000 / uRam200a4226) && (iRam200a4210 != 0)) {
    iVar10 = 100;
    uRam200cbb84 = uRam200a420c;
    if (cRam200a4214 != '\0') {
      iVar10 = func_0x0c486984((int)((ulonglong)uRam200a420c * 100),
                               (int)((ulonglong)uRam200a420c * 100 >> 0x20),iRam200a4210,0);
    }
    uStack_1d0 = 0;
    func_0x0c4349c0(auStack_1cc,0,0x7c);
    cVar2 = bRam200cba74;
    bRam200cba74 = bRam200cba74 + 1;
    func_0x0c068350(&uStack_1d0,0x80,0x2c6a33b9,0x2c6a33a3,cVar2);
    uVar7 = uRam200a4228;
    if (uRam200a4228 <= bRam200cba74) {
      uVar7 = (ushort)bRam200a422a;
    }
    if (uRam200a4228 <= bRam200cba74) {
      bRam200cba74 = (byte)uVar7;
    }
    func_0x0c1dca2a(iRam200a4204,(int)(short)iVar10);
    func_0x0c433dc0(uRam200a41f4,0,0x2c7af0ac,iVar10);
    uVar5 = uRam200a41f8;
    if ((iVar10 != 0) && (cRam200cbb6c == '\0')) {
      cRam200cbb6c = '\x01';
      uVar4 = func_0x0c0645e0(0x2c6a33c7);
      func_0x0c1e3e08(uVar5,uVar4);
      func_0x0c1baf58(uRam200a41f8,0x12a,0x27d1);
      func_0x0c1e44d8(uRam200a41f8,0);
      func_0x0c1bbaba(iRam200a4204,1);
      func_0x0c1bba44(uRam200a4200,1);
      func_0x0c1bbaba(uRam200a41f4,1);
      func_0x0c1bc8b8(uRam200a41f8,iRam200a4204,0xe,0,0x18);
    }
    if (cVar1 == '\x01') {
      func_0x0c1dbae8(iRam200a4208);
      func_0x0c06b0e8(6,0x2c6a33d5,0x2c6b6236,0x2c6a42b9,uRam200cbb84,iVar3,iVar10);
    }
    else if (cVar1 == '\x02') {
      func_0x0c06b0e8(3,0x2c6a34bd,0x2c6b6236,0x2c6a42b9);
      func_0x0c1d8698(iRam200a4208);
      uRam200a422b = 1;
      bRam200cba74 = 1;
      iRam200a4208 = 0;
      uRam200cbb64 = 0;
      uRam200cbb84 = 0;
      iRam200cb94c = 0;
      iVar3 = iRam200a4204;
      if (iRam200a4204 != 0) {
        iVar3 = *(int *)(iRam200a4204 + 4);
      }
      FUN_0c22fce0(0);
      uVar5 = func_0x0c3bda64(iVar3);
      func_0x0c1baf58(uVar5,0x144,0x50);
      func_0x0c1c309a(uVar5,0x28,0);
      func_0x0c3bdaba(uVar5,0xff222222);
      func_0x0c1bba44(uVar5,2);
      func_0x0c1c1158(uVar5,&UNK_0c2b00e9,7,0);
      func_0x0c1bafe2(uVar5,2,0,0x18c);
      uVar5 = func_0x0c1debbc(uVar5);
      func_0x0c2eee14(uVar5,0x200ba28c,0xff,0);
      func_0x0c1efff6(uVar5);
      uVar4 = func_0x0c0645e0(0x2c6a18c3);
      func_0x0c1e3e08(uVar5,uVar4);
      func_0x0c1e44d8(uVar5,2);
    }
    else if (cVar1 == '\0') {
      FUN_0c22fce0(1);
      func_0x0c06b0e8(6,0x2c6a33fc,0x2c6b6236,0x2c6a42b9,uRam200cbb84,iVar3,iVar10);
      func_0x0c4349c0(&uStack_1d0,0,0x80);
      iVar3 = func_0x0c068300(&uStack_1d0,0x2c67ae22,0x2c640d0a);
      uVar8 = 0x10;
      pcVar11 = &cRam200a4214;
      do {
        pcVar11 = pcVar11 + 1;
        iVar10 = func_0x0c068300(auStack_1cc + iVar3 + -4,0x2c68e3f0,*pcVar11);
        uVar8 = uVar8 - 1 & 0xff;
        iVar3 = iVar3 + iVar10;
      } while (uVar8 != 0);
      func_0x0c06b0e8(6,0x2c6a3423,0x2c6b6236,0x2c6a498e,&uStack_1d0,0x2c7d0917);
      uVar5 = func_0x0c2fe248(0x2c6a3451,0x1b6);
      uStack_130 = 0x15;
      puStack_11c = &uStack_1d0;
      auStack_14c[0] = 6;
      uStack_98 = 0x2c7d0917;
      uStack_12c = uVar8;
      uStack_128 = uVar8;
      uStack_124 = uVar8;
      uStack_120 = uVar8;
      uStack_84 = uVar8;
      func_0x0c09cea0(auStack_60);
      uVar8 = uStack_124;
      if (uStack_124 != 0) {
        puVar6 = (undefined4 *)func_0x0c064120();
        uVar9 = *puVar6;
        puVar6 = (undefined4 *)func_0x0c064120();
        uVar4 = func_0x0c068494(*puVar6);
        func_0x0c06b0e8(6,0x2c6a345c,0x2c6b6236,0x2c6a498e,uVar9,&uStack_1d0,uVar4);
        puVar6 = (undefined4 *)func_0x0c064120();
        uVar9 = *puVar6;
        puVar6 = (undefined4 *)func_0x0c064120();
        uVar4 = func_0x0c068494(*puVar6);
        func_0x0c06b0e8(6,0x2c6a345c,0x2c6b6236,0x2c6a498e,uVar9,0x2c7d0917,uVar4);
      }
      func_0x0c06b0e8(6,0x2c6a3477,0x2c6b6236,0x2c6a498e,&uStack_1d0,0x2c7d0917,uVar8,uVar5);
      func_0x0c09986c(&uStack_150);
      func_0x0c1d8698(iRam200a4208);
      uRam200a422b = 1;
      bRam200cba74 = 1;
      uRam200cbb64 = 0;
      iRam200cb94c = 0;
      uRam200cbb84 = 0;
      func_0x0c3b466c(0x190003,0,0);
      iRam200a4208 = func_0x0c1da288(&UNK_0c2b012d,2000,0);
    }
    else {
      func_0x0c06b0e8(6,0x2c6a34d0,0x2c6b6236,0x2c6a42b9);
    }
  }
  else {
    if (iRam200a4208 != 0) {
      func_0x0c1d8698();
      iRam200a4208 = 0;
    }
    func_0x0c06b0e8(6,0x2c6a338b,0x2c6b6236,0x2c6a42b9,iRam200a4210);
    uRam200cbb64 = 0;
    iRam200cb94c = 0;
    bRam200cba74 = 0;
    uRam200cbb84 = 0;
    uRam200a422b = 1;
    iRam200a4208 = func_0x0c1da288(&UNK_0c2b0121,2000);
    func_0x0c1dbae8();
  }
  return;
}


