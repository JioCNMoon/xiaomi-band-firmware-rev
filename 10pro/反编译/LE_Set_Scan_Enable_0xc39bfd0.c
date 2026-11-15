// LE_Set_Scan_Enable @ 0xc39bfd0  (FUN_0c3a2658)

undefined4 LE_Set_Scan_Enable(int param_1)

{
  char cVar1;
  int iVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  short sStack_80;
  short sStack_7e;
  undefined2 uStack_7c;
  undefined4 uStack_7a;
  undefined1 uStack_76;
  char acStack_71 [48];
  char acStack_41 [49];
  
  func_0x0c130d20(6,0x2cb77d00,0x2cb777d8);
  if ((*(byte *)(param_1 + 0x1e) != 0) && (1 < *(byte *)(param_1 + 0x1e) - 0x1d)) {
    return 0xffffffff;
  }
  func_0x0c4c8980(&sStack_80,0,0x6f);
  uVar5 = uRam2cd45598;
  iVar2 = func_0x0c110a98(uRam2cd45598,0x407,0x1b6);
  if (iVar2 < 0) {
    func_0x0c130d20(3,0x2cb77c8c,0x2cb777d8,uVar5,iVar2);
    return 0xffffffff;
  }
  uStack_98 = 0;
  uStack_94 = 0;
  uStack_90 = 0;
  uStack_8c = 0;
  uStack_88 = 0;
  uStack_84 = 0;
  iVar3 = func_0x0c39bc5c(iVar2,0x49,&uStack_98);
  if (iVar3 < 0) {
    func_0x0c130d20(3,0x2cb77ca4,0x2cb777d8);
  }
  else {
    iVar3 = func_0x0c11129c(iVar2,&sStack_80,0x6f);
    if (iVar3 == 0x6f) {
      if (*(char *)(param_1 + 0x18) == '\x01') goto LAB_0c39c0b6;
LAB_0c39c04a:
      if (*(char *)(param_1 + 0x1e) == '\x1e') {
        sStack_80 = sStack_80 + 1;
        uStack_a8 = 0;
        uStack_a4 = 0;
        uStack_a0 = 0;
        uStack_9c = 0;
        func_0x0c141fe0(0,&uStack_a8);
        uStack_76 = 1;
        cVar1 = *(char *)(param_1 + 0x1e);
        uStack_7a = uStack_a8;
      }
      else {
        if (*(char *)(param_1 + 0x1e) == '\x1d') {
          sStack_7e = sStack_7e + 1;
          uStack_a8 = 0;
          uStack_a4 = 0;
          uStack_a0 = 0;
          uStack_9c = 0;
          func_0x0c141fe0(0,&uStack_a8);
          uStack_7a = uStack_a8;
          uStack_76 = 2;
        }
        else {
          func_0x0c130d20(3,0x2cb77d34,0x2cb777d8);
        }
        cVar1 = *(char *)(param_1 + 0x1e);
      }
      if (cVar1 == '\x1e') {
        acStack_71[*(char *)(param_1 + 0x148)] = acStack_71[*(char *)(param_1 + 0x148)] + '\x01';
      }
      else if (cVar1 == '\x1d') {
        acStack_41[*(char *)(param_1 + 0x148)] = acStack_41[*(char *)(param_1 + 0x148)] + '\x01';
      }
    }
    else {
      func_0x0c130d20(3,0x2cb77d18,0x2cb777d8);
      if (*(char *)(param_1 + 0x18) != '\x01') goto LAB_0c39c04a;
LAB_0c39c0b6:
      uStack_7c = *(undefined2 *)(param_1 + 0x20);
      func_0x0c130d20(6,0x2cb77d24,0x2cb777d8);
    }
    uVar6 = 0x18;
    iVar3 = func_0x0c1110fc(iVar2,&sStack_80,0x6f);
    if (iVar3 == 0x6f) {
      uVar5 = 0;
      goto LAB_0c39c098;
    }
    puVar4 = (undefined4 *)func_0x0c1245bc();
    func_0x0c130d20(3,0x2cb77d48,0x2cb777d8,*puVar4,uVar6);
  }
  uVar5 = 0xffffffff;
LAB_0c39c098:
  func_0x0c0f9e48(iVar2);
  return uVar5;
}


