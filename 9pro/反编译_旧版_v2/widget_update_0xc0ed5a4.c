// widget_update @ 0xc0ed5a4  (thumb)

void widget_update(undefined2 param_1,int param_2)

{
  int *piVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 *puVar5;
  undefined1 *puVar6;
  undefined4 uVar7;
  undefined1 *puVar8;
  undefined1 auStack_70 [16];
  undefined2 uStack_60;
  undefined4 uStack_5c;
  undefined1 auStack_48 [16];
  undefined2 uStack_38;
  undefined4 uStack_34;
  
  if (param_2 == 0) goto LAB_0c0ed60a;
  func_0x0c06b0e8(6,0x2c6435bc,0x2c7439c5,0x2c646843);
  if (cRam200badf1 != '\0') {
    return;
  }
  cRam200badf1 = '\x01';
  uRam200a0990 = 1;
  iRam200a0980 = func_0x0c2fe30c(0x2c5d9e9b,0x403);
  if (iRam200a0980 < 0) {
    piVar1 = (int *)func_0x0c064120();
    puVar8 = (undefined1 *)*piVar1;
    puVar6 = puVar8;
    func_0x0c06b0e8(3,0x2c6435dd,0x2c7439c5,0x2c64666e,puVar8);
LAB_0c0ed5f8:
    if (-1 < -(int)puVar8) goto LAB_0c0ed680;
    uVar7 = 0x2c643642;
  }
  else {
    puVar6 = auStack_48;
    func_0x0c4349c0(puVar6,0,0x28);
    uStack_34 = 0x81;
    func_0x0c0669c8(puVar6,0x2c624ff2,0x10);
    iVar2 = func_0x0c2fe1b4(iRam200a0980,0x728,puVar6);
    if (iVar2 < 0) {
      piVar1 = (int *)func_0x0c064120();
      puVar8 = (undefined1 *)*piVar1;
      puVar6 = puVar8;
      func_0x0c06b0e8(3,0x2c643603,0x2c7439c5,0x2c64666e,puVar8);
      func_0x0c2fdba4(iRam200a0980);
      goto LAB_0c0ed5f8;
    }
    func_0x0c0838b0(puVar6);
    func_0x0c06b0e8(6,0x2c643628,0x2c7439c5,0x2c64666e,puVar6);
LAB_0c0ed680:
    uRam200a097c = param_1;
    func_0x0c4349c0(auStack_70,0,0x28);
    iVar2 = func_0x0c2ff13c(2,2,0);
    if (iVar2 < 0) {
      puVar6 = (undefined1 *)-iVar2;
      func_0x0c06b0e8(3,0x2c64365a,0x2c7439c5,0x2c6465b5,puVar6);
LAB_0c0ed6ae:
      uStack_5c = 0xffffffff;
    }
    else {
      func_0x0c0669c8(auStack_70,0x2c624ff2,0x10);
      iVar3 = func_0x0c2ff13c(2,6,0);
      if (iVar3 < 0) {
LAB_0c0ed740:
        uStack_60 = 0;
      }
      else {
        func_0x0c0669c8(auStack_48,auStack_70,0x10);
        iVar4 = func_0x0c2fe1b4(iVar3,0x72b,auStack_48);
        if (iVar4 < 0) {
          func_0x0c2fdba4(iVar3);
          goto LAB_0c0ed740;
        }
        func_0x0c2fdba4(iVar3);
        uStack_60 = uStack_38;
      }
      iVar3 = func_0x0c2fe1b4(iVar2,0x709,auStack_70);
      if (iVar3 < 0) {
        piVar1 = (int *)func_0x0c064120();
        puVar6 = (undefined1 *)*piVar1;
        func_0x0c06b0e8(3,0x2c64367a,0x2c7439c5,0x2c6465b5,puVar6);
        func_0x0c2fdba4(iVar2);
        goto LAB_0c0ed6ae;
      }
      func_0x0c2fdba4(iVar2);
    }
    uRam200a0984 = uStack_5c;
    iRam200a098c = func_0x0c071170();
    iVar2 = iRam200a0980;
    if (iRam200a098c == 0) {
      uVar7 = 0x2c6436a0;
    }
    else {
      puVar5 = (undefined4 *)func_0x0c071170(0x5c);
      if (puVar5 == (undefined4 *)0x0) {
        func_0x0c06b0e8(3,0x2c6428b0,0x2c7439c5,0x2c64642b);
      }
      else {
        *puVar5 = 0;
        puVar6 = (undefined1 *)func_0x0c092900(uRam200ba4d8,puVar5,iVar2);
        if ((int)puVar6 < 0) {
          uVar7 = 0x2c6436ba;
        }
        else {
          puVar6 = (undefined1 *)func_0x0c0930c0(puVar5,5,&UNK_0c16b409);
          if (-1 < (int)puVar6) {
            puRam200a0988 = puVar5;
            func_0x0c3b7684(uRam200ba4d8,0x2c624ff2,&UNK_0c16b341);
            return;
          }
          uVar7 = 0x2c6436dc;
        }
        func_0x0c06b0e8(3,uVar7,0x2c7439c5,0x2c64642b,puVar6);
        func_0x0c070790(puVar5);
      }
      puRam200a0988 = (undefined4 *)0x0;
      uVar7 = 0x2c6436ff;
    }
  }
  func_0x0c06b0e8(3,uVar7,0x2c7439c5,0x2c646843,puVar6);
LAB_0c0ed60a:
  if (cRam200badf1 != '\0') {
    func_0x0c06b0e8(6,0x2c643719,0x2c7439c5,0x2c646843);
    refresh_chart_data();
  }
  return;
}


