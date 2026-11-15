//  @ 0xc36eb78  (thumb)

void FUN_0c36eb78(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 extraout_r1;
  undefined4 extraout_r1_00;
  undefined4 uVar1;
  undefined4 extraout_r1_01;
  undefined4 extraout_r1_02;
  undefined4 extraout_r1_03;
  int iVar2;
  int iVar3;
  int unaff_r4;
  undefined8 *unaff_r7;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined4 uStack00000000;
  
  while( true ) {
    uStack00000000 = param_4;
    func_0x0c35e5e0(param_1,param_2,param_3,0x2cb);
    uVar4 = func_0x0c064b8a(0x2c73ebce,0x2cb,0);
    uVar1 = (undefined4)((ulonglong)uVar4 >> 0x20);
    iVar3 = (int)uVar4;
    if (*(int *)(iVar3 + 0x6c) == -1) {
      *(int *)(*(int *)(iVar3 + 0x68) + 0x28) = iVar3;
    }
    if ((*(int *)(iVar3 + 0xc) == 0) || (iVar2 = *(int *)(*(int *)(iVar3 + 0xc) + 0x20), iVar2 == 0)
       ) goto LAB_0c36eb8c;
    if (iVar3 != iVar2) break;
    param_3 = 0x2c73f03e;
    param_2 = 0x2c6aaf8d;
    param_1 = 3;
    param_4 = 0x2c73f0ba;
  }
  *(int *)(iVar3 + 0x20) = iVar2;
LAB_0c36eb8c:
  iVar3 = *(int *)(unaff_r4 + 0x9c);
  *(undefined1 *)(unaff_r4 + 0x44) = *(undefined1 *)(iVar3 + 0x1d4);
  if (*(undefined4 **)(iVar3 + 0x1cc) != (undefined4 *)0x0) {
    *(undefined4 *)(unaff_r4 + 0x74) = **(undefined4 **)(iVar3 + 0x1cc);
  }
  if (*(char *)(iVar3 + 0x1d4) != '\0') {
    uStack00000000 = 0x2c70b5e2;
    uVar4 = func_0x0c35ceb0(*(undefined4 *)(unaff_r4 + 0x34),uVar1,*(undefined4 *)(unaff_r4 + 0x68),
                            *(undefined4 *)(unaff_r4 + 0x6c));
    iVar3 = (int)((ulonglong)uVar4 >> 0x20);
    if (iVar3 == 3) {
      func_0x0c35e5e0(3,0x2c73f0de,0x2c73f03e,0x2d7);
    }
    else {
      uStack00000000 = 0x2c75a2b2;
      uVar5 = func_0x0c35ceb0(*(undefined4 *)(unaff_r4 + 0x34),iVar3,(int)uVar4,iVar3);
      iVar2 = (int)((ulonglong)uVar5 >> 0x20);
      if (iVar2 == 3) {
        func_0x0c35e5e0(2,0x2c73f118,0x2c73f03e,0x2db);
        uVar1 = extraout_r1_00;
      }
      else {
        *unaff_r7 = uVar5;
        func_0x0c363a54(unaff_r4 + 0x70,*(undefined4 *)(unaff_r4 + 0x34),(int)uVar5,iVar2);
        func_0x0c35baf8(*(undefined4 *)(unaff_r4 + 0x34),extraout_r1_01,*(undefined4 *)unaff_r7,
                        *(undefined4 *)((int)unaff_r7 + 4));
        uVar1 = extraout_r1_02;
      }
      func_0x0c35baf8(*(undefined4 *)(unaff_r4 + 0x34),uVar1,(int)uVar4,iVar3);
    }
    func_0x0c367b14(unaff_r4 + 0x70,*(undefined4 *)(unaff_r4 + 0x9c));
    uVar1 = extraout_r1;
  }
  uStack00000000 = 0x2c73f158;
  uVar4 = func_0x0c35ceb0(*(undefined4 *)(unaff_r4 + 0x34),uVar1,*(undefined4 *)(unaff_r4 + 0x68),
                          *(undefined4 *)(unaff_r4 + 0x6c));
  iVar3 = (int)((ulonglong)uVar4 >> 0x20);
  if (iVar3 == 3) {
    func_0x0c35e5e0(3,0x2c73f160,0x2c73f03e,0x2e8);
  }
  else {
    *(undefined8 *)(unaff_r4 + 0x48) = uVar4;
    uStack00000000 = 0x2c73f191;
    func_0x0c35c634(*(undefined4 *)(unaff_r4 + 0x34),iVar3,*(undefined4 *)(unaff_r4 + 0x68),
                    *(undefined4 *)(unaff_r4 + 0x6c));
    func_0x0c35c448(*(undefined4 *)(unaff_r4 + 0x34),&UNK_0c3f16b1,0x2c73f19d,1);
    uStack00000000 = 0x2c73f19d;
    func_0x0c35c634(*(undefined4 *)(unaff_r4 + 0x34),extraout_r1_03,*(undefined4 *)(unaff_r4 + 0x68)
                    ,*(undefined4 *)(unaff_r4 + 0x6c));
    if (*(char *)(unaff_r4 + 0x5c) == '\0') {
      FUN_0c36e0ac();
    }
  }
  return;
}


