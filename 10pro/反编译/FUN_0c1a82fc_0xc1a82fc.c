// FUN_0c1a82fc @ 0xc1a82fc  (thumb)

undefined4
FUN_0c1a82fc(int *param_1,undefined2 *param_2,undefined2 *param_3,int param_4,int *param_5)

{
  undefined4 uVar1;
  int iVar2;
  uint uVar3;
  undefined2 *puVar4;
  undefined2 *puVar5;
  int in_r12;
  int iVar6;
  
  *param_5 = in_r12;
  iVar6 = param_4;
  puVar4 = param_2;
  if (param_1[2] == 1) {
    if ((param_2 <= param_3) && (param_1[0x42] + 5U <= (uint)((int)param_3 - (int)param_2))) {
      *(char *)(param_2 + 1) = (char)in_r12;
      *param_2 = 0x1ff;
      *(char *)((int)param_2 + 3) = (char)param_1[0x42] + '\x01';
      *(char *)(param_2 + 2) = (char)param_1[0x42];
      func_0x0c4c8db0((int)param_2 + 5,param_1 + 0x43,param_1[0x42],param_4,param_4);
      puVar4 = (undefined2 *)((int)param_2 + param_1[0x42] + 5);
      goto joined_r0x0c1a8328;
    }
LAB_0c1a8320:
    uVar1 = 0xffff9600;
  }
  else {
joined_r0x0c1a8328:
    if (param_4 != 0) {
      if ((param_3 < puVar4) || ((int)param_3 - (int)puVar4 < 6)) goto LAB_0c1a8320;
      *puVar4 = 0xb00;
      *(undefined4 *)(puVar4 + 1) = 0x10200;
      puVar4 = puVar4 + 3;
    }
    iVar2 = *param_1;
    if ((*(char *)(iVar2 + 5) == '\x01') && (*(char *)((int)param_1 + 0x145) != '\0')) {
      if ((param_3 < puVar4) || ((uint)((int)param_3 - (int)puVar4) < *(byte *)(param_1 + 0x51) + 5)
         ) goto LAB_0c1a8320;
      *puVar4 = 0x3600;
      uVar3 = (*(byte *)(param_1 + 0x51) + 1 & 0xff) << 8 | *(byte *)(param_1 + 0x51) + 1 >> 8;
      puVar4[1] = (short)uVar3;
      iVar2 = param_1[0x51];
      *(char *)(puVar4 + 2) = (char)iVar2;
      func_0x0c4c8db0((int)puVar4 + 5,param_1 + 0x49,(char)iVar2,uVar3,iVar6);
      puVar4 = (undefined2 *)((int)puVar4 + *(byte *)(param_1 + 0x51) + 5);
      iVar2 = *param_1;
    }
    puVar5 = puVar4;
    if (*(char *)(iVar2 + 8) != '\0') {
      if ((param_3 < puVar4) || ((int)param_3 - (int)puVar4 < 5)) goto LAB_0c1a8320;
      *puVar4 = 0x100;
      puVar4[1] = 0x100;
      puVar5 = (undefined2 *)((int)puVar4 + 5);
      *(undefined1 *)(puVar4 + 2) = *(undefined1 *)(*param_1 + 8);
      iVar2 = *param_1;
    }
    if (*(char *)(iVar2 + 9) != '\0') {
      if ((param_3 < puVar5) || ((int)param_3 - (int)puVar5 < 4)) goto LAB_0c1a8320;
      *puVar5 = 0x1600;
      puVar5[1] = 0;
      iVar2 = *param_1;
      puVar5 = puVar5 + 2;
    }
    if (*(char *)(iVar2 + 10) != '\0') {
      if ((param_3 < puVar5) || ((int)param_3 - (int)puVar5 < 4)) goto LAB_0c1a8320;
      *puVar5 = 0x1700;
      puVar5[1] = 0;
      iVar2 = *param_1;
      puVar5 = puVar5 + 2;
    }
    uVar3 = *(uint *)(param_1[0xf] + 0x74);
    puVar4 = puVar5;
    if (*(char *)(iVar2 + 0xd) != '\0') {
      if ((param_3 < puVar5) || ((uint)((int)param_3 - (int)puVar5) < uVar3 + 4)) goto LAB_0c1a8320;
      *puVar5 = 0x2300;
      puVar5[1] = (ushort)((uVar3 & 0xff) << 8) | (ushort)(uVar3 >> 8) & 0xff;
      puVar4 = puVar5 + 2;
      if ((*(int *)(param_1[0xf] + 0x70) != 0) && (uVar3 != 0)) {
        func_0x0c4c8db0();
        puVar4 = (undefined2 *)((int)puVar5 + uVar3 + 4);
      }
    }
    uVar1 = 0;
    *param_5 = (int)puVar4 - (int)param_2;
  }
  return uVar1;
}


