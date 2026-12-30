// FUN_0c06fb9c @ 0xc06fb9c  (thumb)

undefined4 FUN_0c06fb9c(int param_1,int param_2,int param_3)

{
  undefined1 *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  puVar1 = *(undefined1 **)(*(int *)(*(int *)(param_1 + 0x10) + 0x1c) + 0xb0);
  if (param_2 == 0x101) {
    if (param_3 == 0) {
      return 0xffffffea;
    }
    if (puVar1[0xc] == '\0') {
      uVar4 = 0;
      uVar5 = 0;
    }
    else {
      uVar5 = (uint)(puVar1[0xc] == '\x01') * 0x200;
      uVar4 = 0x100;
    }
    uVar6 = (uint)(byte)puVar1[0xe];
    iVar7 = 0;
    if (uVar6 != 0) {
      uVar6 = 1;
    }
    uVar4 = uVar5 | uVar4 | uVar6 << 6 | 0x30;
    *(uint *)(param_3 + 8) = uVar4;
    uVar5 = *(uint *)(puVar1 + 4);
    puVar3 = (uint *)0x2c5e6fac;
    do {
      uVar6 = *puVar3;
      uVar2 = puVar3[1];
      if ((uVar5 == uVar2) || (uVar5 == uVar6)) goto LAB_0c06fc06;
      iVar7 = iVar7 + 1;
      puVar3 = puVar3 + 2;
    } while (iVar7 != 0x1f);
    uVar2 = 0x1000;
    uVar6 = uVar5;
LAB_0c06fc06:
    *(uint *)(param_3 + 0x1c) = uVar6;
    *(uint *)(param_3 + 8) = uVar4 | uVar2;
  }
  else {
    if (param_2 != 0x102) {
      return 0xffffffe7;
    }
    if ((param_3 == 0) || (uVar4 = *(uint *)(param_3 + 8), (uVar4 & 0x30) != 0x30)) {
      return 0xffffffea;
    }
    uVar5 = uVar4 & 0x100;
    if (uVar5 != 0) {
      if ((uVar4 & 0x200) == 0) {
        uVar5 = 2;
      }
      else {
        uVar5 = 1;
      }
    }
    puVar1[0xc] = (char)uVar5;
    puVar1[0xe] = (byte)((uint)(*(int *)(param_3 + 8) << 0x19) >> 0x1f);
    *(undefined4 *)(puVar1 + 4) = *(undefined4 *)(param_3 + 0x1c);
    FUN_0c498802(*puVar1);
  }
  return 0;
}


