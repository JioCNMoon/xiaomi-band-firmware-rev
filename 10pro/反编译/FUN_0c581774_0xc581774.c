// FUN_0c581774 @ 0xc581774  (thumb)

void FUN_0c581774(undefined4 param_1,int param_2)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  char *pcVar5;
  int iVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  
  FUN_0c130d20(6,0x2cbdf670,0x2cb8629c,0x2cd3b23c);
  if (param_2 != 0) {
    puRam2011d654 = (undefined4 *)func_0x0c4c7a40(0x14);
    if (puRam2011d654 == (undefined4 *)0x0) {
      FUN_0c130d20(3,0x2cb9997c,0x2cbdf69c,0x2cd3b23c);
      return;
    }
    func_0x0c4c9520(puRam2011d654,0,0x14);
    uVar3 = FUN_0c125c38(0x2cbde9b0);
    puVar1 = puRam2011d654;
    uVar3 = FUN_0c40a6c4(param_2,uVar3,1,0,0);
    puVar2 = puRam2011d654;
    *puVar1 = uVar3;
    FUN_0c40a9c8(*puVar2);
    uVar3 = FUN_0c9a7244(param_2);
    func_0x0c4c89c0(uVar3,0,0);
    func_0x0c4c7c60(uVar3,0,0);
    func_0x0c4c80a0(uVar3,0,0);
    func_0x0c4c93c0(uVar3,0,0);
    func_0x0c4c83f8(uVar3,0,0);
    func_0x0c4c8770(uVar3,0,0);
    func_0x0c4c8628(uVar3,0x150,0x1a8);
    func_0x0c4c9188(uVar3,2,0,0x38);
    func_0x0c4c93c0(uVar3,0x20,0);
    puVar1 = puRam2011d654;
    uVar4 = FUN_0c408514(uVar3);
    puVar1[3] = uVar4;
    puVar1 = puRam2011d654;
    uVar4 = FUN_0c408514(uVar3);
    puVar1[1] = uVar4;
    puVar1 = puRam2011d654;
    uVar4 = FUN_0c408514(uVar3);
    puVar1[2] = uVar4;
    pcVar5 = (char *)FUN_0c57a6ac();
    iVar6 = FUN_0c31ae94(0x2cb87660,0);
    FUN_0c130d20(6,0x2cbdf58c,0x2cbdf574,0x2cd3b208,*pcVar5);
    FUN_0c130d20(6,0x2cbdf5a4,0x2cbdf574,0x2cd3b208,pcVar5[1]);
    FUN_0c130d20(6,0x2cbdf6b0,0x2cbdf574,0x2cd3b208,pcVar5[0x9f]);
    iVar11 = iVar6;
    if (iVar6 != 0) {
      iVar11 = 1;
    }
    FUN_0c130d20(6,0x2cbdf5cc,0x2cbdf574,0x2cd3b208,iVar11);
    if (*pcVar5 == '\x02') {
      uVar4 = 0x2cbdf5e8;
    }
    else {
      uVar4 = 0x2cbdf5f8;
    }
    uVar4 = FUN_0c125c38(uVar4);
    if (pcVar5[1] == '\x02') {
      uVar7 = 0x2cbdf5e8;
    }
    else {
      uVar7 = 0x2cbdf5f8;
    }
    uVar7 = FUN_0c125c38(uVar7);
    if (iVar6 == 0) {
      uVar8 = FUN_0c125c38(0x2cbdf5e8);
    }
    else {
      uVar8 = FUN_0c125c38(0x2cbdf5f8);
    }
    uVar10 = puRam2011d654[3];
    uVar9 = FUN_0c125c38(0x2cbdf348);
    FUN_0c408560(uVar10,0,uVar9,uVar8,0,0,0);
    uVar9 = puRam2011d654[1];
    uVar8 = FUN_0c125c38(0x2cbdf2dc);
    FUN_0c408560(uVar9,0,uVar8,uVar4,0,0,0);
    uVar8 = puRam2011d654[2];
    uVar4 = FUN_0c125c38(0x2cbdf30c);
    FUN_0c408560(uVar8,0,uVar4,uVar7,0,0,0);
    func_0x0c4c83f0(puRam2011d654[3],&UNK_0c641739,7,3);
    func_0x0c4c83f0(puRam2011d654[1],&UNK_0c641739,7,0);
    func_0x0c4c83f0(puRam2011d654[2],&UNK_0c641739,7,1);
    func_0x0c4c9188(puRam2011d654[3],2,0,4);
    FUN_0c408ce0(puRam2011d654[3],0);
    func_0x0c4c8ef0(puRam2011d654[1],puRam2011d654[3],0xe,0,8);
    FUN_0c408ce0(puRam2011d654[1],0);
    func_0x0c4c8ef0(puRam2011d654[2],puRam2011d654[1],0xe,0,8);
    FUN_0c408ce0(puRam2011d654[2],0);
    puVar1 = puRam2011d654;
    uVar3 = FUN_0c408514(uVar3);
    puVar1[4] = uVar3;
    FUN_0c130d20(6,0x2cbdf608,0x2cbdf574,0x2cd3b208,pcVar5[0xa0]);
    if (pcVar5[0xa0] == '\x02') {
      uVar3 = 0x2cbdf5e8;
    }
    else {
      uVar3 = 0x2cbdf5f8;
    }
    uVar3 = FUN_0c125c38(uVar3);
    uVar7 = puRam2011d654[4];
    uVar4 = FUN_0c125c38(0x2cbdde70);
    FUN_0c408560(uVar7,0,uVar4,uVar3,0,0,0);
    func_0x0c4c83f0(puRam2011d654[4],&UNK_0c641739,7,4);
    func_0x0c4c8ef0(puRam2011d654[4],puRam2011d654[2],0xe,0,8);
    FUN_0c408ce0(puRam2011d654[4],0);
    if (iRam2011d650 == 0) {
      iRam2011d650 = FUN_0c981450(0xc0003,&UNK_0c641669,0);
    }
  }
  return;
}


