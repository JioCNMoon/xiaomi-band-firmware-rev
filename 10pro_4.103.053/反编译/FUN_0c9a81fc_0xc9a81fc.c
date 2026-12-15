// FUN_0c9a81fc @ 0xc9a81fc  (thumb)

undefined4 FUN_0c9a81fc(uint param_1,undefined4 *param_2)

{
  undefined2 *puVar1;
  undefined4 *puVar2;
  short sVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  
  if (param_2 == (undefined4 *)0x0) {
    return 3;
  }
  puVar1 = (undefined2 *)FUN_0c99c990(param_1 * 2 + 0xd);
  if (puVar1 == (undefined2 *)0x0) {
    return 3;
  }
  uVar5 = 1;
  *puVar1 = 0x4000;
  *(char *)(puVar1 + 6) = (char)param_1;
  *(undefined2 *)((int)puVar1 + 9) = 0x321;
  *(undefined4 *)(puVar1 + 2) = 1;
  puVar4 = (undefined4 *)((int)puVar1 + 0xd);
  if (param_1 == 0) {
    sVar3 = 4;
    goto LAB_0c9a827a;
  }
  if (param_1 - 1 < 3) {
    uVar5 = 0;
LAB_0c9a825a:
    do {
      *(undefined1 *)((int)puVar4 + uVar5 * 2) = *(undefined1 *)((int)param_2 + uVar5 * 2);
      *(undefined1 *)(puVar1 + uVar5 + 7) = *(undefined1 *)((int)param_2 + uVar5 * 2 + 1);
      uVar5 = uVar5 + 1;
    } while (param_1 != uVar5);
  }
  else {
    if ((param_2 < (undefined4 *)((int)puVar1 + 0x11U)) &&
       (uVar5 = (uint)(param_2 + 1 <= puVar4), uVar5 == 0)) goto LAB_0c9a825a;
    puVar2 = puVar4;
    puVar6 = param_2;
    do {
      puVar7 = puVar6 + 1;
      *puVar2 = *puVar6;
      puVar2 = puVar2 + 1;
      puVar6 = puVar7;
    } while (param_2 + (param_1 >> 1) != puVar7);
    uVar5 = param_1 & 0xfffffffe;
    if ((int)(param_1 << 0x1f) < 0) {
      *(undefined1 *)((int)puVar4 + uVar5 * 2) = *(undefined1 *)((int)param_2 + uVar5 * 2);
      *(undefined1 *)((int)puVar4 + uVar5 * 2 + 1) = *(undefined1 *)((int)param_2 + uVar5 * 2 + 1);
    }
  }
  uVar5 = (int)puVar4 + (param_1 * 2 - (int)(puVar1 + 6)) & 0xff;
  sVar3 = (short)uVar5 + 3;
LAB_0c9a827a:
  *(char *)((int)puVar1 + 0xb) = (char)uVar5;
  puVar1[1] = sVar3;
  FUN_0c9a9d2c();
  return 0;
}


