// dataMap @ 0xc2fffec  (thumb)

int dataMap(uint *param_1,char *param_2,uint param_3,undefined4 param_4,int param_5,
           undefined4 *param_6)

{
  char cVar1;
  bool bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  byte bVar8;
  undefined4 *puStack_88;
  undefined1 *puStack_84;
  undefined4 *puStack_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  int iStack_70;
  undefined1 uStack_6c;
  undefined1 auStack_68 [68];
  undefined4 uVar9;
  
  if (((param_1 == (uint *)0x0) || (param_2 == (char *)0x0)) || (*param_2 == '\0')) {
    return -0x16;
  }
  iVar3 = func_0x0c434888(param_2);
  if (0x3f < iVar3 + 0xdU) {
    return -0x24;
  }
  if ((param_3 & 4) == 0) {
    puVar7 = (undefined4 *)0x0;
  }
  else {
    puVar7 = *(undefined4 **)(param_5 + 4);
  }
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
  } while (cVar1 == '/');
  func_0x0c068350(auStack_68,0x40,0x2c6f0bf8);
  bVar8 = 0;
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    uVar9 = getBasePriority();
    bVar8 = (byte)uVar9;
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority(0x80);
  }
  puStack_80 = (undefined4 *)0x0;
  uStack_7c = 0;
  uStack_78 = 0;
  uStack_74 = 0;
  iStack_70 = 0;
  uStack_6c = 0;
  puStack_84 = auStack_68;
  iVar3 = FUN_0c2f9ffc(&puStack_84);
  if (iVar3 < 0) {
    if ((param_3 & 4) == 0) {
      iVar3 = -2;
      goto LAB_0c300180;
    }
    iVar3 = FUN_0c2f8378();
    if (iVar3 < 0) goto LAB_0c300180;
    iVar3 = func_0x0c47032c(auStack_68,&puStack_88);
    FUN_0c2f9cf0();
    if (iVar3 < 0) goto LAB_0c300180;
    if ((puVar7 != (undefined4 *)0x0) && (0x20 < (uint)puVar7[1])) {
      uVar5 = 0x4a;
      uVar9 = 0x2c6f0c18;
      goto LAB_0c300080;
    }
    puVar4 = (undefined4 *)func_0x0c071140(0x78);
    if (puVar4 != (undefined4 *)0x0) {
      puVar4[6] = puVar4 + 6;
      puVar4[7] = puVar4 + 6;
      if (puVar7 == (undefined4 *)0x0) {
        *(undefined2 *)(puVar4 + 8) = 0x10;
        uVar6 = 0x20;
      }
      else {
        *(short *)(puVar4 + 8) = (short)*puVar7;
        uVar6 = *(undefined1 *)(puVar7 + 1);
      }
      *(undefined1 *)(puVar4 + 9) = uVar6;
      puVar4[10] = 0xffffffff;
      *puVar4 = 0;
      puVar4[1] = 0;
      puVar4[2] = 0;
      puVar4[3] = 0;
      func_0x0c4349c0(param_1,0,0x18);
      *param_1 = param_3;
      param_1[4] = (uint)puStack_88;
      puStack_88[7] = puVar4;
      *(ushort *)((int)puStack_88 + 0xe) = *(ushort *)((int)puStack_88 + 0xe) & 0xfff0 | 5;
      puStack_88[4] = 0x2c6f225c;
      puVar4[5] = puStack_88;
      *(undefined2 *)(puStack_88 + 3) = 1;
      if (param_6 != (undefined4 *)0x0) {
        *param_6 = 0;
      }
      goto LAB_0c3000b2;
    }
    iVar3 = -0x1c;
  }
  else {
    puStack_88 = puStack_80;
    puVar7 = puStack_80;
    if (puStack_80 == (undefined4 *)0x0) {
      uVar5 = 0xea;
      uVar9 = 0x2c6f0c07;
LAB_0c300080:
      func_0x0c064b8a(uVar9,uVar5,0);
    }
    if ((*(ushort *)((int)puVar7 + 0xe) & 0xf) == 5) {
      if ((param_3 & 0xc) != 0xc) {
        func_0x0c4349c0(param_1,0,0x18);
        *param_1 = param_3;
        param_1[4] = (uint)puVar7;
        if (param_6 != (undefined4 *)0x0) {
          *param_6 = 1;
        }
LAB_0c3000b2:
        if (iStack_70 != 0) {
          func_0x0c0707a4();
        }
        bVar2 = (bool)isCurrentModePrivileged();
        if (bVar2) {
          setBasePriority((uint)bVar8);
        }
        return 0;
      }
      iVar3 = -0x11;
    }
    else {
      iVar3 = -6;
    }
  }
  FUN_0c2f9d84(puStack_88);
LAB_0c300180:
  if (iStack_70 != 0) {
    func_0x0c0707a4();
  }
  bVar2 = (bool)isCurrentModePrivileged();
  if (bVar2) {
    setBasePriority((uint)bVar8);
  }
  return iVar3;
}


