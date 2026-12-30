// FUN_0c75fb0c @ 0xc75fb0c  (thumb)

void FUN_0c75fb0c(int param_1,int param_2,int param_3,uint param_4,undefined2 param_5)

{
  undefined2 uVar1;
  byte bVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 uVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uStack_2c;
  
  uStack_2c = param_4;
  if (param_3 == 200) {
    if ((int)((uint)*(byte *)(param_2 + 8) << 0x1e) < 0) {
      return;
    }
    *(byte *)(param_2 + 8) = *(byte *)(param_2 + 8) | 2;
    iVar3 = FUN_0c75eb80();
    if ((*(ushort **)(param_1 + 8) != (ushort *)0x0) && (param_4 == 0)) {
      uStack_2c = (uint)**(ushort **)(param_1 + 8);
      param_5 = **(undefined2 **)(param_1 + 0xc);
    }
  }
  else {
    iVar3 = FUN_0c75eb80();
    if ((*(ushort **)(param_1 + 8) != (ushort *)0x0) && (param_4 == 0)) {
      uStack_2c = (uint)**(ushort **)(param_1 + 8);
      param_5 = **(undefined2 **)(param_1 + 0xc);
    }
    if (param_3 == 0xc4) {
      *(byte *)(param_1 + 0x2f) = *(byte *)(param_1 + 0x2f) & 0xfb | 8;
    }
  }
  if (iVar3 != 0) {
    bVar2 = *(byte *)(param_1 + 0x2f);
    if (-1 < (int)((uint)bVar2 << 0x1e)) {
      uVar7 = bVar2 & 8;
      if ((bVar2 & 8) != 0) {
        uVar7 = 0x80;
        *(byte *)(param_1 + 0x2f) = bVar2 | 2;
      }
      goto LAB_0c75fb5a;
    }
  }
  uVar7 = 0;
LAB_0c75fb5a:
  puVar6 = *(undefined4 **)(*piRam2013c3bc + 0x18);
  if (puVar6 != (undefined4 *)0x0) {
    if (param_2 == 0) {
      do {
        while (*(char *)(puVar6 + 1) != '\0') {
          puVar6 = (undefined4 *)puVar6[-1];
          if (puVar6 == (undefined4 *)0x0) {
            return;
          }
        }
        puVar4 = (undefined4 *)ctrl_data_init(0x12);
        puVar4[3] = 0;
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        *(undefined2 *)(puVar4 + 4) = 0;
        uVar5 = *(undefined4 *)(param_1 + 0x20);
        puVar4[1] = *(undefined4 *)(param_1 + 0x24);
        *puVar4 = uVar5;
        *(short *)((int)puVar4 + 10) = (short)uStack_2c;
        *(char *)((int)puVar4 + 0xf) = (char)iVar3;
        *(undefined2 *)(puVar4 + 3) = param_5;
        *(char *)(puVar4 + 4) = (char)uVar7;
        (*(code *)*puVar6)(*(undefined2 *)(param_1 + 0x28),0,param_3);
        puVar6 = (undefined4 *)puVar6[-1];
      } while (puVar6 != (undefined4 *)0x0);
    }
    else {
      do {
        while (*(char *)(puVar6 + 1) == '\0') {
          puVar4 = (undefined4 *)ctrl_data_init(0x12);
          puVar4[3] = 0;
          puVar4[2] = 0;
          *puVar4 = 0;
          puVar4[1] = 0;
          *(undefined2 *)(puVar4 + 4) = 0;
          uVar5 = *(undefined4 *)(param_1 + 0x24);
          *puVar4 = *(undefined4 *)(param_1 + 0x20);
          puVar4[1] = uVar5;
          *(undefined1 *)((int)puVar4 + 0xe) = *(undefined1 *)(param_2 + 10);
          *(undefined2 *)(puVar4 + 2) = *(undefined2 *)(param_2 + 4);
          uVar7 = uVar7 | *(byte *)(param_2 + 8);
          uVar1 = *(undefined2 *)(param_2 + 2);
          *(short *)((int)puVar4 + 10) = (short)uStack_2c;
          *(char *)((int)puVar4 + 0xf) = (char)iVar3;
          *(undefined2 *)(puVar4 + 3) = param_5;
          *(char *)(puVar4 + 4) = (char)uVar7;
          (*(code *)*puVar6)(*(undefined2 *)(param_1 + 0x28),uVar1,param_3);
          puVar6 = (undefined4 *)puVar6[-1];
          if (puVar6 == (undefined4 *)0x0) {
            return;
          }
        }
        puVar6 = (undefined4 *)puVar6[-1];
      } while (puVar6 != (undefined4 *)0x0);
    }
  }
  return;
}


