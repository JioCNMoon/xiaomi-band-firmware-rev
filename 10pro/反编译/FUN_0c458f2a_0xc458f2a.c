// FUN_0c458f2a @ 0xc458f2a  (thumb)

void FUN_0c458f2a(int param_1,int param_2,int param_3)

{
  char cVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  byte *pbVar11;
  char *pcVar12;
  char acStack_50 [4];
  undefined2 uStack_4c;
  undefined1 uStack_4a;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 auStack_40 [7];
  
  if (param_2 != 0) {
    if (cRam20110314 == '\0') {
      FUN_0c223994(uRam20125700,0x20110320);
      cRam20110314 = '\x01';
    }
    if (param_3 != 0) {
      iRam20110318 = param_3;
    }
    uVar2 = FUN_0c125c38(0x2cb9a284);
    uVar2 = FUN_0c9a7260(param_2,uVar2,1,&UNK_0c518dcd,0);
    iVar3 = FUN_0c454360();
    uStack_4c = (undefined2)uRam2cd20490;
    acStack_50[0] = iVar3 == 0;
    acStack_50[1] = iVar3 == 2;
    acStack_50[2] = iVar3 == 1;
    uStack_4a = (undefined1)((uint)uRam2cd20490 >> 0x10);
    auStack_40[0] = uRam2cd20478;
    auStack_40[1] = uRam2cd2047c;
    auStack_40[2] = uRam2cd20480;
    auStack_40[3] = uRam2cd20484;
    auStack_40[4] = uRam2cd20488;
    auStack_40[5] = uRam2cd2048c;
    uVar4 = func_0x0c4c81e0(param_2,0);
    func_0x0c4c7eb8();
    func_0x0c4c8628(uVar4,0x20000064,0x200007d1);
    func_0x0c4c8248(uVar4,0,0);
    func_0x0c4c8ff0(uVar4,0,0);
    func_0x0c4c7b20(uVar4,4);
    func_0x0c4c93b0(uVar4,2,2);
    puVar9 = auStack_40;
    puVar10 = (undefined4 *)0x2cd2046c;
    pbVar11 = (byte *)&uStack_4c;
    pcVar12 = acStack_50;
    do {
      uVar8 = *puVar9;
      uVar7 = puVar9[1];
      uVar5 = FUN_0c125c38(*puVar10);
      iVar3 = func_0x0c4c81e0(uVar4,0);
      func_0x0c4c7eb8();
      func_0x0c4c8628(iVar3,0x70,0xb1);
      func_0x0c4c8960(iVar3,0x100000);
      uVar6 = func_0x0c4c81e0(iVar3,0);
      func_0x0c4c7eb8();
      func_0x0c4c8628(uVar6,0x20000064,0x80);
      func_0x0c4c8720(uVar6,uVar7,0);
      func_0x0c4c8720(uVar6,uVar8,1);
      func_0x0c4c9188(uVar6,2,0);
      func_0x0c4c8960(uVar6,2);
      func_0x0c4c83f0(uVar6,&UNK_0c518e61,4,iVar3);
      uVar6 = func_0x0c4c8f30(iVar3);
      func_0x0c4c9490(uVar6,uVar5);
      FUN_0c3ff898(uVar6,0x2010cef8,0xff,0);
      func_0x0c4c8bf8(uVar6,3);
      func_0x0c4c8830(uVar6,2,0);
      uStack_48 = CONCAT13(uStack_48._3_1_,0xffffff);
      func_0x0c4c8a70(uVar6,uStack_48,0);
      uStack_44 = CONCAT13(uStack_44._3_1_,0xd84ff);
      func_0x0c4c8a70(uVar6,uStack_44,1);
      func_0x0c4c8420(uVar6,0x70);
      func_0x0c4c9188(uVar6,5,0);
      *(uint *)(iVar3 + 0x18) = (uint)*pbVar11;
      cVar1 = *pcVar12;
      uVar5 = func_0x0c4c86e0(iVar3,0);
      uVar6 = func_0x0c4c86e0(iVar3,1);
      if (cVar1 == '\0') {
        func_0x0c4c8518(uVar5,1);
        func_0x0c4c8518(uVar6,1);
      }
      else {
        func_0x0c4c9288();
        func_0x0c4c9288(uVar6,1);
      }
      puVar9 = puVar9 + 2;
      puVar10 = puVar10 + 1;
      pbVar11 = pbVar11 + 1;
      pcVar12 = pcVar12 + 1;
    } while (puVar9 != auStack_40 + 6);
    func_0x0c4c9188(uVar4,9,0);
    uRam2011030c = 0x2cb9a284;
    uRam20110308 = uVar2;
    uRam20110310 = uVar4;
    *(undefined4 *)(param_1 + 0x3c) = 0x20110308;
  }
  return;
}


