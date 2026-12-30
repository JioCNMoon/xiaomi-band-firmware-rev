// FUN_0c738a98 @ 0xc738a98  (thumb)

void FUN_0c738a98(int param_1,int param_2,int param_3,int param_4,undefined1 param_5)

{
  int *piVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  undefined4 *puVar7;
  
  uVar2 = *(uint *)(param_1 + 0x8c);
  puVar7 = *(undefined4 **)(param_1 + 300);
  if (param_3 == 1) {
    uVar2 = uVar2 | 0x10;
    *(uint *)(param_1 + 0x8c) = uVar2;
joined_r0x0c738b8c:
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)ctrl_data_init(0x10);
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      if (param_4 == 1) {
        *puVar7 = 0x7800640;
      }
      else {
LAB_0c738b2c:
        if (param_2 == 0) {
          *puVar7 = 0x600030;
        }
        else {
          *puVar7 = 0xa000a0;
        }
      }
      *(char *)(puVar7 + 1) = (char)param_2;
      piVar1 = piRam2013bdb4;
      *(undefined1 *)((int)puVar7 + 0xe) = param_5;
      iVar4 = *piVar1;
      bVar6 = *(byte *)(iVar4 + 0x37) & 1;
      if (((*(byte *)(iVar4 + 0x37) & 1) == 0) || ((*(byte *)(iVar4 + 0x2d) & 3) != 3)) {
        bVar6 = *(byte *)((int)puVar7 + 0xd);
      }
      else {
        *(undefined1 *)((int)puVar7 + 0xd) = 1;
      }
      if ((*(char *)(iVar4 + 0x2f) < '\0') && ((*(byte *)(iVar4 + 0x30) & 3) == 3)) {
        bVar6 = bVar6 | 2;
        *(byte *)((int)puVar7 + 0xd) = bVar6;
        if (((*(byte *)(iVar4 + 0x36) & 0x60) != 0x60) ||
           (-1 < (int)((uint)*(byte *)(iVar4 + 0x36) << 0x18))) {
LAB_0c738b76:
          uVar2 = *(uint *)(param_1 + 0x8c);
          goto joined_r0x0c738b7c;
        }
      }
      else if (((*(byte *)(iVar4 + 0x36) & 0x60) != 0x60) ||
              (-1 < (int)((uint)*(byte *)(iVar4 + 0x36) << 0x18))) {
        if (bVar6 == 0) {
          *(undefined1 *)((int)puVar7 + 0xd) = 7;
        }
        goto LAB_0c738b76;
      }
      *(byte *)((int)puVar7 + 0xd) = bVar6 | 4;
      uVar2 = *(uint *)(param_1 + 0x8c);
      goto joined_r0x0c738b7c;
    }
  }
  else {
    if (param_4 != 2) {
      uVar2 = uVar2 & 0xfffffdef;
      *(uint *)(param_1 + 0x8c) = uVar2;
      goto joined_r0x0c738b8c;
    }
    uVar2 = uVar2 & 0xffffffef | 0x200;
    *(uint *)(param_1 + 0x8c) = uVar2;
    if (puVar7 == (undefined4 *)0x0) {
      puVar7 = (undefined4 *)ctrl_data_init(0x10);
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7[3] = 0;
      goto LAB_0c738b2c;
    }
  }
  *(undefined4 *)(param_1 + 300) = 0;
joined_r0x0c738b7c:
  if ((int)(uVar2 << 8) < 0) {
    cVar5 = '\x01';
  }
  else {
    FUN_0c72b33c(param_1 + 0xc);
    cVar5 = *(char *)(param_1 + 0x6a);
    if (cVar5 != '\0') {
      cVar5 = '\x01';
    }
    *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xffe7ffff;
  }
  *(char *)((int)puVar7 + 5) = cVar5;
  FUN_0c737b54(param_1);
  uVar3 = FUN_0c72db64(puVar7,0,0x8a62006);
  FUN_0c72dba8(param_1,uVar3);
  return;
}


