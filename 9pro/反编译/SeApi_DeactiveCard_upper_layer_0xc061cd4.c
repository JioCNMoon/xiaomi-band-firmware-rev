// SeApi_DeactiveCard_upper_layer @ 0xc061cd4  (thumb)

void SeApi_DeactiveCard_upper_layer(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined1 uVar4;
  int iVar5;
  uint uVar6;
  undefined2 uStack_50;
  short sStack_4e;
  ushort auStack_4c [2];
  short sStack_48;
  short sStack_46;
  byte bStack_43;
  undefined4 auStack_40 [2];
  undefined1 uStack_38;
  undefined1 uStack_37;
  short sStack_36;
  short sStack_34;
  undefined4 uStack_30;
  undefined2 uStack_2c;
  undefined8 uStack_28;
  
  func_0x0c4349c0(auStack_40,0,0x20);
  if (param_1 != 0) goto LAB_0c061cf8;
  uVar2 = 0x28f;
  while( true ) {
    func_0x0c064b8a(0x2c5e2267,uVar2,0);
LAB_0c061cf8:
    iVar5 = *(int *)(param_1 + 0x1c);
    if (iVar5 != 0) break;
    uVar2 = 0x295;
  }
  uVar6 = 0;
  sStack_4e = 0;
  if (cRam200b6778 == '\x01') {
    iVar1 = FUN_0c05ca20(0x126,iRam200b5bc4,&sStack_4e);
    if (iVar1 == 0) {
      func_0x0c06b0e8(3,0x2c5e2280);
      goto LAB_0c061d3a;
    }
    func_0x0c06b0e8(5,0x2c5e22ac,sStack_4e);
    if (sStack_4e == 1) {
      if (cRam200b5ca0 == '\0') {
        uVar6 = 0;
      }
      else {
        uVar6 = 5;
      }
    }
    else if (sStack_4e == 4) {
      if (cRam200b5ca1 == '\0') {
        uVar6 = 0;
      }
      else {
        uVar6 = 6;
      }
    }
    func_0x0c45f66c(3,iRam200b5bc4);
    sStack_48 = 0;
    sStack_46 = 0;
LAB_0c061d7a:
    uVar4 = (undefined1)uVar6;
    if (uVar6 == 0) goto LAB_0c061d3a;
  }
  else {
    uStack_50 = 0x80;
    FUN_0c05c7e8(iRam200b5bc4,&uStack_50,2);
    phOsalNfc_ConsumeSemaphore_WithTimeout(iRam200b5bc4,auStack_4c,10);
    if (0xfffd < (auStack_4c[0] - 1 & 0xffff)) {
      func_0x0c45f66c(3,iRam200b5bc4);
      goto LAB_0c061d3a;
    }
    if (-1 < (int)((uint)auStack_4c[0] << 0x1b)) {
      uVar6 = (uint)bStack_43;
      if ((int)(uVar6 << 0x1e) < 0) {
        iRam200b59b0 = func_0x0c03a90a();
        uVar6 = 1;
        func_0x0c06b0e8(7,0x2c5e230d,sStack_48,sStack_46,1,iRam200b59b0);
        uRam200b3f70 = 1;
      }
      else if ((int)(uVar6 << 0x1d) < 0) {
        uVar6 = 2;
        uRam200b3f70 = 1;
      }
      else {
        uVar6 = uVar6 & 8;
        if ((bStack_43 & 8) != 0) {
          iVar1 = func_0x0c03a90a();
          uVar6 = 4;
          func_0x0c06b0e8(7,0x2c5e2348,sStack_48,sStack_46,4,iVar1 - iRam200b59b0);
          uRam200b3f70 = 2;
        }
      }
      func_0x0c45f66c(3,iRam200b5bc4);
      goto LAB_0c061d7a;
    }
    uVar4 = 3;
    sStack_48 = 0;
    (**(code **)(*(int *)(iRam200b5bc4 + 0x1c) + 0x1c))();
    (**(code **)(*(int *)(iRam200b5bc4 + 0x1c) + 0x18))(*(int *)(iRam200b5bc4 + 0x1c),0);
    func_0x0c06b0e8(5,0x2c5e22d5);
    func_0x0c45f66c(3,iRam200b5bc4);
    sStack_46 = 0;
  }
  sStack_34 = sStack_46;
  *(short *)(param_1 + 0x4c) = sStack_48;
  *(undefined1 *)(param_1 + 0x48) = *(undefined1 *)(param_1 + 1);
  uStack_38 = 0;
  if (0x14e < sStack_48) {
    sStack_48 = 0x14f;
  }
  *(short *)(param_1 + 0x4e) = sStack_34;
  if (0x1de < sStack_34) {
    sStack_34 = 0x1df;
  }
  *(undefined2 *)(param_1 + 0x50) = 1;
  *(undefined1 *)(param_1 + 0x4a) = 1;
  *(undefined1 *)(param_1 + 2) = 1;
  *(undefined1 *)(param_1 + 0x49) = uVar4;
  auStack_40[0] = 1;
  uStack_2c = 1;
  uStack_30 = 0xff0001;
  sStack_36 = sStack_48;
  uStack_28 = func_0x0c043d90();
  if (*(char *)(param_1 + 0x49) == '\x04') {
    uStack_37 = 0x1c;
    goto LAB_0c061eec;
  }
  switch(*(char *)(param_1 + 0x49)) {
  case '\x01':
    uStack_37 = 0x19;
    break;
  case '\x02':
    uStack_37 = 0x1a;
    break;
  case '\x03':
    uVar3 = 5;
    goto code_r0x0c061eea;
  default:
    uStack_37 = 0xc;
    break;
  case '\x05':
    uVar3 = 0;
    goto code_r0x0c061eea;
  case '\x06':
    uVar3 = 1;
code_r0x0c061eea:
    uStack_37 = 0x88;
    uStack_30 = CONCAT22(uVar3,(undefined2)uStack_30);
  }
LAB_0c061eec:
  func_0x0c040cde(*(undefined4 *)(param_1 + 0x58),auStack_40);
LAB_0c061d3a:
  (**(code **)(iVar5 + 0x18))(iVar5,1);
  return;
}


