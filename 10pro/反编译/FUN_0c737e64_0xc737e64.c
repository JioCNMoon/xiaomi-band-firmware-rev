// FUN_0c737e64 @ 0xc737e64  (thumb)

void FUN_0c737e64(int param_1,undefined4 *param_2,int param_3,uint param_4,char param_5,
                 undefined1 param_6)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  int iVar5;
  char cVar6;
  byte bVar7;
  byte bVar8;
  undefined2 uVar9;
  undefined4 *puVar10;
  
  uVar2 = *(uint *)(param_1 + 0x8c);
  if (param_4 == 1) {
    puVar10 = *(undefined4 **)(param_1 + 300);
    param_4 = uVar2 | 0x10;
    *(uint *)(param_1 + 0x8c) = param_4;
  }
  else {
    if (param_5 == '\x02') {
      param_4 = uVar2 & 0xffffffef;
    }
    puVar10 = *(undefined4 **)(param_1 + 300);
    if (param_5 == '\x02') {
      param_4 = param_4 | 0x200;
    }
    else {
      param_4 = uVar2 & 0xfffffdef;
    }
    *(uint *)(param_1 + 0x8c) = param_4;
  }
  if (puVar10 != (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 300) = 0;
    goto joined_r0x0c737ea6;
  }
  puVar10 = (undefined4 *)ctrl_data_init(0x10);
  *puVar10 = 0;
  puVar10[1] = 0;
  puVar10[2] = 0;
  puVar10[3] = 0;
  if ((param_3 == 1) || (param_3 == 4)) {
    if (param_2 != (undefined4 *)0x0) {
      bVar7 = *(byte *)((int)param_2 + 6);
      if (1 < bVar7) {
        bVar7 = bVar7 - 2;
      }
      *(byte *)((int)puVar10 + 6) = bVar7;
      *(undefined4 *)((int)puVar10 + 7) = *param_2;
      *(undefined2 *)((int)puVar10 + 0xb) = *(undefined2 *)(param_2 + 1);
    }
    if (param_5 == '\x01') goto LAB_0c737fd0;
LAB_0c737f9e:
    uVar9 = 0xa0;
    uVar4 = uVar9;
  }
  else if (param_5 == '\x01') {
LAB_0c737fd0:
    uVar9 = 0x640;
    uVar4 = 0x780;
  }
  else {
    if (param_3 != 0) goto LAB_0c737f9e;
    uVar9 = 0x30;
    uVar4 = 0x60;
  }
  *(undefined2 *)puVar10 = uVar9;
  *(undefined2 *)((int)puVar10 + 2) = uVar4;
  piVar1 = piRam2013bdb4;
  *(char *)(puVar10 + 1) = (char)param_3;
  *(undefined1 *)((int)puVar10 + 0xe) = param_6;
  iVar5 = *piVar1;
  bVar7 = *(byte *)(iVar5 + 0x37) & 1;
  if ((*(byte *)(iVar5 + 0x37) & 1) == 0) {
    bVar8 = 2;
  }
  else if ((*(byte *)(iVar5 + 0x2d) & 3) == 3) {
    *(undefined1 *)((int)puVar10 + 0xd) = 1;
    bVar8 = 3;
  }
  else {
    bVar8 = 2;
    bVar7 = 0;
  }
  if ((*(char *)(iVar5 + 0x2f) < '\0') && ((*(byte *)(iVar5 + 0x30) & 3) == 3)) {
    *(byte *)((int)puVar10 + 0xd) = bVar8;
    if (((*(byte *)(iVar5 + 0x36) & 0x60) != 0x60) ||
       (-1 < (int)((uint)*(byte *)(iVar5 + 0x36) << 0x18))) {
LAB_0c737f68:
      param_4 = *(uint *)(param_1 + 0x8c);
      goto joined_r0x0c737ea6;
    }
  }
  else if (((*(byte *)(iVar5 + 0x36) & 0x60) != 0x60) ||
          (bVar8 = bVar7, -1 < (int)((uint)*(byte *)(iVar5 + 0x36) << 0x18))) {
    if (bVar7 == 0) {
      *(undefined1 *)((int)puVar10 + 0xd) = 7;
    }
    goto LAB_0c737f68;
  }
  *(byte *)((int)puVar10 + 0xd) = bVar8 | 4;
  param_4 = *(uint *)(param_1 + 0x8c);
joined_r0x0c737ea6:
  if ((int)(param_4 << 8) < 0) {
    cVar6 = '\x01';
  }
  else {
    FUN_0c72b33c(param_1 + 0xc);
    cVar6 = *(char *)(param_1 + 0x6a);
    if (cVar6 != '\0') {
      cVar6 = '\x01';
    }
    *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xffe7ffff;
  }
  *(char *)((int)puVar10 + 5) = cVar6;
  FUN_0c737b54(param_1);
  uVar3 = FUN_0c72db64(puVar10,0,0x8a62006);
  FUN_0c72dba8(param_1,uVar3);
  return;
}


