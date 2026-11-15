//  @ 0xc435fd0  (thumb)

undefined4 FUN_0c435fd0(int param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  int iVar6;
  undefined4 *puVar7;
  int iVar8;
  
  iVar6 = param_1;
  iVar8 = iRam200ba3e8;
  func_0x0c06b0e8(6,0x2c76e132,0x2c6bf31a,0x2c76fc29,param_1,iRam200ba3e8);
  iVar2 = iRam200ba3f8;
  iVar1 = iRam200ba3f0;
  if (param_1 < iRam200ba3e8) {
    if (iRam200ba3f8 == 0) {
      func_0x0c06b0e8(3,0x2c76e17e,0x2c63f68f,0x2c76fc29,iVar6,iVar8);
      uVar3 = 0xfffffffe;
    }
    else {
      iVar6 = ((iRam200ba3e8 + -1) - param_1) - iRam200ba3f0;
      if (iVar6 < iRam200ba3f4) {
        puVar7 = (undefined4 *)(iRam200ba3f8 + iVar6 * 0x3c);
        uVar3 = puVar7[1];
        uVar4 = puVar7[2];
        uVar5 = puVar7[3];
        *param_2 = *puVar7;
        param_2[1] = uVar3;
        param_2[2] = uVar4;
        param_2[3] = uVar5;
        uVar3 = puVar7[5];
        uVar4 = puVar7[6];
        uVar5 = puVar7[7];
        param_2[4] = puVar7[4];
        param_2[5] = uVar3;
        param_2[6] = uVar4;
        param_2[7] = uVar5;
        uVar3 = puVar7[9];
        uVar4 = puVar7[10];
        uVar5 = puVar7[0xb];
        param_2[8] = puVar7[8];
        param_2[9] = uVar3;
        param_2[10] = uVar4;
        param_2[0xb] = uVar5;
        uVar3 = puVar7[0xd];
        uVar4 = puVar7[0xe];
        param_2[0xc] = puVar7[0xc];
        param_2[0xd] = uVar3;
        param_2[0xe] = uVar4;
        func_0x0c06b0e8(6,0x2c76e1c6,0x2c6bf31a,0x2c76fc29,iVar6,iVar1,puVar7[2],
                        (int)*(char *)((int)puVar7 + 0xd),*(undefined1 *)(puVar7 + 3),puVar7[1],
                        *(undefined1 *)((int)puVar7 + 3),*(uint *)(iVar2 + iVar6 * 0x3c) & 0xffffff)
        ;
        uVar3 = 0;
      }
      else {
        func_0x0c06b0e8(4,0x2c76e19f,0x2c63f68f,0x2c76fc29,iVar6,iRam200ba3f4);
        uVar3 = 0xfffffffd;
      }
    }
  }
  else {
    func_0x0c06b0e8(4,0x2c76e153,0x2c63f68f,0x2c76fc29,param_1,iRam200ba3e8);
    uVar3 = 0xffffffff;
  }
  return uVar3;
}


