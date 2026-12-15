// FUN_0c81f900 @ 0xc81f900  (thumb)

void FUN_0c81f900(char *param_1)

{
  uint *puVar1;
  undefined4 uVar2;
  undefined2 uVar3;
  undefined4 uVar4;
  undefined2 uStack_180;
  undefined2 uStack_17e;
  undefined2 uStack_178;
  undefined2 uStack_170;
  uint *puStack_16c;
  undefined1 uStack_168;
  undefined2 uStack_166;
  
  if (*param_1 != '\0') {
    FUN_0ca4ef40(6,0,0x2cc4d684,0x2ccb1358,0x2cdec6b0,*param_1);
    return;
  }
  puVar1 = *(uint **)(param_1 + 0x114);
  if ((char)*puVar1 == '\x04') {
    if (*(char *)((int)puVar1 + 1) == '\0') {
      uVar2 = 0x2cdec6b0;
      FUN_0ca4ef40(6,0,0x2ccb0060,0x2ccb1358,0x2cdec6b0);
      if ((short)puVar1[2] == 0x10) {
        uVar4 = 0x14;
        uVar3 = (undefined2)puVar1[4];
        FUN_0ca4ef40(6,0,0x2ccb0084,0x2ccb1358,0x2cdec6b0,uVar3,0x14);
      }
      else {
        uVar4 = 0xffff;
        uVar3 = 0;
      }
      func_0x0c596e18(&uStack_180,0,0x160);
      uStack_180 = (undefined2)*puVar1;
      uStack_17e = 6;
      uStack_178 = 1;
      puVar1 = (uint *)FUN_0c8227f0(uVar3,uVar4,0);
      if (puVar1 != (uint *)0x0) {
        uStack_168 = 1;
        uStack_166 = (undefined2)puVar1[1];
        uStack_170 = (undefined2)*puVar1;
        puStack_16c = (uint *)*puVar1;
        if (puStack_16c != (uint *)0x0) {
          puStack_16c = puVar1 + 2;
        }
        FUN_0ca4ef40(6,0,0x2ccb00e8,0x2ccb1358,0x2cdec6b0,puVar1[1] & 0xffff,*puVar1 & 0xffff);
        FUN_0c8ee6ac(&uStack_180,0);
        FUN_0ca4ef40(6,0,0x2ccb0124,0x2ccb1358,0x2cdec6b0);
        FUN_0c8226ec(puVar1);
        return;
      }
      goto LAB_0c81fa0a;
    }
  }
  else {
    FUN_0ca3dfe4(0x2ccafdc8,0x17a,0);
  }
  FUN_0ca3dfe4(0x2ccafdc8,0x17b,0);
  uVar2 = 0;
LAB_0c81fa0a:
  FUN_0ca4ef40(3,0,0x2ccb00c0,0x2ccb1358,uVar2);
  uStack_17e = 100;
  uStack_178 = CONCAT11(uStack_178._1_1_,0xff);
  FUN_0c8ee6ac(&uStack_180,puVar1,puVar1);
  FUN_0c8226ec(puVar1);
  return;
}


