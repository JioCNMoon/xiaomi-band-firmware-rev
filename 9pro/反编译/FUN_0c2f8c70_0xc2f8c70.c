// FUN_0c2f8c70 @ 0xc2f8c70  (thumb)

undefined4 FUN_0c2f8c70(undefined4 param_1,int param_2,int param_3)

{
  bool bVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined8 uVar7;
  undefined2 auStack_28 [2];
  int iStack_24;
  int iStack_20;
  undefined4 uStack_1c;
  undefined4 uVar6;
  
  uVar7 = CONCAT44(param_2,param_1);
  if (param_2 == 0) {
    param_3 = param_2;
    uVar7 = FUN_0c064b8a(0x2c6f028b,0x41);
  }
  iStack_24 = (int)((ulonglong)uVar7 >> 0x20);
  uStack_1c = (undefined4)uVar7;
  if (*(int *)(iStack_24 + 0x34) < 1) {
    auStack_28[0] = 0x108;
    bVar5 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar6 = getBasePriority();
      bVar5 = (byte)uVar6;
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    iStack_20 = param_3;
    puVar4 = (undefined4 *)FUN_0c0648b0(0x200b0e58);
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
    if ((puVar4 == (undefined4 *)0x0) &&
       (puVar4 = (undefined4 *)FUN_0c0711f4(0x38), puVar4 == (undefined4 *)0x0)) {
      uVar6 = 0xfffffff4;
    }
    else {
      func_0x0c4349c0(puVar4,0,0x20);
      func_0x0c4349f0(puVar4 + 8,auStack_28,0x10);
      bVar5 = 0;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        uVar6 = getBasePriority();
        bVar5 = (byte)uVar6;
      }
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(0x80);
      }
      iRam200d3074 = iRam200d3074 + 1;
      if (iRam200d3074 == 0) {
        iRam200d3074 = 1;
      }
      puVar4[0xc] = iRam200d3074;
      *puVar4 = 0;
      puVar2 = puRam200b0e60;
      puVar4[1] = puRam200b0e64;
      puVar3 = puVar4;
      if (puVar2 != (undefined4 *)0x0) {
        *puRam200b0e64 = puVar4;
        puVar3 = puRam200b0e60;
      }
      puRam200b0e60 = puVar3;
      uVar6 = puVar4[0xc];
      bVar1 = (bool)isCurrentModePrivileged();
      puRam200b0e64 = puVar4;
      if (bVar1) {
        setBasePriority((uint)bVar5);
      }
    }
    *(undefined4 *)(param_2 + 0x34) = uVar6;
  }
  else {
    uVar6 = 0xfffffff0;
  }
  return uVar6;
}


