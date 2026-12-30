// FUN_0c2f7080 @ 0xc2f7080  (thumb)

int FUN_0c2f7080(int param_1,int param_2,undefined2 param_3,int param_4)

{
  int iVar1;
  char cVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  
  iVar6 = param_4;
  iVar1 = FUN_0c071140(0x24);
  if (iVar1 != 0) {
    *(undefined2 *)(iVar1 + 8) = param_3;
    *(undefined4 *)(iVar1 + 4) = 0x20;
    if (param_4 == 0) {
      uVar3 = 0;
    }
    else {
      uVar3 = *(undefined2 *)(param_4 + 6);
    }
    *(undefined2 *)(iVar1 + 10) = uVar3;
    if (param_4 == 0) {
      uVar4 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(param_4 + 8);
    }
    *(undefined4 *)(iVar1 + 0xc) = uVar4;
    if (param_4 != 0) {
      param_4 = *(int *)(param_4 + 0xc);
    }
    *(int *)(iVar1 + 0x10) = param_4;
    *(char *)(iVar1 + 0x14) = (char)param_2;
    *(uint *)(iVar1 + 0x18) = (uint)*(byte *)(param_1 + 0x1a);
    *(undefined2 *)(iVar1 + 0x16) = 0x80;
    *(undefined2 *)(iVar1 + 0x1e) = 2;
    if (param_2 == 2) {
      *(undefined2 *)(iVar1 + 0x1c) = 8;
      func_0x0c4349f0(iVar1 + 0x20,param_1 + 0x24,4,8,iVar6);
      uVar5 = *(uint *)(param_1 + 0x2c);
      uVar5 = uVar5 << 0x18 | (uVar5 >> 8 & 0xff) << 0x10 | (uVar5 >> 0x10 & 0xff) << 8 |
              uVar5 >> 0x18;
      cVar2 = '\0';
      while( true ) {
        if (uVar5 == 0) break;
        uVar5 = uVar5 << 1;
        cVar2 = cVar2 + '\x01';
      }
      *(char *)(iVar1 + 0x15) = cVar2;
    }
  }
  return iVar1;
}


