// FUN_0c149a4c @ 0xc149a4c  (thumb)

undefined4 FUN_0c149a4c(uint param_1,char *param_2,undefined4 *param_3)

{
  bool bVar1;
  int iVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  undefined4 uVar7;
  uint uVar8;
  undefined4 uVar9;
  undefined1 uVar10;
  undefined4 uVar6;
  
  puVar4 = puRam200f66f0;
  iVar2 = iRam200b24d4;
  if (((param_3 == (undefined4 *)0x0) || ((1 < param_1 && (param_1 != 4)))) ||
     ((param_2 != (char *)0x0 && ((*param_2 == '\x01' && (0x3f < (byte)param_2[1])))))) {
    puVar4 = (undefined4 *)FUN_0c1245bc();
    *puVar4 = 0x16;
LAB_0c149b42:
    uVar6 = 0xffffffff;
  }
  else {
    uVar8 = 0;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      uVar8 = getBasePriority();
    }
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority(0x80);
    }
    if (puRam200f66f0 == (undefined4 *)0x0) {
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar8 & 0xff);
      }
      puVar4 = (undefined4 *)report_screen_on_count_power_event(0x80,0x200f66f0,uVar8 & 0xff);
      uVar10 = 0;
      if (puVar4 == (undefined4 *)0x0) {
        puVar4 = (undefined4 *)FUN_0c1245bc();
        *puVar4 = 0xb;
        goto LAB_0c149b42;
      }
    }
    else {
      if ((undefined4 *)*puRam200f66f0 == (undefined4 *)0x0) {
        uRam200f66f4 = 0;
      }
      puVar3 = (undefined4 *)*puRam200f66f0;
      *puRam200f66f0 = 0;
      puRam200f66f0 = puVar3;
      bVar1 = (bool)isCurrentModePrivileged();
      if (bVar1) {
        setBasePriority(uVar8 & 0xff);
      }
      uVar10 = 1;
    }
    puVar4 = (undefined4 *)func_0x0c4c8980(puVar4,0,0x80);
    *(undefined1 *)(puVar4 + 2) = uVar10;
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
    *puVar4 = 0;
    puVar3 = puVar4;
    if (puRam200f66e8 != (undefined4 *)0x0) {
      *puRam200f66ec = puVar4;
      puVar3 = puRam200f66e8;
    }
    puRam200f66e8 = puVar3;
    bVar1 = (bool)isCurrentModePrivileged();
    if (bVar1) {
      setBasePriority((uint)bVar5);
    }
    puRam200f66ec = puVar4;
    puVar4[1] = param_1;
    *(undefined1 *)((int)puVar4 + 9) = 1;
    uVar6 = *(undefined4 *)(iVar2 + 0x2c);
    puVar4[6] = 0;
    puVar4[7] = 0;
    puVar4[8] = 0;
    puVar4[9] = 0;
    puVar4[3] = uVar6;
    if (param_2 == (char *)0x0) {
      puVar4[0x11] = puVar4;
      puVar4[0x12] = 0;
      puVar4[0x13] = 0;
      *(undefined2 *)(puVar4 + 0x10) = 0xe01;
    }
    else {
      uVar6 = *(undefined4 *)(param_2 + 4);
      uVar7 = *(undefined4 *)(param_2 + 8);
      uVar9 = *(undefined4 *)(param_2 + 0xc);
      puVar4[0x10] = *(undefined4 *)param_2;
      puVar4[0x11] = uVar6;
      puVar4[0x12] = uVar7;
      puVar4[0x13] = uVar9;
    }
    uVar6 = 0;
    *param_3 = puVar4;
  }
  return uVar6;
}


