// FUN_0c737c54 @ 0xc737c54  (thumb)

char FUN_0c737c54(int param_1,uint param_2,int param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  uint uVar4;
  char cVar5;
  
  if (param_2 == 1) {
    FUN_0c72b33c(param_1 + 0xc);
    uVar4 = *(uint *)(param_1 + 0x8c) & 0xffe7ffff;
    if ((*(uint *)(param_1 + 0x8c) & 0x20) == 0) {
      *(uint *)(param_1 + 0x8c) = uVar4 | 0x20;
      puVar3 = (undefined4 *)ctrl_data_init(6);
      iVar1 = FUN_0c73f5c4(param_1 + 100,0,6);
      if (iVar1 == 0) {
        *(byte *)(param_1 + 0x69) = *(byte *)(param_1 + 0x69) | 0xc0;
        *puVar3 = *(undefined4 *)(param_1 + 100);
        *(undefined2 *)(puVar3 + 1) = *(undefined2 *)(param_1 + 0x68);
        *(undefined1 *)(param_1 + 0x6a) = 1;
      }
      else {
        FUN_0c72b16c(puVar3,6);
        *(byte *)((int)puVar3 + 5) = *(byte *)((int)puVar3 + 5) | 0xc0;
        *(undefined4 *)(param_1 + 100) = *puVar3;
        *(undefined2 *)(param_1 + 0x68) = *(undefined2 *)(puVar3 + 1);
        *(undefined1 *)(param_1 + 0x6a) = 1;
      }
      cVar5 = '\x01';
      goto LAB_0c737d7c;
    }
    *(uint *)(param_1 + 0x8c) = uVar4;
  }
  else {
    uVar4 = *(uint *)(param_1 + 0x8c);
    if ((uVar4 & 0x800000) == 0) {
      if ((param_2 & 0xfb) == 0) {
        FUN_0c72b33c(param_1 + 0xc);
        cVar5 = *(char *)(param_1 + 0x6a);
        if (cVar5 != '\0') {
          cVar5 = '\x01';
        }
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xffe7ffff;
        return cVar5;
      }
      if (param_2 == 3) {
        if (((int)(uVar4 << 0xb) < 0) && (param_4 == 0)) {
          return '\x01';
        }
        *(uint *)(param_1 + 0x8c) = uVar4 & 0xfff7ffff | 0x100000;
        puVar3 = (undefined4 *)ctrl_data_init(6);
        FUN_0c72b16c(puVar3,6);
        cVar5 = '\x01';
        *(byte *)((int)puVar3 + 5) = *(byte *)((int)puVar3 + 5) & 0x3f;
        FUN_0c735800(param_1,0x2cc2d6f0,900000,1,6,1);
        *(undefined1 *)(param_1 + 0x72) = 1;
        *(undefined4 *)(param_1 + 0x6c) = *puVar3;
        *(undefined2 *)(param_1 + 0x70) = *(undefined2 *)(puVar3 + 1);
      }
      else if (param_3 == 2) {
        FUN_0c72b33c(param_1 + 0xc);
        if ((int)(*(uint *)(param_1 + 0x8c) << 0xc) < 0) {
          return '\x03';
        }
        *(uint *)(param_1 + 0x8c) = *(uint *)(param_1 + 0x8c) & 0xffefffff | 0x80000;
        puVar3 = (undefined4 *)ctrl_data_init(6);
        FUN_0c779f30();
        *(undefined1 *)(param_1 + 0x72) = 1;
        cVar5 = '\x03';
        *(undefined4 *)(param_1 + 0x6c) = *puVar3;
        *(undefined2 *)(param_1 + 0x70) = *(undefined2 *)(puVar3 + 1);
      }
      else {
        if ((int)(uVar4 << 0xc) < 0) {
          if (param_4 == 0) {
            FUN_0c735800(param_1,0x2cc2d6f8,900000,0,5,1);
            return '\x01';
          }
          iVar1 = FUN_0c73b12c(param_1,0,0xc2);
          if (iVar1 != 0) {
            FUN_0c735800(param_1,0x2cc2d6f8,900000,1,5,1);
            return '\x01';
          }
          uVar4 = *(uint *)(param_1 + 0x8c);
        }
        *(uint *)(param_1 + 0x8c) = uVar4 & 0xffefffff | 0x80000;
        puVar3 = (undefined4 *)ctrl_data_init(6);
        cVar5 = '\x01';
        FUN_0c779f30();
        *(undefined1 *)(param_1 + 0x72) = 1;
        *(undefined4 *)(param_1 + 0x6c) = *puVar3;
        *(undefined2 *)(param_1 + 0x70) = *(undefined2 *)(puVar3 + 1);
        FUN_0c735800(param_1,0x2cc2d6f8,900000,1,5,1);
      }
LAB_0c737d7c:
      FUN_0c737b54(param_1);
      uVar2 = FUN_0c72db64(puVar3,0,0x8a7e005);
      FUN_0c72dba8(param_1,uVar2);
      return cVar5;
    }
  }
  return '\x01';
}


